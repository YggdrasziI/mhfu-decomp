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

void Unk089BEE08::func_09D1AF68_em55() {
    Unk089BEE08_790 *q = &this->unk790;
    s16 r;

    r = func_09AC9020(this, 0);
    this->unk2E4 = r;
    this->unk41E = r;
    this->unk4B5 = 1;
    this->unk4B6 = 0;
    this->unk4B9 = 1;
    this->unk4BA = 0xF;
    if (get_id(this) == 0xB0) {
        this->unk280 = 0;
        func_09AC8EE0(this, 0x1E, 0, 0);
        func_09AC8630(this, 0, 2);
    } else {
        this->unk280 = 1;
        func_09AC8EE0(this, 1, 0, 0);
        func_09AC8630(this, 0, 1);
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
    func_09D1AC78_em55(this);
}
