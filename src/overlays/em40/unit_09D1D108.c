/* unit_09D1D108: module em40 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1D108_em40.
 * Same code as func_09D1D148_em20 (src/overlays/em20/unit_09D1D148.c) with other symbols.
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
    Ent ent[2];
    char pad2[0x1D5 - 0x100];
    u8 state;
    char pad3[0x280 - 0x1D6];
    u8 b280;
    char pad4[0x410 - 0x281];
    s32 flags410;
} Obj;

extern void func_09AC5228(Obj *o, s32 idx, s32 a2, s32 a3);
extern void func_09D1CDC8_em40(Obj *p);
extern void func_09D1CE38_em40(Obj *p, s32 a1);
extern void func_09D2BE38_em40(Obj *p, s32 a1, s32 a2, s32 a3, u8 a4);

static inline s32 is_set(Obj *p, s32 i) {
    return (p->ent[i].flags & 1) ? 1 : 0;
}

void func_09D1D108_em40(Obj *p) {
    switch (p->state) {
    case 0:
        p->state++;
        p->b280 = 0;
        p->flags410 &= ~2;
        func_09AC5228(p, 0x1C, 0, 0);
        break;
    case 1:
        if (!is_set(p, 1)) {
            p->state++;
            func_09D1CDC8_em40(p);
        }
        break;
    }
    func_09D1CE38_em40(p, 0);
    func_09D1CE38_em40(p, 2);
    func_09D2BE38_em40(p, 0x38, 0x21, 0x23, 1);
    func_09D2BE38_em40(p, 0x68, 0x1F, 0x23, 1);
}
