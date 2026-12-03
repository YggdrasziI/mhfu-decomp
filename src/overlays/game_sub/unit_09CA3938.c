/* unit_09CA3938: 0x09CA3938-0x09CA4D90, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CA3938_game_sub.
 */

/* func_09CA3938_game_sub (game_sub.ovl, ULES01213)
 *
 * Draws one part of a model: the 0x60-byte record selected by the byte at
 * +0x20 of the second argument (records from +0x60 of the first) gives a
 * scale vector, three angles, a colour and a sub-kind; a per-kind table
 * (D_09CF5D28_game_sub) gives the draw mode, whose bit 0x8000 selects the
 * model through func_088DE060. A switch on the kind byte at +0x24 (jump
 * table) sets the rotation order, the matrix selector, the colour and GE
 * float24 values; the matrix is built with func_08861E9C, optionally
 * multiplied by a 3x3 matrix of D_089CBBE4, and the model is drawn with
 * func_08861D7C. Field names are hypotheses read from the code.
 * Owns two jump tables: jtbl_09CFAFD8_game_sub (inner switch of kinds
 * 15/17/44/45, 9 words, 0x24 bytes; the original has a zero padding word
 * after it at 0x09CFAFFC) and jtbl_09CFB000_game_sub (switch on the kind,
 * 46 words, 0xB8 bytes).
 * Optimized for speed. Matching notes: case groups sharing one body (`case 1:
 * case 2:`, `case 2: case 3: default:`) where the original threads a
 * `beql` with a literal copy of the body's first instruction; `case 0:
 * default:` for the first-listed default of kind 1 (keeps the compare
 * constants from being reused as `andi` copies); default listed first where
 * its block follows the compares; GE value pairs computed from the field
 * read twice (one load, CSE'd) before both stores; `(s32)((u32)b >> 2)` for
 * `srl`; `(h & 0xFF)` for a signed int-to-float conversion; declaration
 * order of the register locals (order, matsel, k first) and statement order
 * of the prologue searched.
 */
#pragma optimize_for_size off

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct V3 {
    f32 x, y, z;
} V3;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

typedef struct B4 {
    u8 b0, b1, b2, b3;
} B4;

typedef union Col {
    s32 w;
    B4 c;
} Col;

typedef struct Ent {
    u8 sub;
    u8 b1;
    s16 h2;
    u16 rx;
    u16 ry;
    u16 rz;
    char padA[0xA];
    f32 s;
    char pad18[8];
    Col col;
    char pad24[0x1C];
    f32 vx, vy, vz;
    char pad4C[0x14];
} Ent;

typedef struct Obj {
    char pad0[0x24];
    u8 kind;
    char pad25[5];
    u8 b2A;
    char pad2B[0xD];
    s16 h38;
    char pad3A[0x26];
    Ent ent[10];
    char pad420[0x40];
    u8 b460;
} Obj;

typedef struct Obj2 {
    char pad0[0x10];
    V3 pos;
    char pad1C[4];
    u8 idx;
} Obj2;

extern u32 *D_089CC000;
extern char *D_089CBBE4;
extern char *D_09A4F0D0;
extern char *D_09D19760_game_sub;
extern u16 *D_09CF5D28_game_sub[];
extern s16 D_09CF4E18_game_sub[];
extern s16 D_09CF5128_game_sub[];

extern void func_09C34320_game_sub(char *unused, Col *out);
extern void func_08861E9C(Vec *scale, Vec *rot, V3 *trans, u16 order, Mtx *m);
extern void func_08861D7C(char *arg0, char *arg1, Mtx *arg2, s16 arg3, u16 arg4, Col arg5);
extern s32 func_088DE060(char *, u8);

static inline void mul33(Mtx *dst, Mtx *a, char *b) {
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

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

#define GE_F(cmd, f) \
    *D_089CC000 = (*(u32 *)&(f) >> 8) | (cmd); \
    D_089CC000 += 1

void func_09CA3938_game_sub(Obj *arg0, Obj2 *arg1) {
    u16 order;
    u8 matsel;
    u16 k;
    Col col;
    Col col2;
    f32 fb2;
    f32 fb;
    Mtx m;
    Vec scale;
    Vec rot;
    Ent *e;
    char *mdl;
    char *tex;
    s16 mode;
    u16 flags;
    s8 r;
    f32 a;
    u16 *tbl;

    e = &arg0->ent[arg1->idx];
    matsel = 1;
    k = matsel;
    tbl = D_09CF5D28_game_sub[arg0->kind];
    flags = tbl[e->sub];
    mode = flags & ~0x8000;
    if (flags & 0x8000) {
        r = func_088DE060(D_09A4F0D0, arg0->b460);
        if (r == -1) {
            return;
        }
        mdl = D_09D19760_game_sub + (u8)r * 32 + 0x194A0;
        tex = D_09D19760_game_sub + (u8)r * 16 + 0x19A20;
    } else {
        mdl = D_09D19760_game_sub + 0x19040;
        tex = D_09D19760_game_sub + 0x19460;
    }
    col.w = e->col.w;
    switch (arg0->kind) {
    case 0:
    case 11:
        break;
    case 1:
        switch (e->sub) {
        case 0:
        default:
            k = 2;
            order = 3;
            break;
        case 1:
            k = 2;
            order = 0;
            break;
        case 2:
            k = 2;
            order = 6;
            matsel = 0;
            fb = (e->h2 & 0x7F) / 128.0f;
            GE_F(0x4B000000, fb);
            break;
        case 3:
            order = 3;
            k = 2;
            fb2 = 0.25f * ((e->h2 >> 1) & 3);
            fb = 0.25f * (e->h2 >> 3);
            GE_F(0x4A000000, fb2);
            GE_F(0x4B000000, fb);
            break;
        case 4:
            order = 3;
            break;
        }
        break;
    case 2:
        k = 2;
        switch (e->sub) {
        default:
            order = 6;
            matsel = 0;
            break;
        case 1:
        case 2:
            order = 3;
            break;
        }
        break;
    case 3:
        k = 2;
        order = 7;
        fb = (arg0->h38 & 0x1F) / 32.0f;
        matsel = 0;
        GE_F(0x4B000000, fb);
        break;
    case 4:
        k = 2;
        order = 3;
        break;
    case 5:
    case 6:
    case 41:
        switch (e->sub) {
        case 0:
            order = 2;
            matsel = 0;
            break;
        case 1:
        default:
            order = 3;
            break;
        }
        break;
    case 7:
    case 13:
        order = 3;
        if (arg0->b2A == 0) {
            k = 2;
        }
        break;
    case 8:
    case 42:
        switch (e->sub) {
        case 0:
            matsel = 0;
            order = 7;
            break;
        default:
            order = 3;
            break;
        }
        break;
    case 9:
        order = 3;
        switch (e->sub) {
        case 1:
        case 2:
            k = 2;
            break;
        }
        break;
    case 10:
    case 18:
        switch (e->sub) {
        case 0:
        case 2:
            matsel = 0;
            order = 7;
            k = 2;
            break;
        }
        break;
    case 12:
        func_09C34320_game_sub(D_09D19760_game_sub, &col2);
        a = col2.c.b3 / 255.0f;
        switch (e->sub) {
        case 0:
            k = 2;
            matsel = 0;
            order = 7;
            break;
        case 1:
            matsel = 0;
            order = 7;
            col.w = col2.w;
            col.c.b3 = (u32)(a * e->col.c.b3);
            break;
        case 2:
        default:
            col.w = col2.w;
            order = 3;
            col.c.b3 = (u32)(a * e->col.c.b3);
            break;
        }
        break;
    case 14:
        func_09C34320_game_sub(D_09D19760_game_sub, &col2);
        a = col2.c.b3 / 255.0f;
        col.w = col2.w;
        col.c.b3 = (u32)(a * e->col.c.b3);
        matsel = 2;
        switch (e->sub) {
        case 0:
            order = 3;
            break;
        case 1:
            order = 0;
            fb2 = 0.125f * (e->b1 & 3);
            GE_F(0x4A000000, fb2);
            break;
        case 2:
        case 3:
        default:
            order = 3;
            break;
        }
        break;
    case 15:
    case 17:
    case 44:
    case 45:
        func_09C34320_game_sub(D_09D19760_game_sub, &col2);
        a = col2.c.b3 / 255.0f;
        col.w = col2.w;
        col.c.b3 = (u32)(a * e->col.c.b3);
        fb2 = 0.0f;
        switch (e->sub) {
        case 0:
            matsel = 2;
            order = 3;
            break;
        case 1:
            matsel = 0;
            order = 2;
            break;
        case 2:
            fb2 = 0.125f * (e->b1 & 3);
            matsel = 2;
            order = 0;
            break;
        case 3:
            fb2 = 0.125f * (e->b1 & 3);
            matsel = 0;
            order = 6;
            break;
        case 4:
        case 5:
            matsel = 0;
            order = 6;
            break;
        case 6:
        case 7:
            order = 3;
            break;
        case 8:
        default:
            matsel = 0;
            order = 7;
            break;
        }
        GE_F(0x4A000000, fb2);
        break;
    case 16:
        func_09C34320_game_sub(D_09D19760_game_sub, &col2);
        a = col2.c.b3 / 255.0f;
        col.w = col2.w;
        col.c.b3 = (u32)(a * e->col.c.b3);
        switch (e->sub) {
        case 0:
            matsel = 0;
            order = 2;
            break;
        case 1:
            matsel = 1;
            order = 3;
            break;
        }
        break;
    case 19:
        switch (e->sub) {
        case 0:
            order = 2;
            matsel = 0;
            func_09C34320_game_sub(D_09D19760_game_sub, &col2);
            a = col2.c.b3 / 255.0f;
            col.w = col2.w;
            col.c.b3 = (u32)(a * e->col.c.b3);
            break;
        case 1:
        case 2:
            if (e->b1 != 0) {
                fb2 = 0.5f;
                fb = 0.75f;
                GE_F(0x4A000000, fb2);
                GE_F(0x4B000000, fb);
            }
            matsel = 1;
            order = 3;
            break;
        default:
            return;
        }
        break;
    case 20:
    case 21:
        if (e->b1 != 0) {
            fb2 = 0.5f;
            fb = 0.75f;
            GE_F(0x4A000000, fb2);
            GE_F(0x4B000000, fb);
        }
        matsel = 1;
        order = 3;
        break;
    case 22:
        matsel = 1;
        order = 3;
        break;
    case 23:
        matsel = 0;
        order = 2;
        break;
    case 24:
        order = 2;
        matsel = 0;
        k = order;
        break;
    case 25:
        if (arg0->h38 < 10) {
            a = arg0->h38 / 10.0f;
        } else {
            a = 1.0f;
        }
        col.w = e->col.w;
        col.c.b3 = (u32)(a * e->col.c.b3);
        switch (e->sub) {
        case 0:
            matsel = 0;
            order = 7;
            fb2 = 1.0f - (arg0->h38 & 0xFF) / 256.0f;
            GE_F(0x4A000000, fb2);
            break;
        case 1:
            matsel = 1;
            order = 3;
            break;
        default:
            return;
        }
        k = 2;
        break;
    case 26:
        switch (e->sub) {
        case 0:
            matsel = 1;
            order = 3;
            break;
        case 1:
        case 2:
            matsel = 0;
            order = 7;
            break;
        default:
            return;
        }
        k = 2;
        break;
    case 27:
        matsel = 1;
        order = 3;
        k = 2;
        break;
    case 28:
        matsel = 1;
        order = 3;
        if (e->col.c.b3 != 0xFF) {
            fb2 = 0.75f;
            GE_F(0x4A000000, fb2);
        }
        break;
    case 29:
        switch (e->sub) {
        case 0:
        case 1:
            matsel = 0;
            order = 7;
            k = 2;
            break;
        case 2:
            order = 3;
            matsel = 1;
            break;
        case 3:
        default:
            matsel = 0;
            order = 4;
            k = 2;
            fb = e->sub / (f32)D_09CF4E18_game_sub[e->sub];
            GE_F(0x4B000000, fb);
            break;
        }
        break;
    case 30:
        order = 3;
        k = 2;
        if (e->sub >= 4) {
            fb2 = 0.25f * (e->b1 & 3);
            fb = 0.25f * (s32)((u32)e->b1 >> 2);
            GE_F(0x4A000000, fb2);
            GE_F(0x4B000000, fb);
        }
        break;
    case 31:
        matsel = 1;
        order = 3;
        break;
    case 32:
        switch (e->sub) {
        case 0:
            order = 2;
            matsel = 0;
            if (e->h2 > 0) {
                fb = 0.125f * (e->h2 - 1) / (D_09CF5128_game_sub[e->sub] - 1);
                GE_F(0x4B000000, fb);
            }
            break;
        case 1:
            order = 2;
            matsel = 0;
            break;
        case 2:
            order = 3;
            matsel = 1;
            break;
        case 3:
            matsel = 2;
            break;
        default:
            return;
        }
        break;
    case 33:
        switch (e->sub) {
        case 0:
            matsel = 1;
            order = 3;
            break;
        case 1:
            matsel = 0;
            order = 7;
            break;
        case 2:
            k = 2;
            matsel = 1;
            order = 3;
            break;
        default:
            return;
        }
        break;
    case 34:
    case 35:
        matsel = 2;
        break;
    case 36:
        matsel = 0;
        k = 2;
        order = 7;
        break;
    case 37:
        k = 2;
        switch (e->sub) {
        case 0:
            matsel = 1;
            break;
        case 1:
        case 2:
            matsel = 0;
            order = 4;
            break;
        default:
            return;
        }
        break;
    case 38:
        k = 2;
        switch (e->sub) {
        case 0:
            matsel = 1;
            break;
        case 1:
        case 2:
            matsel = 0;
            order = 7;
            fb = 0.1875 * (e->h2 / 30.0f);
            GE_F(0x4B000000, fb);
            break;
        default:
            return;
        }
        break;
    case 39:
        k = 2;
        order = 3;
        matsel = 1;
        break;
    case 40:
        k = 2;
        order = 6;
        matsel = 0;
        fb = 0.25 * (e->h2 / 8.0f);
        GE_F(0x4B000000, fb);
        break;
    case 43:
        order = 3;
        switch (e->sub) {
        case 1:
        case 2:
            k = 1;
            break;
        }
        break;
    }
    scale.x = e->vx * e->s;
    scale.y = e->vy * e->s;
    scale.z = e->vz * e->s;
    rot.x = ANG(e->rx);
    rot.y = ANG(e->ry);
    rot.z = ANG(e->rz);
    func_08861E9C(&scale, &rot, &arg1->pos, order, &m);
    switch (matsel) {
    case 0:
        break;
    case 1:
        mul33(&m, &m, D_089CBBE4 + 0xC80);
        break;
    case 2:
        mul33(&m, &m, D_089CBBE4 + 0xCC0);
        break;
    }
    *D_089CC000 = 0xE7000001;
    D_089CC000 += 1;
    func_08861D7C(mdl, tex, &m, mode, k, col);
    *D_089CC000 = 0xE7000000;
    D_089CC000 += 1;
    *D_089CC000 = 0x4A000000;
    D_089CC000 += 1;
    *D_089CC000 = 0x4B000000;
    D_089CC000 += 1;
}
