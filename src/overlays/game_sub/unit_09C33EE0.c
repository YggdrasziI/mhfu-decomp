/* unit_09C33EE0: 0x09C33EE0-0x09C34014, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C33EE0_game_sub.
 */
#include "unk_nodes.h"

/* func_09C33EE0_game_sub: drops one reference on slot idx (byte counter at
 * p + 0x19490 + idx); when it reaches zero, frees the three blocks of the
 * slot to the pool at p + 0x19004 and clears the slot records at
 * p + 0x194A0 (0x20 each), p + 0x19520 (0x140 each), p + 0x19A20 (0x10 each). */

typedef unsigned char u8;
typedef int s32;

extern void func_08859C40(void *, char *);
extern void memset(void *, s32, s32);

void func_09C33EE0_game_sub(Unk09D19760 *p, u8 idx) {
    if (p->unk19490[idx] != 0) {
        if (--p->unk19490[idx] == 0) {
            func_08859C40(&p->unk19004, (char *)p->unk194A0[idx].unk8);
            func_08859C40(&p->unk19004, (char *)p->unk19520[idx].unk110[0]);
            func_08859C40(&p->unk19004, (char *)p->unk19A20[idx].unk4);
            memset(&p->unk194A0[idx], 0, sizeof(p->unk194A0[idx]));
            memset(&p->unk19520[idx], 0, sizeof(p->unk19520[idx]));
            memset(&p->unk19A20[idx], 0, sizeof(p->unk19A20[idx]));
        }
    }
}
