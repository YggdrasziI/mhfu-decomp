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

struct Obj {
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual void vfunc_20();
    virtual void vfunc_24();
    virtual void vfunc_28();
    virtual void vfunc_2C();
    virtual void vfunc_30();
    virtual void vfunc_34();
    virtual void vfunc_38();
    virtual void vfunc_3C();
    virtual void vfunc_40();
    virtual void vfunc_44();
    virtual void vfunc_48();
    virtual void vfunc_4C();
    virtual void vfunc_50();
    virtual void vfunc_54();
    virtual void vfunc_58();
    virtual void vfunc_5C();
    virtual void vfunc_60();
    virtual void vfunc_64();
    virtual void vfunc_68();
    virtual void vfunc_6C(s32, s32, s32);
    char pad4[0x1E2];
    u16 f1E6;
    char pad1E8[0x228];
    u32 f410;
    s32 f414;
    char pad418[0xC];
    u16 f424;
    char pad426[0x5A];
    u32 f480;
    u32 f484;
    char pad488[0x16];
    u16 f49E;
    char pad4A0[0xBA];
    s16 f55A;
    char pad55C[0xB8];
    u32 f614;
    char pad618[0x18];
    s16 f630;
    char pad632[0xF];
    u8 f641;
    char pad642[0x6];
    u16 f648;
    char pad64A[0x2A];
    u8 f674;
    char pad675[0x1F];
    u16 f694;
    char pad696[0xAB0];
    s16 f1146;
    s8 f1148;
};

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern u16 *func_08856884(Unk089CC438 *, s32);
extern u8 func_09A6FA00_game_task(char *, u16);
extern s16 func_088D72A4(UnkObj_A *, u16, s16, u8);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern void func_09A908F0_game_task(char *);
extern void func_09A67778_game_task(UnkObj_A *, u16, s32, s32);
extern void func_09A8B478_game_task(char *);
extern u8 func_08865CB8(UnkObj_A *, s32, s32);
extern s32 func_08865C88(UnkObj_A *, s32);

static inline u8 flag_a(Obj *p) {
    u32 f = p->f484;
    if ((s32)((p->f410 & 8) != 0) == 0 && (f & 0x8000) && !(p->f480 & 0x100)) return 1;
    return 0;
}
static inline u8 flag_b(Obj *p) {
    u32 f = p->f480;
    if ((s32)((p->f410 & 8) != 0) == 0) {
        if (f & 0x200) return 1;
        else return 0;
    }
    return 0;
}

void func_09A90900_game_task(Obj *p, s32 a1) {
    if ((s32)(p->f1E6 == D_089CC438->unk28) != 0) {
        s8 t = p->f1148;
        if (t == 0) {
            if (p->f484 & 0xF00000) {
                if (p->f1146 > 0) {
                    p->f1146 -= 10;
                    if (p->f1146 < 0) {
                        p->f1146 = 0;
                    }
                    p->f1148 = 1;
                }
            }
        } else {
            p->f1148 = t - 1;
        }
        if (flag_a(p) == 1) {
            if (p->f641 == 0 && (s32)((p->f614 & 1) != 0) == 0) {
                p->f694 = *func_08856884(D_089CC438, p->f648);
                p->f674 |= 1;
                if (func_09A6FA00_game_task((char *)p, p->f694) == 1) {
                    func_088D72A4((UnkObj_A *)p, p->f694, -1, 0);
                    p->f1146 = 0;
                } else {
                    func_08883988(D_08A62D8C, 0, 0x15, 0, 0, 0, 0, 0, 0);
                }
            }
        }
        if (p->f1146 <= 0) {
            func_09A908F0_game_task((char *)p);
            p->f424 &= ~0x40;
            func_09A67778_game_task((UnkObj_A *)p, 2, 0x1C, 0);
            return;
        }
        if (p->f49E >= 0x28) {
            func_09A8B478_game_task((char *)p);
            if (flag_b(p) == 1 && p->f630 == 0) {
                if ((u8)func_08865CB8((UnkObj_A *)p, 2, 0x20) == 0) {
                    func_09A67778_game_task((UnkObj_A *)p, 2, 0x20, 0);
                }
            } else {
                if ((u8)func_08865CB8((UnkObj_A *)p, 2, 0x1F) == 0 && p->f630 == 0) {
                    func_09A67778_game_task((UnkObj_A *)p, 2, 0x1F, 0);
                }
            }
        } else if (func_08865C88((UnkObj_A *)p, 0x2001200) != 0) {
            if ((s16)a1 != 1 || p->f414 == 0) {
                func_09A67778_game_task((UnkObj_A *)p, 2, 0x1E, 0);
            }
        }
        if (p->f484 & 0x4000) {
            if (p->f55A >= 0x4B) {
                p->vfunc_6C(0, 0x7E, 4);
            }
        }
    }
}

}
