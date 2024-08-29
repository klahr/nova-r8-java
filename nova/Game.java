/* SPDX-License-Identifier: GPL-3.0-only */

package nova;

import java.io.*;
import java.nio.file.*;

public class Game {
    static {
        CBridgeLoader.initialize();
    }

    private static native int Game_Init();
    private static native int Game_Run();
    private static native int Game_Shutdown();
    private static native int Game_LoadResources(String filename);
    private static native int Game_SetActiveScene(String id);
    private static native long Game_GetActor(String id);
    private static native long Game_GetAudio(String id);
    private static native long Game_GetMaterial(String id);
    private static native long Game_GetActiveScene();
    private static native int Game_IsKeyPressed(int key);
    private static native int Game_IsMousePressed(char button);
    private static native float Game_FrameDeltaTime();
    private static native Vec2 Game_GetMousePosition();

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
