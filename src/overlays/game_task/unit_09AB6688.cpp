/* unit_09AB6688: 0x09AB6688-0x09AB7130, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB6688_game_task.
 */

/* func_09AB6688_game_task (game_task.ovl, ULES01213)
 *
 * Dispatches on the byte at `cmd` (values 0-5 and 0xF5-0xFF) for the object
 * `o` and returns a pointer (hypothesis: the next command position).
 * VFPU code in asm blocks. Obj, Hdr, Rec, Item
 * and Tbl are placeholder types; field names are their offsets. C++ for
 * the virtual call at vtable offset 0x48. `#pragma opt_rebuildconditionals
 * off` for the id remapping helpers (same as unit_0886AA28.cpp); the
 * D_09A4F060 read before the 0xFFFF test is hoisted into the branch slot.
 */

#pragma opt_rebuildconditionals off

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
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
    s16 h0;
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

typedef struct Tbl {
    s16 h0;
    char pad2[0xE];
    char *p10;
    char pad14[0x1BC];
} Tbl;

struct Obj {
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();

    char pad_4[0x1E4];
    u8 b1E8;
    char pad_1E9[0xB];
    s32 w1F4;
    char pad_1F8[0x8];
    Vec pos;
    f32 f210;
    f32 f214;
    f32 f218;
    char pad_21C[0x74];
    char a290[1];
    char pad_291[0x9];
    u16 h29A;
    char pad_29C[0x4];
    char a2A0[1];
    char pad_2A1[0x2B];
    char a2CC[1];
    char pad_2CD[0x55];
    u16 h322;
    char pad_324[0x195];
    u8 b4B9;
    char pad_4BA[0x7];
    u8 b4C1;
    char pad_4C2[0x26];
    char *p4E8;
    char *p4EC;
    char *p4F0;
    char *p4F4;
    char pad_4F8[0x4];
    char *p4FC;
    s16 h500;
    char pad_502[0x1];
    u8 b503;
    u16 h504;
    u16 h506;
    u16 h508;
    u16 h50A;
    u16 h50C;
    u16 h50E;
    char pad_510[0x1];
    u8 b511;
    char pad_512[0x2];
    s16 h514[1];
    char pad_516[0xA];
    u8 b520;
    char pad_521[0xE];
    u8 b52F;
    u8 b530;
    u8 b531;
    u8 b532;
    s8 b533;
    s8 b534;
    s8 b535;
    s8 b536;
    char pad_537[0x3];
    s8 b53A;
    s8 b53B;
    u8 b53C;
    char pad_53D[0x1];
    u16 h53E;
    char pad_540[0x3];
    u8 b543;
    char pad_544[0x10];
    s32 w554[1];
    char pad_558[0x10];
    u8 b568;
    u8 b569;
    s8 b56A;
    u8 b56B;
    char pad_56C[0xCC];
    s32 w638;
    char pad_63C[0x4C];
    s32 w688[1];
    char pad_68C[0x4F];
    u8 b6DB;
    char pad_6DC[0x2];
    u8 b6DE;

};


extern "C" {
extern char *D_09A4F060;
extern char *D_09D1A060;
extern u16 D_09CE4808[];
extern u16 D_09CE5008[];
extern u16 D_09CE5220[];
extern Tbl D_09BB8AF8_game_task[];
extern char *D_09BB8B08_game_task[];

extern char *func_09AB7390_game_task(Obj *);
extern void func_09AB9070_game_task(Obj *, Vec *);
extern char *func_09ABAA90_game_task(Obj *);
extern char *func_09ABDA28_game_task(Obj *, u8);
extern char *func_09AC32C8_game_task(Obj *, u8);
extern u8 *func_09AC32F8_game_task(Obj *, u8);
extern void func_09AC7378_game_task(Obj *, s32);
extern void func_09AC92B0_game_task(Obj *, s32, s32);
extern void func_09AC9AC8_game_task(Obj *, s32);
extern Hdr *func_09AD1BB8_game_task(Obj *, char *, s32);
extern void func_09C3ED98(char *, Obj *, char *, char *, char *, char *);

char *func_09AB6688_game_task(Obj *o, u8 *cmd);
}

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

static inline void vec_copy(Vec *dst, Vec *src) {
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
    vec_copy(&ta, a);
    vec_copy(&tb, b);
    ta.y = 0.0f;
    tb.y = 0.0f;
    return vec_dist(&ta, &tb);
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

char *func_09AB6688_game_task(Obj *o, u8 *cmd) {
    char *r = (char *)cmd;
    Hdr *h;
    Rec *recs;
    Item *items;
    Vec v60;
    Vec v50;
    f32 d;
    s32 k;
    s8 n;
    s8 i;
    u8 buf[12];

    switch (*cmd) {
    case 0:
        o->h500 = 0;
        r = func_09ABAA90_game_task(o);
        o->b4C1 = 0;
        func_09AC9AC8_game_task(o, 2);
        break;
    case 1:
        o->b520 = 0;
        r = o->p4E8;
        break;
    case 2:
        o->b520 = 1;
        r = o->p4F4;
        break;
    case 3:
        r = o->p4EC;
        break;
    case 4:
    case 5:
        h = func_09AD1BB8_game_task(o, *(char **)(D_09BB8B08_game_task[o->b1E8 * 0x74] + 0x18), (s16)o->h29A);
        recs = h->recs;
        if (recs == 0) {
            r = o->p4FC;
            o->p4FC = 0;
            o->h506 = 0;
            o->h50A = 0;
            break;
        }
        if (o->b568 >= h->h2) {
            o->b568 = h->h2 - 1;
        }
        items = recs[o->b568].items;
        if (o->b569 >= recs->h2) {
            o->b569 = recs->h2 - 1;
        }
        if (o->b6DB == 0) {
            if (o->h50A == 9) {
                o->b56B = items[o->b569].h12;
                r = func_09AC32C8_game_task(o, o->b56B);
            } else {
                o->h500 = 0;
                r = func_09ABAA90_game_task(o);
            }
            break;
        }
        { Item *it = &items[o->b569]; vec_set(&v50, it->x, it->y, it->z, 0.0f); }
        if (o->b1E8 == 0x3A || o->b1E8 == 0x48) {
            d = vec_dist(&o->pos, &v50);
        } else {
            d = vec_dist_xz(&o->pos, &v50);
        }
        if (d > items[o->b569].r) {
            if (++o->b56A >= 10) {
                if (o->b569 == 0) {
                    goto finish;
                }
                o->b569 = 0;
                o->b56A = 0;
            }
            o->h506 = 9;
            o->h508 = o->b568;
            o->h504 = o->b569;
            o->h50A = o->h506;
            o->h50C = o->h508;
            o->h50E = o->h504;
            o->b56B = items[o->b569].h12;
            r = func_09AC32C8_game_task(o, o->b56B);
        } else if (o->b569 == 0) {
        finish:
            if (o->h50A == 9 && *cmd == 4 && recs[o->h50C].h0 != -1 &&
                (s32)((o->w638 & 2) != 0) != 0) {
                o->pos.x = recs[o->b568].f8;
                o->pos.y = recs[o->b568].fC;
                o->pos.z = recs[o->b568].f10;
                o->f210 = o->pos.x;
                o->f214 = o->pos.y;
                o->f218 = o->pos.z;
                o->w1F4 = recs[o->h50C].h14;
                o->h53E = o->h29A;
                o->h29A = conv_id(recs[o->h50C].h0);
                o->v48();
                func_09AC9AC8_game_task(o, 1);
                func_09C3ED98(D_09D1A060, o, (char *)&o->pos, o->a290, o->a2CC, o->a2A0);
            }
            r = o->p4FC;
            o->p4FC = 0;
            o->h506 = 0;
            o->h50A = 0;
        } else {
            o->b56A = 0;
            o->b569--;
            o->h506 = 9;
            o->h508 = o->b568;
            o->h504 = o->b569;
            o->h50A = o->h506;
            o->h50C = o->h508;
            o->h50E = o->h504;
            o->b56B = items[o->b569].h12;
            r = func_09AC32C8_game_task(o, o->b56B);
        }
        break;
    case 0xF5:
        o->h500 = 0;
        r = func_09ABAA90_game_task(o);
        o->b4C1 = 0;
        func_09AC9AC8_game_task(o, 2);
        break;
    case 0xF6:
        o->h500 = 0;
        r = func_09ABAA90_game_task(o);
        o->b4C1 = 0;
        func_09AC9AC8_game_task(o, 2);
        break;
    case 0xF7:
        o->h500 = 0;
        r = func_09ABAA90_game_task(o);
        o->b4C1 = 0;
        func_09AC9AC8_game_task(o, 2);
        if (o->b511 != 0xFF) {
            k = o->b511 & 0xF;
            o->b503 &= (u8)~(1 << k);
            o->h514[k] = 0;
            o->w688[k] = 0;
            o->w554[k] = 0;
        }
        break;
    case 0xF8:
        o->b4C1 &= 0xF7;
        if (o->b4C1 & 1) {
            r = func_09ABDA28_game_task(o, o->b530);
        } else {
            o->h500 = 0;
            r = func_09ABAA90_game_task(o);
            func_09AC9AC8_game_task(o, 2);
        }
        break;
    case 0xF9:
        o->b4C1 &= 0xFB;
        if (o->b4C1 & 1) {
            r = func_09ABDA28_game_task(o, o->b530);
        } else {
            o->h500 = 0;
            r = func_09ABAA90_game_task(o);
            func_09AC9AC8_game_task(o, 2);
        }
        break;
    case 0xFA:
        func_09ABAA90_game_task(o);
        o->b4C1 &= 0xFD;
        func_09AC7378_game_task(o, 0);
        if (o->b4C1 & 1) {
            r = func_09ABDA28_game_task(o, o->b530);
        } else {
            o->h500 = 0;
            r = func_09ABAA90_game_task(o);
            func_09AC9AC8_game_task(o, 2);
        }
        break;
    case 0xFB:
        o->w638 &= ~0x200;
        r = o->p4F0;
        o->b53B++;
        if (o->b53A <= o->b53B) {
            if (o->b53C == 0) {
                o->b53B = -1;
                o->b53A = -1;
            } else {
                o->b53B = 0;
            }
        }
        break;
    case 0xFC:
        if (o->b6DB != 0) {
            func_09AC92B0_game_task(o, 1, D_09BB8AF8_game_task[o->b1E8].h0);
            o->b543 = o->b4B9;
        }
        o->h500 = 0;
        r = func_09ABAA90_game_task(o);
        o->b4C1 = 0;
        func_09AC9AC8_game_task(o, 2);
        break;
    case 0xFD:
        o->b4C1 &= 0xEF;
        if (o->b4C1 & 1) {
            r = func_09ABDA28_game_task(o, o->b530);
        } else {
            o->h500 = 0;
            r = func_09ABAA90_game_task(o);
            o->b6DE = 2;
        }
        break;
    case 0xFE: {
        f32 lim;

        func_09AB9070_game_task(o, &v60);
        d = vec_dist_xz(&v60, &o->pos);
        if (o->b1E8 == 2 || o->b1E8 == 0x24 || o->b1E8 == 0x47 || o->b1E8 == 7 || o->b1E8 == 0x32 || o->b1E8 == 0x37) {
            lim = 1000.0f;
        } else {
            lim = 500.0f;
        }
        if (d <= lim) {
            o->b533++;
            switch (o->b531) {
            case 0:
                i = 0;
                n = 0;
                if (o->b536 > 0) {
                    s8 t = o->b534;
                    u8 *p = buf;

                    do {
                        if (t != i) {
                            *p = i;
                            p++;
                            n++;
                        }
                        i++;
                    } while (i < o->b536);
                }
                if (n == 0) {
                    o->b534 = 0;
                } else {
                    o->b534 = buf[(s8)(o->h322 % n)];
                }
                break;
            case 1:
                o->b534 = func_09AC32F8_game_task(o, o->b532)[o->b533];
                break;
            case 2:
                o->b534 = o->b534 + 1;
                break;
            }
        }
        r = func_09ABDA28_game_task(o, o->b530);
        break;
    }
    case 0xFF:
        if (o->b533 < o->b535) {
            r = func_09ABDA28_game_task(o, o->b52F);
        } else {
            o->b4C1 &= 0xFE;
            r = func_09AB7390_game_task(o);
        }
        break;
    }
    return r;
}
