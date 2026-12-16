/* unit_09D1B458: module em55 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1B458_em55.
 * Same code as func_09D1EF48_em07 (src/overlays/em07/unit_09D1EF48.c) with other symbols.
 */
typedef int s32;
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
    char pad5[0x4C0 - 0x414];
    u8 b4C0;
    char pad6[0x523 - 0x4C1];
    u8 b523;
} Obj;

extern void func_09AC5228(Obj *o, s32 idx, s32 a2, s32 a3);
extern void func_09D1B0F0_em55(Obj *p);

static inline s32 is_set(Obj *p, s32 i) {
    return (p->ent[i].flags & 1) ? 1 : 0;
}

void func_09D1B458_em55(Obj *p) {
    p->b4C0 = 5;
    p->b523 = 5;
    switch (p->state) {
    case 0:
        p->state++;
        p->flags410 &= ~2;
        p->b280 = 0;
        func_09AC5228(p, 0xF, 0, 0);
        break;
    case 1:
        if (!is_set(p, 0)) {
            p->state++;
            p->b4C0 = 0;
            p->b523 = 0;
            p->b280 = 1;
            func_09D1B0F0_em55(p);
        }
        break;
    }
}
