/* SPDX-License-Identifier: GPL-3.0-only */

package nova;

public enum Key {
    Key_p(112),
    Key_q(113),
    Key_r(114);

    private final int value;

    Key(int value) {
        this.value = value;
    }

    public int getValue() {
        return value;
    }
}
