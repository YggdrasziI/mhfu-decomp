/* unit_09AA99B0: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09AA99B0_game_task.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;
typedef short s16;

extern "C" {

extern void func_09A67778_game_task(UnkObj_A *, u16, u16, s32);
extern u8 func_08865CB8(UnkObj_A *, s32, s32);
extern void func_09AA9BA8_game_task(UnkObj_A *);

static inline u8 flag_200(Unk088CE05C *p, u32 f) {
    if ((s32)((p->unk410 & 8) != 0) == 0) {
        if (f & 0x200) return 1;
    }
    return 0;
}

u8 func_09AA99B0_game_task(Unk088CE05C *p, s16 a1) {
    u32 f = *(u32 *)&p->unk480;

    if (f & 0x100000) {
        if (flag_200(p, f) == 1) {
            if (func_08865CB8(p, 0, 0x77) == 0) {
                func_09A67778_game_task(p, 0, 0x77, 0xC);
                if (a1 == 0) func_09AA9BA8_game_task(p);
            }
        } else if (func_08865CB8(p, 0, 0x28) == 0) {
            func_09A67778_game_task(p, 0, 0x28, 0xC);
        }
        return 1;
    }
    if (f & 0x400000) {
        if (flag_200(p, f) == 1) {
            if (func_08865CB8(p, 0, 0x78) == 0) {
                func_09A67778_game_task(p, 0, 0x78, 0xC);
                if (a1 == 0) func_09AA9BA8_game_task(p);
            }
        } else if (func_08865CB8(p, 0, 0x29) == 0) {
            func_09A67778_game_task(p, 0, 0x29, 0xC);
        }
        return 1;
    }
    if (*(u32 *)&p->unk484 & 0x4000) {
        p->vfunc_6C(0, 0x30, 0);
        return 1;
    }
    return 0;
}

}
