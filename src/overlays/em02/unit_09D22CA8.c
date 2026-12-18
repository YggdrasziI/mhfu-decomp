/* func_09D22CA8_em02 (em02.ovl, ULES01213) */
typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Ent {
    char pad[0x3C];
    u16 flags;
    char pad2[2];
} Ent;

typedef struct Obj {
    char pad[0x80];
    Ent ent[1];
    char pad2[0x1D5 - 0xC0];
    u8 state;
    u8 b1D6;
    char pad3[0x280 - 0x1D7];
    u8 b280;
    char pad4[0x410 - 0x281];
    s32 flags410;
} Obj;

extern s8 *D_09D29F78_em02;
extern void func_09AC5228(Obj *o, s32 idx, s32 a2, s32 a3);
extern s32 func_08864348(Ent *e, s32 a1, f32 t);
extern void func_09D1FA08_em02(Obj *p, s32 a);
extern void func_09D1FA78_em02(Obj *p);

static inline s32 is_set(Obj *p, s32 i) {
    return (p->ent[i].flags & 1) ? 1 : 0;
}

void func_09D22CA8_em02(Obj *p, s32 on) {
    switch (p->state) {
    case 0:
        p->state++;
        p->b280 = 0;
        p->flags410 &= ~2;
        func_09AC5228(p, 0xF, 0, 0);
        break;
    case 1:
        if ((u8)on) {
            if (func_08864348(p->ent, 0, 80.0f) != 0 || func_08864348(p->ent, 0, 140.0f) != 0 ||
                func_08864348(p->ent, 0, 200.0f) != 0 || func_08864348(p->ent, 0, 260.0f) != 0 ||
                func_08864348(p->ent, 0, 320.0f) != 0) {
                func_09D1FA08_em02(p, ((s8 *)(s32)D_09D29F78_em02)[p->b1D6]);
                p->b1D6++;
            }
        }
        if (!is_set(p, 0)) {
            p->state++;
            func_09AC5228(p, 0xF, 0, 0);
        }
        break;
    case 2:
        if ((u8)on) {
            if (func_08864348(p->ent, 0, 80.0f) != 0 || func_08864348(p->ent, 0, 140.0f) != 0 ||
                func_08864348(p->ent, 0, 200.0f) != 0 || func_08864348(p->ent, 0, 260.0f) != 0 ||
                func_08864348(p->ent, 0, 320.0f) != 0) {
                func_09D1FA08_em02(p, ((s8 *)(s32)D_09D29F78_em02)[p->b1D6]);
                p->b1D6++;
            }
        }
        if (!is_set(p, 0)) {
            p->state++;
            func_09D1FA78_em02(p);
        }
        break;
    }
}
