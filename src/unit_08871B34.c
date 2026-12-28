/* unit_08871B34: 0x08871B34-0x08871BC4 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_player.h"
#include "unk_quest.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;

extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);

void func_08871B34(Unk08A62C7C *arg0, UnkObj_A *arg1) {
    s32 j;
    s32 i;
    Unk088CE05C *p;
    u8 flag;

    j = 0;
    if (*(u8 *)((char *)arg1 + 0x1E8) != 0x12) {
        return;
    }
    for (i = 0; i < 4; i++, j++) {
        p = (Unk088CE05C *)func_088DCEBC(D_09A4F0C4, j);
        if (p == 0) {
            continue;
        }
        flag = ((u32)p->unk4 & 1) != 0;
        if (flag) {
            if (p->unk560 == (char *)arg1) {
                p->unk560 = 0;
            }
        }
    }
}
