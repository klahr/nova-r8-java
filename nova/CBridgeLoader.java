/* SPDX-License-Identifier: GPL-3.0-only */

package nova;

import java.io.*;
import java.nio.file.*;

public class CBridgeLoader {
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

    private CBridgeLoader() {}

    public static void initialize() {}
}
