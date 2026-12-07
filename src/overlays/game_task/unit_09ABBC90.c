/* unit_09ABBC90: 0x09ABBC90-0x09ABC3D0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ABBC90_game_task.
 * NonMatching (99.58 %): register allocation only (the id and its copy in
 * swapped saved registers, the +0x284 address hoisted in the id search
 * loop, the operands of one beq reversed, the nearest index in t6).
 */

/* func_09ABBC90_game_task (game_task.ovl, ULES01213)
 *
 * Reads a 3-byte command at `cmd` (16-bit id, byte height), picks a record
 * of the area table (by id, or the nearest one when the id is 0xFFFF), then
 * the nearest or first visible item of that record, stores the target state
 * at 0x504-0x50E and returns func_09AC32C8_game_task. VFPU code in asm
 * blocks. Names and structures are hypotheses read from the code.
 * NonMatching: register allocation differs in the id copies (s2/s5
 * swapped), the hoisted world pointer of the id search loop (the address
 * +0x284 is hoisted too), one beq operand order and the register of the
 * nearest-item index.
 */

#pragma opt_rebuildconditionals off
#pragma optimize_for_size off
#pragma opt_dead_assignments off

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Item {
    f32 x, y, z, r;
    u16 h10;
    u16 h12;
} Item;

typedef struct Rec {
    u16 h0;
    s16 h2;
    Item *items;
    f32 f8, fC, f10;
    u16 h14;
    u16 h16;
} Rec;

typedef struct Hdr {
    s16 h0;
    s16 h2;
    Rec *recs;
} Hdr;

typedef struct Obj {
    char pad_0[0x1E8];
    u8 b1E8;
    char pad_1E9[0x17];
    Vec pos;
    char pad_210[0x6C];
    u16 h27C;
    char pad_27E[0x1C];
    u16 h29A;
    char pad_29C[0x44];
    u16 h2E0;
    char pad_2E2[0x21A];
    char *p4FC;
    char pad_500[0x4];
    u16 h504;
    u16 h506;
    u16 h508;
    u16 h50A;
    u16 h50C;
    u16 h50E;
    char pad_510[0x58];
    u8 b568;
    u8 b569;
    s8 b56A;
    u8 b56B;
    char pad_56C[0xC];
    u8 b578;
} Obj;

extern char *D_09A4F060;
extern char *D_09D1A060;
extern char *D_089CC438;
extern u16 D_09CE4808[];
extern u16 D_09CE5008[];
extern u16 D_09CE5220[];
extern char *D_09BB8B08_game_task[];

extern char *func_09AC32C8_game_task(Obj *, u8);
extern Hdr *func_09AD1BB8_game_task(Obj *, char *, s32);
extern s32 func_09C3E2D0(char *, Vec *, Vec *, Vec *, u16);

static inline void vec_set(Vec *dst, f32 x, f32 y, f32 z, f32 w) {
    f32 *px = &x;
    f32 *py = &y;
    f32 *pz = &z;
    f32 *pw = &w;
    asm {
        lv.s S000, 0(px)
        lv.s S001, 0(py)
        lv.s S002, 0(pz)
        lv.s S003, 0(pw)
        sv.q C000, 0(dst)
    }
}

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void dist3(Vec *b, Vec *a, f32 *pr) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
}

static inline f32 vec_dist(Vec *a, Vec *b) {
    f32 r;
    dist3(b, a, &r);
    return r;
}

static inline f32 vec_dist_xz(Vec *a, Vec *b) {
    Vec ta;
    Vec tb;
    f32 r;
    vec_copy(a, &ta);
    vec_copy(b, &tb);
    ta.y = 0.0f;
    tb.y = 0.0f;
    dist3(&tb, &ta, &r);
    return r;
}

static inline s32 cur_flag(char *g) {
    if (D_09CE4808[*(s32 *)(g + 0x284)] == 0xFFFF) {
        return 0;
    }
    return 1;
}

static inline u16 map_id(u16 id) {
    s32 v;

    if (id == 0xFFFF) {
        return id;
    }
    v = D_09CE5220[id];
    return (v != 0xFFFF) ? v : id;
}

static inline u16 base_id(char *g, u16 id) {
    s32 f = cur_flag(g);
    if (f == D_09CE5008[id]) {
        return id;
    }
    return map_id(id);
}

static inline u16 conv_id(u16 id) {
    char *g = D_09A4F060;

    if (id == 0xFFFF) {
        return id;
    }
    return base_id(g, id);
}

static inline s32 cur_flag2(void) {
    if (D_09CE4808[*(s32 *)(D_09A4F060 + 0x284)] == 0xFFFF) {
        return 0;
    }
    return 1;
}

static inline u16 base_id2(u16 id) {
    s32 f = cur_flag2();
    if (f == D_09CE5008[id]) {
        return id;
    }
    return map_id(id);
}

static inline u16 conv_id2(u16 id) {
    if (id == 0xFFFF) {
        return id;
    }
    return base_id2(id);
}

static inline u8 get_b568(Obj *o) {
    return o->b568;
}

char *func_09ABBC90_game_task(Obj *o, u8 *cmd) {
    char *tbl;
    u16 id;
    f32 h;
    Hdr *hdr;
    Rec *recs;
    Item *items;
    Vec v;
    f32 best;
    f32 d;
    s16 i;
    s32 found;
    s16 m;
    s16 sel;
    s16 n;
    Vec hit;
    Vec b;
    Vec a;

    tbl = D_09BB8B08_game_task[o->b1E8 * 0x74];
    found = 0;
    o->b56A = 0;
    id = (u16)(cmd[0] << 8) | cmd[1];
    o->b578 = cmd[2];
    cmd += 3;
    h = 10.0f * (f32)(u32)o->b578;
    if (o->h29A == conv_id(id)) {
        return (char *)cmd;
    }
    hdr = func_09AD1BB8_game_task(o, *(char **)(tbl + 0x18), (s16)o->h29A);
    recs = hdr->recs;
    if (recs == 0) {
        return (char *)cmd;
    }
    o->h2E0 = conv_id(id);
    if (o->h2E0 == 0xFFFF) {
        best = -1.0f;
        for (i = 0; i < hdr->h2; i++, recs++) {
            items = recs->items;
            if (items == 0) {
                sel = 0;
                goto set;
            }
            vec_set(&v, items->x, items->y, items->z, 0.0f);
            d = vec_dist_xz(&o->pos, &v);
            if (best == -1.0f) {
                best = d;
                sel = i;
            } else if (best > d) {
                best = d;
                sel = i;
            }
        }
        i = sel;
    } else {
        for (i = 0; i < hdr->h2; i++, recs++) {
            if (o->h2E0 == conv_id2(recs->h0)) {
                found = 1;
                break;
            }
        }
        if (found == 0) {
            return (char *)cmd;
        }
    }
    o->b568 = i;
    recs = hdr->recs;
    items = recs[get_b568(o)].items;
    found = 0;
    if (*(u16 *)(D_089CC438 + 0x6AF0E) != o->h29A) {
        m = n = recs[get_b568(o)].h2;
        best = -100.0f;
        for (i = 0; n = recs[get_b568(o)].h2, i < n; i++, items++) {
            if (items->h10 != 0) {
                vec_set(&v, items->x, items->y, items->z, 0.0f);
                d = vec_dist_xz(&o->pos, &v);
                if (best < 0.0f) {
                    best = d;
                    m = i;
                } else if (d < best) {
                    best = d;
                    m = i;
                }
            }
        }
        sel = m;
        items = recs[(s32)get_b568(o)].items;
        items += sel;
        if (sel < n) {
            found = 1;
        }
    } else {
        for (sel = 0; sel < recs[get_b568(o)].h2; sel++, items++) {
            if (items->h10 != 0) {
                vec_set(&a, o->pos.x, o->pos.y + h, o->pos.z, 0.0f);
                vec_set(&b, items->x, items->y + h, items->z, 0.0f);
                if ((u8)func_09C3E2D0(D_09D1A060, &a, &b, &hit, o->h27C) == 0) {
                    found = 1;
                    break;
                }
            }
        }
    }
    if (found == 0) {
        items--;
        sel = recs[get_b568(o)].h2 - 1;
    }
set:
    o->b569 = sel;
    o->h506 = 9;
    o->h508 = get_b568(o);
    o->h504 = o->b569;
    o->h50A = o->h506;
    o->h50C = o->h508;
    o->h50E = o->h504;
    o->p4FC = (char *)cmd;
    o->b56B = items->h12;
    return func_09AC32C8_game_task(o, o->b56B);
}
