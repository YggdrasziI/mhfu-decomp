/* func_09D220B8_em02 (em02.ovl, ULES01213) */
typedef int s32;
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
    char pad3[0x204 - 0x1D6];
    f32 f204;
    char pad3b[0x280 - 0x208];
    u8 b280;
    char pad4[0x2CC - 0x281];
    f32 f2CC;
    char pad5[0x410 - 0x2D0];
    s32 flags410;
} Obj;

extern void func_09AC5228(Obj *o, s32 idx, s32 a2, s32 a3);
extern s32 func_08864348(Ent *e, s32 a1, f32 t);
extern void func_09D1F108_em02(Obj *p, s32 a1);
extern s32 func_09D1F3D0_em02(Obj *p);
extern void func_09D1F928_em02(Obj *p, s32 a1, s32 a2);
extern void func_09D1F998_em02(Obj *p, s32 a1, s32 a2);
extern void func_09D1FAA0_em02(Obj *p, s32 a1);

static inline s32 is_set(Obj *p, s32 i) {
    return (p->ent[i].flags & 1) ? 1 : 0;
}

void func_09D220B8_em02(Obj *p) {
    switch (p->state) {
    case 0:
        p->state++;
        p->b280 = 0;
        p->flags410 &= ~2;
        func_09AC5228(p, 0x21, 0, 0);
        func_09D1F108_em02(p, 3);
        break;
    case 1:
        if (func_08864348(p->ent, 0, 70.0f) != 0) {
            p->state++;
            p->b280 = 2;
            func_09D1F3D0_em02(p);
        }
        break;
    case 2:
        if (func_08864348(p->ent, 0, 94.0f) != 0) {
            func_09D1F928_em02(p, 0, 0);
            func_09D1F998_em02(p, 0x38E4, 0);
        }
        func_09D1F3D0_em02(p);
        if (!is_set(p, 0)) {
            p->state++;
            func_09D1FAA0_em02(p, 0);
        }
        break;
    }
    if (p->f204 < p->f2CC) {
        p->f204 = p->f2CC;
    }
}
