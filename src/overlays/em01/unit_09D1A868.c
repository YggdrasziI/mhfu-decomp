/* unit_09D1A868: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1A868_em01.
 * Same shape as func_09D1B0C0_em01 (src/overlays/em01/unit_09D1B0C0.c) with a common tail.
 */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

typedef struct Ent {
    char pad[0x3C];
    u16 flags;
    char pad2[2];
} Ent;

typedef struct Obj {
    char pad[0x80];
    Ent ent[3];
    char pad2[0x1D5 - 0x140];
    u8 state;
    char pad3[0x280 - 0x1D6];
    u8 b280;
    char pad4[0x410 - 0x281];
    s32 flags410;
} Obj;

extern void func_09AC5228(Obj *o, s32 idx, s32 a2, s32 a3);
extern void func_09D1A350_em01(Obj *p, s16 a1, s32 a2);
extern void func_09D1A4D0_em01(Obj *p, s32 a1);
extern void func_09D1A440_em01(Obj *p, s32 a1);
extern void func_09D2A788_em01(Obj *p, s32 a1, s32 a2, s32 a3, u8 a4);

static inline s32 is_set(Obj *p, s32 i) {
    return (p->ent[i].flags & 1) ? 1 : 0;
}

void func_09D1A868_em01(Obj *p) {
    switch (p->state) {
    case 0:
        p->state++;
        p->b280 = 0;
        p->flags410 &= ~2;
        func_09AC5228(p, 0x17, 0, 0);
        func_09D1A4D0_em01(p, 0);
        func_09D1A4D0_em01(p, 1);
        break;
    case 1:
        if (!is_set(p, 2)) {
            p->state++;
            func_09D1A350_em01(p, 0, 0);
        }
        break;
    }
    func_09D1A440_em01(p, 0);
    func_09D1A440_em01(p, 1);
    func_09D2A788_em01(p, 0x4E, 0x17, 0x2A, 2);
}
