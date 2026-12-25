/* unit_09A6A768: 0x09A6A768-0x09A6AA48, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A6A768_game_task.
 */
#include "unk_sound.h"
#include "unk_objects.h"
#include "unk_game.h"

typedef signed char s8;
typedef short s16;
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef unsigned int u32;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern u8 func_08865CB8(UnkObj_A *, s32, s32);
extern u8 func_0884FA5C(Unk089CC438 *, s32);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern u16 func_088D81FC(char *, u16, u8);
extern u8 func_088DACA4(char *);
extern u8 func_09A6AA48_game_task(Unk09A652A0 *);
void func_09A6A768_game_task(Unk09A652A0 *p);
}

void func_09A6A768_game_task(Unk09A652A0 *p) {
    u32 flags;
    u8 v;

    if ((s32)(p->unk1E6 == D_089CC438->unk28) != 0) {
        if (func_08865CB8(p, 2, 0x13) != 0) {
            p->unk614 &= ~1;
            return;
        }
        v = p->unk298;
        if (v == 3 || v == 4) {
            p->unk614 &= ~1;
            return;
        }
        if (func_0884FA5C(D_089CC438, 1) == 1) {
            p->unk614 &= ~1;
            return;
        }
        flags = p->unk614;
        if ((s32)((flags & 1) != 0) == 0) {
            if (p->unk48C & 0x100) {
                if (func_09A6AA48_game_task(p) == 1 && p->unk61C >= 10) {
                    func_08883988(D_08A62D8C, 0, 0x11, 0, 0, 0, 0, 0, 0);
                    p->unk614 |= 1;
                }
            }
        } else if (D_089CC438->unk6ADE5 == 1) {
            if (!(p->unk48C & 0x100)) {
                func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
                p->unk614 &= ~1;
            }
        } else if (!(p->unk48C & 0x100)
                   || ((s32)((flags & 0x8000) != 0) == 1 && func_088DACA4((char *)p) == 0)) {
            func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
            p->unk614 &= ~1;
        }
        if ((s32)((p->unk614 & 1) != 0) == 1) {
            u32 w = *(u32 *)&p->unk490;
            if (w & 0x2000) {
                func_08883988(D_08A62D8C, 0, 0x12, 0, 0, 0, 0, 0, 0);
                p->unk648 = func_088D81FC((char *)p, p->unk648, 0);
                p->unk674 |= 2;
            } else if (w & 0x8000) {
                func_08883988(D_08A62D8C, 0, 0x12, 0, 0, 0, 0, 0, 0);
                p->unk648 = func_088D81FC((char *)p, p->unk648, 1);
                p->unk674 |= 4;
            }
        }
    }
}
