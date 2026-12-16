/* unit_09D227D0: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D227D0_em83.
 * Same code as func_09D22548_em83 (src/overlays/em83/unit_09D22548.c) with other symbols and constants.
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
    char pad3[0x410 - 0x1D6];
    s32 flags410;
} Obj;

extern void func_09AC5228(Obj *o, s32 idx, s32 a2, s32 a3);
extern void func_09D1E958_em83(Obj *p, u8 a1, u8 a2);
extern void func_09D1E8D0_em83(Obj *p, s32 a1);

static inline s32 is_set(Obj *p, s32 i) {
    return (p->ent[i].flags & 1) ? 1 : 0;
}

void func_09D227D0_em83(Obj *p) {
    switch (p->state) {
    case 0:
        p->state++;
        p->flags410 &= ~2;
        func_09D1E958_em83(p, 4, 0);
        func_09AC5228(p, 0x93, 0, 0);
        break;
    case 1:
        if (!is_set(p, 0)) {
            p->state++;
            func_09D1E8D0_em83(p, 0);
        }
        break;
    }
}
