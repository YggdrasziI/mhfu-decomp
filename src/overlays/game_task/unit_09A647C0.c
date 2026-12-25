/* unit_09A647C0: 0x09A647C0-0x09A648E0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A647C0_game_task.
 */
#include "unk_sound.h"
#include "unk_quest.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk08A62C7C *D_08A62C7C;
extern s32 func_0886A30C(Unk08A62C7C *, s32);
extern u16 func_09A648F0_game_task(Unk08A62D90 *);
extern s32 func_09A646F8_game_task(Unk08A62D90 *);
extern void func_09A64F58_game_task(Unk08A62D90 *);

void func_09A647C0_game_task(Unk08A62D90 *p) {
    s32 r;
    u32 f;
    u16 v;

    r = func_0886A30C(D_08A62C7C, 1);
    if (r != 0) {
        if (r == 1) {
            p->unkC = 0x18FB;
            if (p->unk8 != 0x18FB) {
                p->unk4 = 0x11;
            }
        } else {
            p->unkC = 0x18FD;
            if (p->unk8 != 0x18FD) {
                p->unk4 = 0x13;
            }
        }
        p->unk10 = 0x7F;
    } else {
        f = D_08A62C7C->unk28;
        if (f & 0x800) {
            p->unkC = 0x19D4;
            p->unk10 = 0x7F;
        } else if (f & 0x400) {
            p->unkC = func_09A648F0_game_task(p);
            p->unk10 = 0x7F;
        } else if (!(p->unk14 & 1) && (v = func_09A646F8_game_task((Unk08A62D90 *)p)) != 0xFFFF) {
            p->unkC = v;
            p->unk14 |= 1;
        } else {
            func_09A64F58_game_task((Unk08A62D90 *)p);
        }
        p->unk4 = 0;
    }
    p->unk1A = p->unk19;
}
