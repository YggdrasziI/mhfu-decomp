/* unit_09BB6C98: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BB6C98_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern void func_09A8B328_game_task(UnkObj_A *, u16, u16);
extern void func_088D5EF0(Unk09A652A0 *, s8);

static inline s32 is_self_s(Unk09A652A0 *p) {
    return p->unk1E6 == D_089CC438->unk28;
}

static inline u8 guard(Unk09A652A0 *p) {
    u32 w = *(u32 *)&p->unk480;
    if ((bool)((u32)p->unk410 & 8) == 1 && (w & 0x200)) {
        return 1;
    }
    return 0;
}

static inline s32 in_air(Unk09A652A0 *p) {
    return ((u32)p->unk614 & 0x1000) != 0;
}

void func_09BB6C98_game_task(Unk09A652A0 *p, s32 kind) {
    u32 x;
    s8 d;

    if (is_self_s(p) != 0) {
        if (p->unk564 != 0 || in_air(p)) {
            p->unk564 = 10;
        }
        if (p->unk564 == 0 && !in_air(p) && (p->unk48C & 0x100)) {
            return;
        }
        x = *(u32 *)&p->unk480;
        if (guard(p) != 0 && (bool)(p->unk111C & 8) != 1) {
            if (x & 0x50) {
                d = 5;
                if (D_089CC438->unk6ADE2 == 1 || D_089CC438->unk6ADE2 == 2) {
                    d *= -1;
                }
                if (x & 0x10) {
                    func_088D5EF0(p, d);
                } else {
                    func_088D5EF0(p, (s8)-d);
                }
                p->unk564 = 5;
            }
            if (*(u32 *)&p->unk480 & 0x80) {
                p->unk564 = 10;
                if (D_089CC438->unk6ADE2 == 2) {
                    p->unk320 -= 0x240;
                } else {
                    p->unk320 += 0x240;
                }
            }
            if (*(u32 *)&p->unk480 & 0x20) {
                p->unk564 = 10;
                if (D_089CC438->unk6ADE2 == 2) {
                    p->unk320 += 0x240;
                } else {
                    p->unk320 -= 0x240;
                }
            }
            switch (kind) {
            case 0:
                func_09A8B328_game_task((UnkObj_A *)p, 0x57A, 0x57B);
                break;
            case 1:
                func_09A8B328_game_task((UnkObj_A *)p, 0x57E, 0x57F);
                break;
            }
        }
    }
}

}
