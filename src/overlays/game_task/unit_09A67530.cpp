/* unit_09A67530: 0x09A67530-0x09A67778, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A67530_game_task.
 */
#include "unk_game.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

struct VObj {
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
    virtual void vfunc_54(s32, s32, void *, s32);
};

extern "C" {
extern Unk089CC438 *D_089CC438;
extern char *D_08A631A0;
u16 func_088900C4(char *, s32);
void func_09A8B2F0_game_task(char *);
void func_09A68118_game_task(char *);
void func_08865CEC(char *, s16);
s32 func_08865CB8(char *, s32, s32);
void func_09A677F8_game_task(char *, s32, s32, s32);
void func_09A67910_game_task(char *, s32, s32, s32);

void func_09A67530_game_task(char *p, u16 a1, u8 a2, s32 a3) {
    u16 flags;
    s32 keep;
    s32 lo;

    if ((s32)(*(u16 *)(p + 0x1E6) == D_089CC438->unk28) == 1 && *(u8 *)(p + 0x2A4) != 0 && a1 != 4) {
        return;
    }
    flags = (u16)a3;
    *(u8 *)(p + 0x460) = *(u8 *)(p + 0x298);
    *(u8 *)(p + 0x461) = *(u8 *)(p + 0x299);
    *(u8 *)(p + 0x298) = a1;
    *(u8 *)(p + 0x299) = a2;
    *(u8 *)(p + 0x1D5) = 0;
    *(u8 *)(p + 0x1D6) = 0;
    *(u8 *)(p + 0x1D7) = 0;
    if (flags & 0x20) {
        lo = *(u8 *)(p + 0x322);
        *(u16 *)(p + 0x322) = func_088900C4(D_08A631A0, 1) & 0xFF00;
        *(u16 *)(p + 0x322) = *(u16 *)(p + 0x322) | lo;
    } else {
        *(u16 *)(p + 0x322) = func_088900C4(D_08A631A0, 1);
    }
    *(s32 *)(p + 0x410) &= ~4;
    *(f32 *)(p + 0x69C) = 1.0f;
    keep = flags & 1;
    if (!keep) {
        func_09A8B2F0_game_task(p);
        *(u8 *)(p + 0x67E) = 0;
    }
    func_09A68118_game_task(p);
    if (*(u8 *)(p + 0x298) == 2) {
        *(s32 *)(p + 0x614) &= ~0x800;
    }
    func_08865CEC(p, 0);
    *(s32 *)(p + 0x288) &= 0x80100;
    *(s32 *)(p + 0x28C) = 0;
    *(f32 *)(p + 0x94) = 2.0f;
    *(f32 *)(p + 0xD4) = 2.0f;
    if ((s32)(*(u16 *)(p + 0x1E6) == D_089CC438->unk28) == 1) {
        if (!(flags & 2)) {
            if (flags & 0x10) {
                ((VObj *)p)->vfunc_54(6, a3, 0, 0);
            } else {
                ((VObj *)p)->vfunc_54(1, a3, 0, 0);
            }
        }
    } else if ((u8)func_08865CB8(p, 0, 0)) {
        if (!keep) {
            func_09A677F8_game_task(p, 0, 4, 0);
        } else {
            func_09A67910_game_task(p, 0, 4, 0);
        }
    }
}
}
