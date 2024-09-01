/* SPDX-License-Identifier: GPL-3.0-only */

package nova;

public class Scene {
    long _ptr;

    static {
        CBridgeLoader.initialize();
    }

    private static native void Scene_AddActor(long scene, long actor);

    Scene(long ptr) {
        this._ptr = ptr;
    }

    public void addActor(Actor actor) {
        actor.shared = true;
        Scene_AddActor(_ptr, actor._ptr);
    }
}
