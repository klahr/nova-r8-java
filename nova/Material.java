/* SPDX-License-Identifier: GPL-3.0-only */

package nova;

public class Material {
    long _ptr; // Use 'long' to represent a native pointer in Java

    Material(long ptr) {
        this._ptr = ptr;
    }
}
