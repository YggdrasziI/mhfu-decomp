/* unit_09D22698: module em02 (ULES01213)
 * Bounds: func_09D22698_em02 to func_09D22F00_em02 (0x09D22698-0x09D23290). One
 * unit because func_09D22F00_em02 keeps $a0 live across its call to
 * func_09D22C40_em02, which the compiler does only for a static function defined
 * earlier in the same file; func_09D22698_em02 calls it too. func_09D22A30_em02 to
 * func_09D22C58_em02 have the same code as func_088653D0 to func_088655F8 of
 * BOOT.BIN (hypothesis: helpers of a shared source included in each module).
 */
typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

static void func_09D22C40_em02(f32 *);


extern char *D_09C18FD0;
extern f32 D_09D28D00_em02;
extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09AC8DE0(char *, char *);
extern s32 func_08864408(f32, char *, s32);
extern void func_09B63270(char *, char *, s32);
extern void func_09D1F108_em02(char *p, s32 a1);
extern s32 func_09D1F3D0_em02(char *p);
extern void func_09D1FA78_em02(char *);
extern void func_09D22C58_em02(f32 *, u16 *);
extern void func_09D22B90_em02(f32 *, f32 *, f32);
extern void func_09D22AE0_em02(f32 *, f32 *, f32);
extern void func_09D22A30_em02(f32 *, f32 *, f32);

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

void func_09D22698_em02(char *p) {
    Vec v;
    Vec out;
    Mtx m;
    Vec ang;
    char *q = p + 0x790;
    u8 s = *(u8 *)(p + 0x1D5);

    switch (s) {
    case 0:
        *(u8 *)(p + 0x1D5) = s + 1;
        *(u8 *)(p + 0x280) = 2;
        func_09AC5228(p, 0x25, 0, 0);
        func_09D1F108_em02(p, 5);
        *(s32 *)(p + 0x1F0) = 0;
        break;
    case 1:
        *(s32 *)(p + 0x1F0) += 0x1A8;
        func_09D1F3D0_em02(p);
        *(f32 *)(q + 0x10) -= *(f32 *)(p + 0x248);
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            *(u8 *)(p + 0x280) = 2;
            func_09AC5228(p, 0x26, 0, 0);
            *(f32 *)(p + 0x240) = 0.0f;
            *(f32 *)(p + 0x244) = 0.0f;
            *(f32 *)(p + 0x248) = 80.0f;
            *(f32 *)(p + 0x250) = 0.0f;
            *(f32 *)(p + 0x254) = 0.0f;
            *(f32 *)(p + 0x258) = 9.0f;
            func_09B63270(D_09C18FD0, p, 0x1E);
        }
        break;
    case 2:
        *(s32 *)(q + 0x40) = *(s32 *)(p + 0x1F0);
        *(s32 *)(q + 0x44) = *(s32 *)(p + 0x1F4);
        *(s32 *)(q + 0x48) = 0;
        func_09AC8DE0(p, q + 0x40);
        *(f32 *)(q + 0x10) -= *(f32 *)(p + 0x248);
        if (*(f32 *)(p + 0x204) <= *(f32 *)(p + 0x2CC) + D_09D28D00_em02) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x27, 0, 0);
            *(f32 *)(p + 0x258) = -4.0f;
        }
        break;
    case 3:
        if ((u8)func_08864408(15.0f, p + 0x80, 0) == 0) {
            *(s32 *)(p + 0x1F0) -= 0x6A2;
        }
        *(s32 *)(q + 0x40) = *(s32 *)(p + 0x1F0);
        *(s32 *)(q + 0x44) = *(s32 *)(p + 0x1F4);
        *(s32 *)(q + 0x48) = 0;
        func_09AC8DE0(p, q + 0x40);
        *(f32 *)(q + 0x10) -= *(f32 *)(p + 0x248);
        if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
            *(s32 *)(q + 0x40) = 0;
            v.x = (*(f32 *)(p + 0x2CC) - *(f32 *)(p + 0x204)) / 3.0f;
            v.y = 0.0f;
            v.z = 0.0f;
            func_09D22C58_em02(&ang.x, (u16 *)(q + 0x40));
            func_09D22C40_em02(m.m);
            func_09D22B90_em02(m.m, m.m, ang.y);
            func_09D22AE0_em02(m.m, m.m, ang.x);
            func_09D22A30_em02(m.m, m.m, ang.z);
            vec_xform(&m, &v, &out);
            *(f32 *)(p + 0x200) += out.x;
            *(f32 *)(p + 0x204) += out.y;
            *(f32 *)(p + 0x208) += out.z;
        }
        *(f32 *)(p + 0x204) -= 50.0f;
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x24, 0, 0);
            *(s32 *)(p + 0x1F0) = 0;
            *(u8 *)(p + 0x280) = 0;
        }
        break;
    case 4:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) = s + 1;
            func_09AC5228(p, 8, 0, 0);
        }
        break;
    case 5:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) = s + 1;
            func_09D1FA78_em02(p);
        }
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}

static inline void mtx_identity_z(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void rot_z_z(Mtx *m, float ang) {
    float *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vrot.q C000, S100, [C,S,0,0]
        vrot.q C010, S100, [-S,C,0,0]
        vidt.q C020
        vidt.q C030
        vmmov.q E200, E000
        lv.q C100, 0(m)
        lv.q C110, 0x10(m)
        lv.q C120, 0x20(m)
        lv.q C130, 0x30(m)
        vmmul.q E200, E100, E000
        sv.q C200, 0(m)
        sv.q C210, 0x10(m)
        sv.q C220, 0x20(m)
        sv.q C230, 0x30(m)
    }
}

static inline void mtx_mul3_z(float *dst, Mtx *a, float *b) {
    asm {
        lv.q C100, 0(a)
        lv.q C110, 0x10(a)
        lv.q C120, 0x20(a)
        lv.q C200, 0(b)
        lv.q C210, 0x10(b)
        lv.q C220, 0x20(b)
        vmmul.t E000, E100, E200
        sv.s S000, 0(dst)
        sv.s S001, 4(dst)
        sv.s S002, 8(dst)
        sv.s S010, 0x10(dst)
        sv.s S011, 0x14(dst)
        sv.s S012, 0x18(dst)
        sv.s S020, 0x20(dst)
        sv.s S021, 0x24(dst)
        sv.s S022, 0x28(dst)
    }
}

void func_09D22A30_em02(float *dst, float *src, float ang) {
    Mtx m;

    mtx_identity_z(&m);
    rot_z_z(&m, ang);
    mtx_mul3_z(dst, &m, src);
}

static inline void mtx_identity_x(float *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void rot_x_x(float *m, float ang) {
    float *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vidt.q C000
        vrot.q C010, S100, [0,C,S,0]
        vrot.q C020, S100, [0,-S,C,0]
        vidt.q C030
        vmmov.q E200, E000
        lv.q C100, 0(m)
        lv.q C110, 0x10(m)
        lv.q C120, 0x20(m)
        lv.q C130, 0x30(m)
        vmmul.q E200, E100, E000
        sv.q C200, 0(m)
        sv.q C210, 0x10(m)
        sv.q C220, 0x20(m)
        sv.q C230, 0x30(m)
    }
}

static inline void mtx_mul3_x(float *out, float *a, float *b) {
    asm {
        lv.q C100, 0(a)
        lv.q C110, 0x10(a)
        lv.q C120, 0x20(a)
        lv.q C200, 0(b)
        lv.q C210, 0x10(b)
        lv.q C220, 0x20(b)
        vmmul.t E000, E100, E200
        sv.s S000, 0(out)
        sv.s S001, 4(out)
        sv.s S002, 8(out)
        sv.s S010, 0x10(out)
        sv.s S011, 0x14(out)
        sv.s S012, 0x18(out)
        sv.s S020, 0x20(out)
        sv.s S021, 0x24(out)
        sv.s S022, 0x28(out)
    }
}

void func_09D22AE0_em02(float *out, float *in, float ang) {
    Mtx tmp;

    mtx_identity_x(tmp.m);
    rot_x_x(tmp.m, ang);
    mtx_mul3_x(out, tmp.m, in);
}

static inline void mtx_identity_y(f32 *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void rot_y_y(f32 *m, f32 ang) {
    f32 *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vrot.q C000, S100, [C,0,-S,0]
        vidt.q C010
        vrot.q C020, S100, [S,0,C,0]
        vidt.q C030
        vmmov.q E200, E000
        lv.q C100, 0(m)
        lv.q C110, 0x10(m)
        lv.q C120, 0x20(m)
        lv.q C130, 0x30(m)
        vmmul.q E200, E100, E000
        sv.q C200, 0(m)
        sv.q C210, 0x10(m)
        sv.q C220, 0x20(m)
        sv.q C230, 0x30(m)
    }
}

static inline void mtx_mul3_y(f32 *dst, f32 *a, f32 *b) {
    asm {
        lv.q C100, 0(a)
        lv.q C110, 0x10(a)
        lv.q C120, 0x20(a)
        lv.q C200, 0(b)
        lv.q C210, 0x10(b)
        lv.q C220, 0x20(b)
        vmmul.t E000, E100, E200
        sv.s S000, 0(dst)
        sv.s S001, 4(dst)
        sv.s S002, 8(dst)
        sv.s S010, 0x10(dst)
        sv.s S011, 0x14(dst)
        sv.s S012, 0x18(dst)
        sv.s S020, 0x20(dst)
        sv.s S021, 0x24(dst)
        sv.s S022, 0x28(dst)
    }
}

/* func_09D22B90_em02: rotates the 3x3 part of src about Y by ang (in turns)
 * and stores it to dst. */
void func_09D22B90_em02(f32 *dst, f32 *src, f32 ang) {
    f32 m[16] __attribute__((aligned(16)));

    mtx_identity_y(m);
    rot_y_y(m, ang);
    mtx_mul3_y(dst, m, src);
}

static void func_09D22C40_em02(f32 *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

/* func_09D22C58_em02: converts three u16 angles (65536 units per turn) to radians. */

#pragma optimize_for_size off

void func_09D22C58_em02(f32 *arg0, u16 *arg1) {
    arg0[0] = 9.58738e-5f * (s32)arg1[0];
    arg0[1] = 9.58738e-5f * (s32)arg1[2];
    arg0[2] = 9.58738e-5f * (s32)arg1[4];
    ((s32 *)arg0)[3] = 0;
}

#pragma optimize_for_size reset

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
extern s32 func_08864348(Ent *e, s32 a1, f32 t);
extern void func_09D1FA08_em02(Obj *p, s32 a);

static inline s32 is_set(Obj *p, s32 i) {
    return (p->ent[i].flags & 1) ? 1 : 0;
}

void func_09D22CA8_em02(Obj *p, s32 on) {
    switch (p->state) {
    case 0:
        p->state++;
        p->b280 = 0;
        p->flags410 &= ~2;
        func_09AC5228((char *)p, 0xF, 0, 0);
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
            func_09AC5228((char *)p, 0xF, 0, 0);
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
            func_09D1FA78_em02((char *)p);
        }
        break;
    }
}

#pragma optimize_for_size off

void func_09D22F00_em02(char *p) {
    Vec v;
    Vec out;
    Mtx m;
    Vec ang;
    char *q = p + 0x790;
    u8 s = *(u8 *)(p + 0x1D5);

    switch (s) {
    case 0:
        *(u8 *)(p + 0x1D5) = s + 1;
        *(u8 *)(p + 0x280) = 2;
        func_09AC5228(p, 0x25, 0, 0);
        func_09D1F108_em02(p, 5);
        *(s32 *)(p + 0x1F0) = 0;
        break;
    case 1:
        *(s32 *)(p + 0x1F0) += 0x1A8;
        func_09D1F3D0_em02(p);
        *(f32 *)(q + 0x10) -= *(f32 *)(p + 0x248);
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            *(u8 *)(p + 0x280) = 2;
            func_09AC5228(p, 0x26, 0, 0);
            *(f32 *)(p + 0x240) = 0.0f;
            *(f32 *)(p + 0x244) = 0.0f;
            *(f32 *)(p + 0x248) = 80.0f;
            *(f32 *)(p + 0x250) = 0.0f;
            *(f32 *)(p + 0x254) = 0.0f;
            *(f32 *)(p + 0x258) = 9.0f;
            func_09B63270(D_09C18FD0, p, 0x1E);
        }
        break;
    case 2:
        *(s32 *)(q + 0x40) = *(s32 *)(p + 0x1F0);
        *(s32 *)(q + 0x44) = *(s32 *)(p + 0x1F4);
        *(s32 *)(q + 0x48) = 0;
        func_09AC8DE0(p, q + 0x40);
        *(f32 *)(q + 0x10) -= *(f32 *)(p + 0x248);
        if (*(f32 *)(p + 0x204) <= 1050.0f) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x27, 0, 0);
            *(f32 *)(p + 0x258) = -4.0f;
        }
        break;
    case 3:
        if ((u8)func_08864408(15.0f, p + 0x80, 0) == 0) {
            *(s32 *)(p + 0x1F0) -= 0x6A2;
        }
        *(s32 *)(q + 0x40) = *(s32 *)(p + 0x1F0);
        *(s32 *)(q + 0x44) = *(s32 *)(p + 0x1F4);
        *(s32 *)(q + 0x48) = 0;
        func_09AC8DE0(p, q + 0x40);
        *(f32 *)(q + 0x10) -= *(f32 *)(p + 0x248);
        if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
            *(s32 *)(q + 0x40) = 0;
            v.x = (*(f32 *)(p + 0x2CC) - *(f32 *)(p + 0x204)) / 3.0f;
            v.y = 0.0f;
            v.z = 0.0f;
            func_09D22C58_em02(&ang.x, (u16 *)(q + 0x40));
            func_09D22C40_em02(m.m);
            func_09D22B90_em02(m.m, m.m, ang.y);
            func_09D22AE0_em02(m.m, m.m, ang.x);
            func_09D22A30_em02(m.m, m.m, ang.z);
            vec_xform(&m, &v, &out);
            *(f32 *)(p + 0x200) += out.x;
            *(f32 *)(p + 0x204) += out.y;
            *(f32 *)(p + 0x208) += out.z;
        }
        *(f32 *)(p + 0x204) -= 50.0f;
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x24, 0, 0);
            *(s32 *)(p + 0x1F0) = 0;
            *(u8 *)(p + 0x280) = 0;
        }
        break;
    case 4:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) = s + 1;
            func_09AC5228(p, 8, 0, 0);
        }
        break;
    case 5:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) = s + 1;
            func_09D1FA78_em02(p);
        }
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}
