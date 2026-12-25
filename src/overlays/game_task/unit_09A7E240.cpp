/* unit_09A7E240: 0x09A7E240-0x09A7E5A8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A7E240_game_task.
 */
#include "unk_objects.h"
#pragma optimize_for_size off

extern "C" {
typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} Vec;

extern u8 func_08864348(float, UnkObj_A_80 *, s32);
extern s32 func_08865DD4(Unk09A652A0 *, s16);
extern void func_09A75930_game_task(Unk089BB330 *p, s32 id, s32 a2, s32 a3);
extern void func_09A77750_game_task(Unk089BB330 *p, u8 a);

static inline void rot_yp(Vec *v, f32 a) {
    f32 *pa = &a;
    asm {
        lv.q C000, 0(v)
        lv.q C100, 0(v)
        lv.s S110, 0(pa)
        vcst.s S111, VFPU_2_PI
        vmul.s S122, S110, S111
        vsin.s S120, S122
        vcos.s S121, S122
        vmul.s S000, S121, S100
        vmul.s S130, S120, S102
        vadd.s S000, S000, S130
        vmul.s S002, S120, S100
        vmul.s S130, S121, S102
        vsub.s S002, S130, S002
        sv.q C000, 0(v)
    }
}

void func_09A7E240_game_task(Unk089BB330 *p) {
    switch (p->unk120C) {
    case 0:
        func_09A75930_game_task((Unk089BB330 *)p, 0x451, 0, 0);
        p->unk120C = 1;
        break;
    case 1:
        if (func_08864348(5.0f, &p->unk80, 0)) {
            p->unk15FC = 0x46;
            p->unk240 = 0.0f;
            p->unk244 = 18.0f;
            p->unk248 = 20.0f;
            rot_yp((Vec *)&p->unk240, 6.2831855f * (360.0f * (f32)p->unk1F4 / 65536.0f / 360.0f));
            p->unk250 = 0.0f;
            func_08865DD4(p, 0x13);
            p->unk258 = -(p->unk248 / (f32)p->unk15FC);
            rot_yp((Vec *)&p->unk250, 6.2831855f * (360.0f * (f32)p->unk1F4 / 65536.0f / 360.0f));
            p->unk280 = 2;
            p->unk120C = 2;
        }
        break;
    case 2:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) != 0) break;
        func_09A75930_game_task((Unk089BB330 *)p, 0x452, 0, 0);
        p->unk120C = 3;
        break;
    case 3:
        if (--p->unk15FC <= 0) {
            p->unk240 = 0.0f;
            p->unk248 = 0.0f;
            p->unk250 = 0.0f;
            p->unk258 = 0.0f;
        }
        if (p->unk204 <= 300.0f + p->unk2CC) {
            func_09A75930_game_task((Unk089BB330 *)p, 0x453, 4, 0);
            p->unk120C = 4;
        }
        break;
    case 4:
        if (--p->unk15FC <= 0) {
            p->unk240 = 0.0f;
            p->unk248 = 0.0f;
            p->unk250 = 0.0f;
            p->unk258 = 0.0f;
        }
        if (p->unk204 <= p->unk2CC) {
            p->unk204 = p->unk2CC;
            p->unk240 = 0.0f;
            p->unk244 = 0.0f;
            p->unk248 = 0.0f;
            p->unk250 = 0.0f;
            p->unk254 = -5.0f;
            p->unk258 = 0.0f;
            p->unk280 = 0;
            func_09A75930_game_task((Unk089BB330 *)p, 0x454, 4, 0);
            p->unk120C = 5;
        }
        break;
    case 5:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) != 0) break;
        func_09A75930_game_task((Unk089BB330 *)p, 0x44E, 4, 0);
        p->unk120C = 6;
        break;
    case 6:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) != 0) break;
        func_09A75930_game_task((Unk089BB330 *)p, 0x44F, 4, 0);
        p->unk120C = 7;
        break;
    case 7:
    default:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            func_09A77750_game_task((Unk089BB330 *)p, 0x11);
        }
        break;
    }
}

}
