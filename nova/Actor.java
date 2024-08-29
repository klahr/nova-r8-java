/* SPDX-License-Identifier: GPL-3.0-only */

package nova;

public class Actor {
    long _ptr;
    boolean shared = false;

    static {
        System.loadLibrary("nova-r8");
    }

    private static native int Actor_Rotate(long actor, float angle);
    private static native int Actor_Init(long actor, String id);
    private static native int Actor_Shutdown(long actor);
    private static native int Actor_SetSprite(long actor, long material, float width, float height);
    private static native long New_Actor();
    private static native void Free_Actor(long actor);
    private static native void Actor_SetPosition(long actor, float x, float y);

    public Actor(String id) {
        _ptr = New_Actor();
        Actor_Init(_ptr, id);
    }

    Actor(long ptr) {
        this._ptr = ptr;
        this.shared = true;
    }

    @Override
    protected void finalize() throws Throwable {
        try {
            if (!shared) {
                Actor_Shutdown(_ptr);
                Free_Actor(_ptr);
            }
        } finally {
            super.finalize();
        }
    }

    public void setSprite(Material material, float width, float height) {
        Actor_SetSprite(_ptr, material._ptr, width, height);
    }

    public void rotate(float angle) {
        Actor_Rotate(_ptr, angle);
    }

    public void setPosition(float x, float y) {
        Actor_SetPosition(_ptr, x, y);
    }
}
