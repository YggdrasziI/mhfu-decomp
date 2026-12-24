/* unit_09B6AFE8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B6AFE8_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct V3 {
    f32 x, y, z;
} V3;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

typedef struct Ent {
    f32 a, b;
} Ent;

extern char D_09BFDEE8_game_task[];
extern s8 D_09BFDEF0_game_task[];
extern s8 D_09BFDF10_game_task[];
extern s32 D_09BFDD88_game_task[];
extern Ent D_09BFE048_game_task[];
extern Ent D_09BFE060_game_task[];
extern Ent D_09BFE078_game_task[];
extern s32 func_09B67638_game_task(Unk09C18FD0_502C *, s32);
extern void func_09B674C0_game_task(Unk09C18FD0_502C *, UnkObj_A *, s32, char *);
extern u8 func_088D6A1C(UnkObj_A *, u8);
extern u8 func_088D6A54(UnkObj_A *, u8);

static inline void rotate(Vec *v, Vec *dst, Mtx *m) {
    asm {
        lv.q C100, 0(v)
        lv.q C200, 0(m)
        lv.q C210, 0x10(m)
        lv.q C220, 0x20(m)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

static inline void grow(char *o) {
    u8 n;
    f32 x;

    n = *(u8 *)(o + 0x2A);
    if (n > 0) {
        x = 1.125f;
        x = x * (f32)(u32)n;
        if (x > 255.0f) {
            x = 255.0f;
        }
        *(u8 *)(o + 0x2A) = (u32)x;
    }
}

void func_09B6AFE8_game_task(char *o) {
    Vec v;
    Vec r;
    char *owner;
    Ent *t;

    owner = *(char **)(o + 0x10);
    switch (*(u8 *)(o + 0xD)) {
    case 0x12:
        func_09B67638_game_task((Unk09C18FD0_502C *)o, 0x400);
        break;
    case 8:
        func_09B67638_game_task((Unk09C18FD0_502C *)o, 0x1010);
        break;
    case 6:
    case 0xA:
    case 0xC:
    case 0xD:
    case 0xE:
    case 0xF:
    case 0x15:
        func_09B67638_game_task((Unk09C18FD0_502C *)o, 0x1000);
        break;
    default:
        func_09B67638_game_task((Unk09C18FD0_502C *)o, 0);
        break;
    }
    func_09B674C0_game_task((Unk09C18FD0_502C *)o, (UnkObj_A *)*(char **)(o + 0x10), D_09BFDEF0_game_task[*(u8 *)(o + 0xD)], D_09BFDEE8_game_task);
    *(s32 *)(o + 0x34) = D_09BFDD88_game_task[*(u8 *)(o + 0x26)];
    *(s32 *)(o + 0x38) = 0;
    *(u16 *)(o + 0x18) = *(u16 *)(owner + 0x29A);
    if (D_09BFDF10_game_task[*(u8 *)(o + 0xD)] == 0) {
        *(u8 *)(o + 0x14) = 0;
    }
    switch (*(u8 *)(o + 0xD)) {
    default:
        if (*(u16 *)(owner + 0x324) == 0x1A1) {
            t = D_09BFE048_game_task;
        } else {
            t = D_09BFE060_game_task;
        }
        *(f32 *)(o + 0xB4) = -0.8f;
        break;
    case 0xC:
    case 0xD:
    case 0xE:
    case 0xF:
    case 0x15:
        t = D_09BFE078_game_task;
        *(f32 *)(o + 0xB4) = -0.04f;
        break;
    }
    v.x = 0.0f;
    v.y = 0.0f;
    v.z = t[*(u8 *)(o + 0x8B)].a;
    v.w = 0.0f;
    *(u8 *)(o + 0x8A) = 0;
    if (func_088D6A1C((UnkObj_A *)owner, 0x2E) == 1) {
        v.z *= 1.5f;
        *(u8 *)(o + 0x8A) |= 2;
    }
    if (func_088D6A1C((UnkObj_A *)owner, 0x43) == 1) {
        *(u8 *)(o + 0x8A) |= 4;
        grow(o);
    }
    if (func_088D6A54((UnkObj_A *)owner, 9) == 1) {
        *(u8 *)(o + 0x8A) |= 4;
        grow(o);
    }
    rotate(&v, &r, (Mtx *)(owner + 0x10));
    *(f32 *)(o + 0xA0) = 2.0f * r.x;
    *(f32 *)(o + 0xA4) = 2.0f * t[*(u8 *)(o + 0x8B)].b;
    *(f32 *)(o + 0xA8) = 2.0f * r.z;
    *(f32 *)(o + 0xB0) = 0.0f;
    *(f32 *)(o + 0xB8) = 0.0f;
    if (func_088D6A54((UnkObj_A *)owner, 0x19)) {
        *(u8 *)(o + 0x1E) <<= 1;
    }
    *(u8 *)(o + 0x8B) = 0;
}
