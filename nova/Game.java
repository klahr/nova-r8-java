/* SPDX-License-Identifier: GPL-3.0-only */

package nova;

import java.io.*;
import java.nio.file.*;

public class Game {
    static {
        try {
        	InputStream in = Game.class.getResourceAsStream("/libcbridge.so");
        	if (in == null) {
        		throw new FileNotFoundException("libcbridge.so not found in jar");
			}
			Path tmpDir = Files.createTempDirectory("cbridge-");
			File tmpFile = new File(tmpDir.toFile(), "libcbridge.so");
			tmpFile.deleteOnExit();
			try (OutputStream out = new FileOutputStream(tmpFile)) {
				byte[] buffer = new byte[1024];
				int bytesRead;
				while ((bytesRead = in.read(buffer)) != -1) {
					out.write(buffer, 0, bytesRead);
				}
			}
			System.load(tmpFile.getAbsolutePath());
		} catch (IOException e) {
			throw new RuntimeException("failed to load libcbridge");
		}
    }

    private static native int Game_Init();
    private static native int Game_Run();
    private static native int Game_Shutdown();
    private native int Game_LoadResources(String filename);
    private native int Game_SetActiveScene(String id);
    private native long Game_GetActor(String id);  // Use 'long' for pointers
    private native long Game_GetAudio(String id);  // Use 'long' for pointers
    private native long Game_GetMaterial(String id);  // Use 'long' for pointers
    private native long Game_GetActiveScene();  // Use 'long' for pointers
    private native int Game_IsKeyPressed(int key);
    private native int Game_IsMousePressed(char button);
    private native float Game_FrameDeltaTime();
    private native Vec2 Game_GetMousePosition();  // Assuming Vec2 is a Java class

    public Game() {
        Game_Init();
    }

    @Override
    protected void finalize() throws Throwable {
        Game_Shutdown();
        super.finalize();
    }

    public boolean run() {
        return Game_Run() != 0;
    }

    public boolean loadResources(String filename) {
        return Game_LoadResources(filename) != 0;
    }

    public void setActiveScene(String id) {
        Game_SetActiveScene(id);
    }

    public Actor getActor(String id) {
        long ptr = Game_GetActor(id);
        if (ptr == 0) {
            return null;
        }
        return new Actor(ptr);
    }

    public Audio getAudio(String id) {
        long ptr = Game_GetAudio(id);
        if (ptr == 0) {
            return null;
        }
        return new Audio(ptr);
    }

    public Material getMaterial(String id) {
        long ptr = Game_GetMaterial(id);
        if (ptr == 0) {
            return null;
        }
        return new Material(ptr);
    }

    public Scene getActiveScene() {
        long ptr = Game_GetActiveScene();
        if (ptr == 0) {
            return null;
        }
        return new Scene(ptr);
    }

    public boolean isKeyPressed(int key) {
        return Game_IsKeyPressed(key) != 0;
    }

    public boolean isMousePressed(char button) {
        return Game_IsMousePressed(button) != 0;
    }

    public float getFrameDeltaTime() {
        return Game_FrameDeltaTime();
    }

    public Vec2 getMousePosition() {
        return Game_GetMousePosition();
    }
}
