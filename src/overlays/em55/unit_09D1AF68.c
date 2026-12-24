/* func_09D1AF68_em55 (em55.ovl, ULES01213) */
#include "unk_objects.h"
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern u16 D_09CE5008[];
extern u16 D_09CE5220[];

extern s32 func_09AC9020(UnkObj_A *o, s16 a1);
extern void func_09AC8EE0(UnkObj_A *o, s32 idx, s32 a2, s32 a3);
extern void func_09AC8630(UnkObj_A *, s32, s32);
extern void func_09D1AC78_em55(char *);

static inline s32 func_test(u16 id) {
    if (id == 0xFFFF) {
        return 1;
    }
    return D_09CE5008[id] == 0;
}

static inline u16 func_remap(u16 id) {
    u16 v;
    if (id == 0xFFFF) {
        return id;
    }
    v = D_09CE5220[id];
    return v != 0xFFFF ? v : id;
}

static inline u16 func_id(u16 id) {
    if ((u8)func_test(id) == 1) {
        return id;
    }
    return func_remap(id);
}

static inline u16 get_id(char *p) {
    u16 id = *(u16 *)(p + 0x29A);
    return id == 0xFFFF ? id : func_id(id);
}

void func_09D1AF68_em55(char *p) {
    char *q = p + 0x790;
    s16 r;

    r = func_09AC9020((UnkObj_A *)p, 0);
    *(s16 *)(p + 0x2E4) = r;
    *(s16 *)(p + 0x41E) = r;
    *(u8 *)(p + 0x4B5) = 1;
    *(u8 *)(p + 0x4B6) = 0;
    *(u8 *)(p + 0x4B9) = 1;
    *(u8 *)(p + 0x4BA) = 0xF;
    if (get_id(p) == 0xB0) {
        *(u8 *)(p + 0x280) = 0;
        func_09AC8EE0((UnkObj_A *)p, 0x1E, 0, 0);
        func_09AC8630((UnkObj_A *)p, 0, 2);
    } else {
        *(u8 *)(p + 0x280) = 1;
        func_09AC8EE0((UnkObj_A *)p, 1, 0, 0);
        func_09AC8630((UnkObj_A *)p, 0, 1);
    }
    *(f32 *)(q + 0xC) = 1500.0f;
    *(u8 *)(q + 0x22) = 0;
    *(u8 *)(q + 0x0) = 0;
    *(s16 *)(q + 0x2) = 0x96;
    *(f32 *)(q + 0x10) = 1.0f;
    *(f32 *)(q + 0x14) = 1.0f;
    *(f32 *)(q + 0x18) = 1.0f;
    *(f32 *)(q + 0x1C) = 1.0f;
    *(u8 *)(q + 0x24) = 3;
    func_09D1AC78_em55(p);
}
