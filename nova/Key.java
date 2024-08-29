/* SPDX-License-Identifier: GPL-3.0-only */

package nova;

public enum Key {
    Key_P(112),
    Key_Q(113),
    Key_R(114);

    private final int value;

    Key(int value) {
        this.value = value;
    }

    public int getValue() {
        return value;
    }
}
