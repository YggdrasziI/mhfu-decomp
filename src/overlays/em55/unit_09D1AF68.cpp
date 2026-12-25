/* func_09D1AF68_em55 (em55.ovl, ULES01213) */
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern u16 D_09CE5008[];
extern u16 D_09CE5220[];

extern s32 func_09AC9020(Unk09AC46B0 *o, s16 a1);
extern void func_09AC8EE0(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
extern void func_09AC8630(UnkObj_A *, s32, s32);
extern void func_09D1AC78_em55(Unk089BEE08 *);
void func_09D1AF68_em55(Unk089BEE08 *p);
}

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

static inline u16 get_id(Unk09AC46B0 *p) {
    u16 id = p->unk29A;
    return id == 0xFFFF ? id : func_id(id);
}

void func_09D1AF68_em55(Unk089BEE08 *p) {
    Unk089BEE08_790 *q = &p->unk790;
    s16 r;

    r = func_09AC9020(p, 0);
    p->unk2E4 = r;
    p->unk41E = r;
    p->unk4B5 = 1;
    p->unk4B6 = 0;
    p->unk4B9 = 1;
    p->unk4BA = 0xF;
    if (get_id(p) == 0xB0) {
        p->unk280 = 0;
        func_09AC8EE0(p, 0x1E, 0, 0);
        func_09AC8630((UnkObj_A *)p, 0, 2);
    } else {
        p->unk280 = 1;
        func_09AC8EE0(p, 1, 0, 0);
        func_09AC8630((UnkObj_A *)p, 0, 1);
    }
    q->unkC = 1500.0f;
    q->unk22 = 0;
    q->unk0 = 0;
    q->unk2 = 0x96;
    q->unk10 = 1.0f;
    q->unk14 = 1.0f;
    q->unk18 = 1.0f;
    q->unk1C = 1.0f;
    q->unk24 = 3;
    func_09D1AC78_em55(p);
}
