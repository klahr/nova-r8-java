/* SPDX-License-Identifier: GPL-3.0-only */

package nova;

public enum Button {
    Left(1),
    Middle(2),
    Right(3);

    private final int value;

    Button(int value) {
        this.value = value;
    }

    public int getValue() {
        return value;
    }
}
