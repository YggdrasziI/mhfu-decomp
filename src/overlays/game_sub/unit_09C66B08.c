/* unit_09C66B08: 0x09C66B08-0x09C66BCC, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C66B08_game_sub.
 */
#include "unk_nodes.h"

typedef int s32;
typedef unsigned char u8;

extern Unk09D19760 *D_09D19760_game_sub;
extern void func_09C33870_game_sub(Unk09D19760 *, char *, s32);
extern void func_09C56F68_game_sub(Unk09D19760_19030_0 *);

void func_09C66B08_game_sub(Unk09D19760_19030_0 *p) {
    char *q = (char *)p + 0x70;
    s32 i;

    switch (p->unk24) {
    case 2:
        for (i = 0; i < 3; i++, q += 4) {
            if (*(s32 *)(q + 0x50) != 0) {
                func_09C33870_game_sub(D_09D19760_game_sub, *(char **)(q + 0x50), 1);
            }
        }
        break;
    case 5:
        for (i = 0; i < 3; i++, q += 4) {
            if (*(s32 *)(q + 0x50) != 0) {
                func_09C33870_game_sub(D_09D19760_game_sub, *(char **)(q + 0x50), 1);
            }
        }
        break;
    }
    func_09C56F68_game_sub(p);
}
