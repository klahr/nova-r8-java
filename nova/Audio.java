/* SPDX-License-Identifier: GPL-3.0-only */

package nova;

public class Audio {
    private long _ptr;

    static {
        CBridgeLoader.initialize();
    }

    private static native int Audio_Play(long audio);

    Audio(long ptr) {
        this._ptr = ptr;
    }

    public void play() {
        Audio_Play(_ptr);
    }
}
