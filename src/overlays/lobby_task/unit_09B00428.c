/* unit_09B00428: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B00428_lobby_task.
 */
#include "unk_main.h"
#include "unk_objects.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct V3 {
    f32 x, y, z;
} V3;

typedef struct Col {
    u8 r, g, b;
} Col;

extern Unk08A631A0 *D_08A631A0;
extern f32 D_09B0E2E0_lobby_task;
extern f32 D_09B0E2E4_lobby_task;
extern f32 D_09B0E2E8_lobby_task;
extern f32 D_09B0E2F0_lobby_task[2];
extern f32 D_09B0E2F8_lobby_task;

extern u16 func_088900C4(Unk08A631A0 *, s32);
extern u8 func_08865CB8(UnkObj_A *, s32, s32);
extern void func_09AF6B10_lobby_task(s32, s16, char *, Vec *, V3 *, Col *);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline f32 sin_vfpu(f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *px = &x;
    asm {
        lv.s S000, 0(px)
        vcst.s S001, VFPU_2_PI
        vmul.s S000, S000, S001
        vsin.s S010, S000
        sv.s S010, 0(pr)
    }
    return r;
}

#define RND() func_088900C4(D_08A631A0, 1)
#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

void func_09B00428_lobby_task(char *o) {
    if (*(u8 *)(o + 0x55) == 0) {
        V3 scl[6] = { { 2.0f, 2.0f, 2.0f }, { 1.8f, 1.8f, 1.8f }, { 2.3f, 2.3f, 2.3f },
                      { 1.6f, 1.6f, 1.8f }, { 2.1f, 2.0f, 1.6f }, { 1.7f, 1.7f, 2.1f } };
        Col col[4] = { { 0x76, 0x9D, 0x9F }, { 0xA0, 0x88, 0xAC }, { 0xA2, 0x57, 0x4F }, { 0xA7, 0xAF, 0x7F } };
        s32 ids[4] = { 0x5F, 0x72, 0x1B, 0x19 };
        Vec pos;
        s32 i;
        s16 n;
        s8 a;
        s8 b;
        s8 c;

        n = RND() % 5 + 25;
        for (i = 0; i < n; i++) {
            pos.x = *(f32 *)(o + 0x70) + (f32)(RND() % 60 - 30);
            pos.y = *(f32 *)(o + 0x74) + (f32)(RND() % 30 - 15);
            pos.z = *(f32 *)(o + 0x78) + (f32)(RND() % 130 - 65);
            a = RND() % 6;
            b = RND() % 4;
            c = RND() % 4;
            func_09AF6B10_lobby_task(2, ids[c], o, &pos, &scl[a], &col[b]);
        }
        *(u8 *)(o + 0x55) += 1;
        return;
    }
    if (func_08865CB8((UnkObj_A *)*(char **)(o + 0x50), 8, 0x10)) {
        *(s32 *)(o + 4) &= ~1;
        return;
    }
    if (*(u16 *)(o + 0x5E) > *(u8 *)(o + 0x57)) {
        *(u8 *)(o + 0x57) = RND() % 64;
        *(u8 *)(o + 0x58) = RND() % 16 + 16;
    }
    vec_copy((Vec *)(o + 0x40), (Vec *)(o + 0x90));
    *(f32 *)(o + 0x64) += ANG((u32)*(u8 *)(o + 0x58));
    *(f32 *)(o + 0x40) = *(f32 *)(o + 0x70) + D_09B0E2E0_lobby_task * sin_vfpu(D_09B0E2F0_lobby_task[0] * *(f32 *)(o + 0x64));
    *(f32 *)(o + 0x44) = *(f32 *)(o + 0x74) + D_09B0E2E4_lobby_task * sin_vfpu(D_09B0E2F0_lobby_task[1] * *(f32 *)(o + 0x64));
    *(f32 *)(o + 0x48) = *(f32 *)(o + 0x78) + D_09B0E2E8_lobby_task * sin_vfpu(D_09B0E2F8_lobby_task * *(f32 *)(o + 0x64));
}
