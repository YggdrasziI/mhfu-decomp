/* unit_09A7E240: 0x09A7E240-0x09A7E5A8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A7E240_game_task.
 */

#pragma optimize_for_size off
typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} Vec;

typedef struct Obj {
    char pad_0[0x80];
    char f80[0xBC - 0x80];
    u16 fBC;
    char pad_BE[0x1F4 - 0xBE];
    s32 f1F4;
    char pad_1F8[0x204 - 0x1F8];
    f32 f204;
    char pad_208[0x240 - 0x208];
    Vec v240;
    Vec v250;
    char pad_260[0x280 - 0x260];
    u8 f280;
    char pad_281[0x2CC - 0x281];
    f32 f2CC;
    char pad_2D0[0x120C - 0x2D0];
    u8 f120C;
    char pad_120D[0x15FC - 0x120D];
    s16 f15FC;
} Obj;

extern s32 func_08864348(float, char *, s32);
extern s32 func_08865DD4(Obj *, s16);
extern void func_09A75930_game_task(Obj *p, s32 id, s32 a2, s32 a3);
extern void func_09A77750_game_task(Obj *p, s32 a);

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

void func_09A7E240_game_task(Obj *p) {
    switch (p->f120C) {
    case 0:
        func_09A75930_game_task(p, 0x451, 0, 0);
        p->f120C = 1;
        break;
    case 1:
        if (func_08864348(5.0f, p->f80, 0) != 0) {
            p->f15FC = 0x46;
            p->v240.x = 0.0f;
            p->v240.y = 18.0f;
            p->v240.z = 20.0f;
            rot_yp(&p->v240, 6.2831855f * (360.0f * (f32)p->f1F4 / 65536.0f / 360.0f));
            p->v250.x = 0.0f;
            func_08865DD4(p, 0x13);
            p->v250.z = -(p->v240.z / (f32)p->f15FC);
            rot_yp(&p->v250, 6.2831855f * (360.0f * (f32)p->f1F4 / 65536.0f / 360.0f));
            p->f280 = 2;
            p->f120C = 2;
        }
        break;
    case 2:
        if ((s32)((p->fBC & 1) != 0) != 0) break;
        func_09A75930_game_task(p, 0x452, 0, 0);
        p->f120C = 3;
        break;
    case 3:
        if (--p->f15FC <= 0) {
            p->v240.x = 0.0f;
            p->v240.z = 0.0f;
            p->v250.x = 0.0f;
            p->v250.z = 0.0f;
        }
        if (p->f204 <= 300.0f + p->f2CC) {
            func_09A75930_game_task(p, 0x453, 4, 0);
            p->f120C = 4;
        }
        break;
    case 4:
        if (--p->f15FC <= 0) {
            p->v240.x = 0.0f;
            p->v240.z = 0.0f;
            p->v250.x = 0.0f;
            p->v250.z = 0.0f;
        }
        if (p->f204 <= p->f2CC) {
            p->f204 = p->f2CC;
            p->v240.x = 0.0f;
            p->v240.y = 0.0f;
            p->v240.z = 0.0f;
            p->v250.x = 0.0f;
            p->v250.y = -5.0f;
            p->v250.z = 0.0f;
            p->f280 = 0;
            func_09A75930_game_task(p, 0x454, 4, 0);
            p->f120C = 5;
        }
        break;
    case 5:
        if ((s32)((p->fBC & 1) != 0) != 0) break;
        func_09A75930_game_task(p, 0x44E, 4, 0);
        p->f120C = 6;
        break;
    case 6:
        if ((s32)((p->fBC & 1) != 0) != 0) break;
        func_09A75930_game_task(p, 0x44F, 4, 0);
        p->f120C = 7;
        break;
    case 7:
    default:
        if ((s32)((p->fBC & 1) != 0) == 0) {
            func_09A77750_game_task(p, 0x11);
        }
        break;
    }
}
