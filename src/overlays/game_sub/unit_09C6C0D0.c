/* unit_09C6C0D0: 0x09C6C0D0-0x09C6C18C, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C6C0D0_game_sub.
 */
#include "unk_nodes.h"

typedef short s16;
typedef int s32;
typedef unsigned char u8;

extern Unk09D19760 *D_09D19760_game_sub;
extern void func_09C33870_game_sub(Unk09D19760 *, char *, s32);
extern void func_09C56F68_game_sub(Unk09D19760_19030_0 *);

static inline s16 count(u8 k) {
    switch (k) {
    case 1:
        return 3;
    case 3:
        return 0;
    case 5:
        return 5;
    case 6:
        return 1;
    }
    return 0;
}

void func_09C6C0D0_game_sub(Unk09D19760_19030_0 *p) {
    char *e = (char *)p + 0x60;
    s16 i;
    s16 n = count(p->unk24);

    i = 0;
    if (n > 0) {
        do {
            if (*(s32 *)(e + 0x20) != 0) {
                func_09C33870_game_sub(D_09D19760_game_sub, *(char **)(e + 0x20), 1);
            }
            i++;
            e += 0x40;
        } while (i < n);
    }
    func_09C56F68_game_sub(p);
}
