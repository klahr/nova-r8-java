/* SPDX-License-Identifier: GPL-3.0-only */

package nova;

public class Audio {
    private long _ptr; // Use 'long' to represent a native pointer in Java

    static {
        System.loadLibrary("nova-r8");
    }

    private static native int Audio_Play(long audio);

    Audio(long ptr) {
        this._ptr = ptr;
    }

    public void play() {
        Audio_Play(_ptr);
    }
}
