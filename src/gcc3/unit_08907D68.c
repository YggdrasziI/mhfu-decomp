/* unit_08907D68: 0x08907D68-0x08907E3C (ULES01213)
 *
 * Texture settings of the current display list.
 * Bounds (hypothesis): 4 functions between code still in assembly or units of the same
 * library. Sony GCC 3.3.3 (decomp.toml [compiler.dirs."src/gcc3"]).
 */

#include "unk_displist.h"

void func_08907D68(int a, int b, int c, int d) {
    func_089086FC(D_09A5E7B0.list, a, b, c, d);
}

void func_08907DA4(int a, int b) {
    List *l = D_09A5E7B0.list;
    OUT(l, ((b << 8) | a) | 0xC6000000);
}

void func_08907DD0(int a, int b) {
    List *l = D_09A5E7B0.list;
    l->unkEC = b;
    l->unkE8 = a;
    OUT(l, ((l->unkE4 << 16) | (b << 8) | a) | 0xC9000000);
}

void func_08907E10(int a, int b) {
    List *l = D_09A5E7B0.list;
    OUT(l, ((b << 8) | a) | 0xC7000000);
}
