/* unit_09D26940: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D26940_em75.
 */
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    Vec row[4];
} Mtx;

typedef struct Ent {
    char pad[0x3C];
    u16 flags;
    char pad2[2];
} Ent;

typedef struct Obj {
    char pad[0x80];
    Ent ent[3];
    char pad140[0x1D5 - 0x140];
    u8 state; /* 0x1D5 */
    char pad1D6[0x1E8 - 0x1D6];
    u8 kind; /* 0x1E8 */
    char pad1E9[0x200 - 0x1E9];
    Vec pos; /* 0x200 */
    char pad210[0x280 - 0x210];
    u8 b280; /* 0x280 */
    char pad281[0x410 - 0x281];
    s32 flags410; /* 0x410 */
    s32 timer; /* 0x414 */
} Obj;

extern void func_09AC5228(Obj *o, s32 idx, s32 a2, s32 a3);
extern Mtx *func_08865F68(Obj *, s32);
extern void func_09AD7A08(Obj *o, void *p, s32 a);
extern void func_09ABAEF0(Obj *o);
extern void func_09D26158_em75(Obj *p, s16 a1, s32 a2);

static inline void vec_xform(Mtx *mtx, Vec *src, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(mtx)
        lv.q C210, 0x10(mtx)
        lv.q C220, 0x20(mtx)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

void func_09D26940_em75(Obj *p) {
    Vec off;
    Mtx *m;

    switch (p->state) {
    case 0:
        p->state++;
        p->b280 = 0;
        p->flags410 &= ~2;
        func_09AC5228(p, 0x14, 0, 0);
        p->timer = 180;
        if (p->kind == 0x4B || p->kind == 0x51) {
            off.z = 320.0f;
            off.x = 0.0f;
            off.y = 0.0f;
            m = func_08865F68(p, 1);
            vec_xform(m, &off, &off);
            func_09AD7A08(p, &p->pos, 0);
        }
        func_09ABAEF0(p);
        break;
    case 1:
        if (--p->timer <= 0) {
            p->state++;
            func_09AC5228(p, 0x15, 0, 0);
        }
        break;
    case 2:
        if ((s32)((p->ent[0].flags & 1) != 0) == 0) {
            func_09D26158_em75(p, 0, 0);
        }
        break;
    }
}
