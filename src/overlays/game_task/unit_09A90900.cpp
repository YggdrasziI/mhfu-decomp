/* unit_09A90900: 0x09A90900-0x09A90C20, overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09A90900_game_task.
 */
#include "unk_sound.h"
#include "unk_objects.h"
#include "unk_game.h"

/* func_09A90900_game_task: C++ for the virtual call at vtable +0x6C. */

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern u16 *func_08856884(Unk089CC438 *, s32);
extern u8 func_09A6FA00_game_task(char *, u16);
extern s16 func_088D72A4(UnkObj_A *, u16, s16, u8);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern void func_09A908F0_game_task(Unk09A652A0 *);
extern void func_09A67778_game_task(UnkObj_A *, u16, s32, s32);
extern void func_09A8B478_game_task(Unk09A652A0 *);
extern u8 func_08865CB8(UnkObj_A *, s32, s32);
extern s32 func_08865C88(UnkObj_A *, s32);

static inline u8 flag_a(Unk09A652A0 *p) {
    u32 f = p->unk484;
    if ((s32)((p->unk410 & 8) != 0) == 0 && (f & 0x8000) && !(*(u32 *)&p->unk480 & 0x100)) return 1;
    return 0;
}
static inline u8 flag_b(Unk09A652A0 *p) {
    u32 f = *(u32 *)&p->unk480;
    if ((s32)((p->unk410 & 8) != 0) == 0) {
        if (f & 0x200) return 1;
        else return 0;
    }
    return 0;
}

void func_09A90900_game_task(Unk09A652A0 *p, s32 a1) {
    if ((s32)(p->unk1E6 == D_089CC438->unk28) != 0) {
        s8 t = p->unk1148;
        if (t == 0) {
            if (p->unk484 & 0xF00000) {
                if (p->unk1146 > 0) {
                    p->unk1146 -= 10;
                    if (p->unk1146 < 0) {
                        p->unk1146 = 0;
                    }
                    p->unk1148 = 1;
                }
            }
        } else {
            p->unk1148 = t - 1;
        }
        if (flag_a(p) == 1) {
            if (p->unk641 == 0 && (s32)((p->unk614 & 1) != 0) == 0) {
                p->unk694 = *func_08856884(D_089CC438, p->unk648);
                p->unk674 |= 1;
                if (func_09A6FA00_game_task((char *)p, p->unk694) == 1) {
                    func_088D72A4((UnkObj_A *)p, p->unk694, -1, 0);
                    p->unk1146 = 0;
                } else {
                    func_08883988(D_08A62D8C, 0, 0x15, 0, 0, 0, 0, 0, 0);
                }
            }
        }
        if (p->unk1146 <= 0) {
            func_09A908F0_game_task(p);
            p->unk424 &= ~0x40;
            func_09A67778_game_task((UnkObj_A *)p, 2, 0x1C, 0);
            return;
        }
        if (p->unk49E >= 0x28) {
            func_09A8B478_game_task(p);
            if (flag_b(p) == 1 && p->unk630 == 0) {
                if ((u8)func_08865CB8((UnkObj_A *)p, 2, 0x20) == 0) {
                    func_09A67778_game_task((UnkObj_A *)p, 2, 0x20, 0);
                }
            } else {
                if ((u8)func_08865CB8((UnkObj_A *)p, 2, 0x1F) == 0 && p->unk630 == 0) {
                    func_09A67778_game_task((UnkObj_A *)p, 2, 0x1F, 0);
                }
            }
        } else if (func_08865C88((UnkObj_A *)p, 0x2001200) != 0) {
            if ((s16)a1 != 1 || p->unk414 == 0) {
                func_09A67778_game_task((UnkObj_A *)p, 2, 0x1E, 0);
            }
        }
        if (p->unk484 & 0x4000) {
            if (p->unk55A >= 0x4B) {
                p->vfunc_6C(0, 0x7E, 4);
            }
        }
    }
}

}
