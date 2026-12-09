/* unit_09B01A98: 0x09B01A98-0x09B01ED8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B01A98_game_task.
 */

/* func_09B01A98_game_task: steps the byte state at +0x1D5. State 0 picks a
 * set-up sequence from the flag argument; states 1 and 2 move the position
 * along the facing angle while the animation at +0x80 runs; state 3 counts
 * down the word at +0x414; state 4 calls func_09B049F0_game_task once the
 * animation flag at +0xBC is clear. */

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {
void func_09AC5228_game_task(char *o, s32 idx, s32 a2, s32 a3);
void func_09ABAEF0_game_task(char *p);
void func_09B049F0_game_task(char *p);
u8 func_08864408(f32, char *, s32);
s32 func_08864348(f32, char *, s32);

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

void func_09B01A98_game_task(char *b, s32 flag) {
    Vec v;

    switch (*(u8 *)(b + 0x1D5)) {
    case 0:
        if (flag == 0) {
            *(u8 *)(b + 0x1D5) = *(u8 *)(b + 0x1D5) + 1;
            func_09AC5228_game_task(b, 0x3E, 0, 0);
        } else {
            *(u8 *)(b + 0x1D5) = 2;
            if (*(u16 *)(b + 0x324) != 0x427) {
                func_09AC5228_game_task(b, 0x3F, 0, 0);
            }
        }
        *(u8 *)(b + 0x523) = 1;
        func_09ABAEF0_game_task(b);
        break;
    case 1:
        v.x = -10.909091f * *(f32 *)(b + 0x220);
        v.y = 0.0f;
        v.z = 0.0f;
        rot_yp(&v, 6.2831855f * (360.0f * (f32)*(s32 *)(b + 0x1F4) / 65536.0f / 360.0f));
        *(f32 *)(b + 0x200) = *(f32 *)(b + 0x200) + v.x;
        *(f32 *)(b + 0x208) = *(f32 *)(b + 0x208) + v.z;
        if ((u8)func_08864348(12.0f, b + 0x80, 0) == 0) {
            *(u8 *)(b + 0x1D5) = 2;
            func_09AC5228_game_task(b, 0x43, 0, 0);
        }
        break;
    case 2:
        if (flag == 0) {
            if (func_08864408(8.0f, b + 0x80, 0) == 0 && *(s8 *)(b + 0xBE) == 0) {
                v.x = -10.909091f * *(f32 *)(b + 0x220);
                v.y = 0.0f;
                v.z = 0.0f;
                rot_yp(&v, 6.2831855f * (360.0f * (f32)*(s32 *)(b + 0x1F4) / 65536.0f / 360.0f));
                *(f32 *)(b + 0x200) = *(f32 *)(b + 0x200) + v.x;
                *(f32 *)(b + 0x208) = *(f32 *)(b + 0x208) + v.z;
            }
        } else {
            if (func_08864408(30.0f, b + 0x80, 0) == 0 && *(s8 *)(b + 0xBE) == 0) {
                v.x = 21.428572f * *(f32 *)(b + 0x220);
                v.y = 0.0f;
                v.z = 0.0f;
                rot_yp(&v, 6.2831855f * (360.0f * (f32)*(s32 *)(b + 0x1F4) / 65536.0f / 360.0f));
                *(f32 *)(b + 0x200) = *(f32 *)(b + 0x200) + v.x * *(f32 *)(b + 0x220);
                *(f32 *)(b + 0x208) = *(f32 *)(b + 0x208) + v.z;
            }
        }
        if ((bool)(*(u16 *)(b + 0xBC) & 1) == 0) {
            *(u8 *)(b + 0x1D5) = *(u8 *)(b + 0x1D5) + 1;
            *(s32 *)(b + 0x414) = 200;
            func_09AC5228_game_task(b, 0x40, 0, 0);
        }
        break;
    case 3:
        if (--*(s32 *)(b + 0x414) <= 0) {
            if (func_08864348(98.0f, b + 0x80, 0) != 0) {
                *(u8 *)(b + 0x1D5) = *(u8 *)(b + 0x1D5) + 1;
                func_09AC5228_game_task(b, 0x42, 0, 0);
            }
        }
        break;
    case 4:
        if ((bool)(*(u16 *)(b + 0xBC) & 1) == 0) {
            func_09B049F0_game_task(b);
        }
        break;
    }
}
}
