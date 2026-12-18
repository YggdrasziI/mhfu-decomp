/* unit_09D21BE0: module em02 (ULES01213)
 * Bounds (hypothesis): one function, func_09D21BE0_em02.
 */
/* func_09D21BE0_em02 (em02.ovl, ULES01213) */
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
    u8 step;
    char pad3[0x280 - 0x1D7];
    u8 b280;
    char pad4[0x410 - 0x281];
    s32 flags410;
} Obj;

extern s8 *D_09D29F64_em02[];

extern void func_09AC5228(Obj *o, s32 idx, s32 a2, s32 a3);
extern s32 func_08864348(Ent *e, s32 a1, f32 t);
extern void func_09D1FA08_em02(Obj *p, s32 a);
extern void func_09D1FA78_em02(Obj *p);

static inline s32 is_set(Obj *p, s32 i) {
    return (p->ent[i].flags & 1) ? 1 : 0;
}

void func_09D21BE0_em02(Obj *p, s32 arg) {
    s32 kind;
    switch (p->state) {
    case 0:
        p->state++;
        p->b280 = 0;
        p->flags410 &= ~2;
        func_09AC5228(p, 0xF, 0, 0);
        break;
    case 1:
        kind = (u8)arg;
        if (kind != 0) {
            if (func_08864348(p->ent, 0, 80.0f) != 0 ||
                func_08864348(p->ent, 0, 140.0f) != 0 ||
                func_08864348(p->ent, 0, 200.0f) != 0 ||
                func_08864348(p->ent, 0, 260.0f) != 0 ||
                func_08864348(p->ent, 0, 320.0f) != 0) {
                func_09D1FA08_em02(p, D_09D29F64_em02[kind][p->step]);
                p->step++;
            }
        }
        if (!is_set(p, 0)) {
            p->state++;
            func_09D1FA78_em02(p);
        }
        break;
    }
}
