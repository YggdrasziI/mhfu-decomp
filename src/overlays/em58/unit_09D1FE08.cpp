/* unit_09D1FE08: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1FE08_em58.
 * Owns jump table jtbl_09D2AE28_em58 (19 words + 1 pad word). C++ for the
 * virtual calls.
 * The inlined conv_id/base_id/map_id chain on +0x29A passes the id twice to
 * base_id, which takes `const s32 &`, with opt_dead_assignments off: found by
 * search, a matching device, not evidence of the original source.
 */
#include "unk_stage.h"
#include "unk_quest.h"
#include "unk_game.h"
#pragma optimize_for_size off
#pragma exceptions off
#pragma opt_dead_assignments off
#pragma opt_rebuildconditionals off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

struct VObj {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84();
    virtual void v88(s32 a, s32 b, s32 c);
    char pad004[0x1E8 - 0x4];
    u8 b1E8; /* 0x1E8 */
    char pad1E9[0x204 - 0x1E9];
    f32 f204; /* 0x204 */
    char pad208[0x280 - 0x208];
    u8 b280; /* 0x280 */
    char pad281[0x298 - 0x281];
    u8 b298; /* 0x298 */
    u8 b299; /* 0x299 */
    u16 h29A; /* 0x29A */
    char pad29C[0x2CC - 0x29C];
    f32 f2CC; /* 0x2CC */
    char pad2D0[0x480 - 0x2D0];
    s8 b480; /* 0x480 */
    char pad481[0x4B6 - 0x481];
    u8 b4B6; /* 0x4B6 */
    u8 b4B7; /* 0x4B7 */
    char pad4B8[0x4C0 - 0x4B8];
    u8 b4C0; /* 0x4C0 */
    char pad4C1[0x6DB - 0x4C1];
    u8 b6DB; /* 0x6DB */
    char pad6DC[0x790 - 0x6DC];
};

struct Sub {
    char pad00[0x2];
    s16 h02; /* 0x02 */
    char pad04[0x3E - 0x4];
    u8 b3E; /* 0x3E */
    char pad3F[0x44 - 0x3F];
    s8 b44; /* 0x44 */
    char pad45;
    s8 b46; /* 0x46 */
    s8 b47; /* 0x47 */
    u8 b48; /* 0x48 */
};

#define UH(p, o) (*(u16 *)((char *)(p) + (o)))

extern "C" {
extern Unk08A62C7C *D_08A62C7C;
extern Unk089CC438 *D_089CC438;
extern Unk09A4F060 *D_09A4F060;
extern u16 D_09CE4808[];
extern u16 D_09CE5008[];
extern u16 D_09CE5220[];

extern void func_09D1ADA0_em58(VObj *, Vec *);
extern void func_0886CE4C(Unk08A62C7C *, s32, Vec *);
extern s32 func_0886CDF8(Unk08A62C7C *, s32);
extern void func_0886CE10(Unk08A62C7C *, s32);
extern void func_09ACD758(VObj *, s32, s32, s32);
extern s32 func_09AC7908(VObj *p, s32 *out);
extern void func_09ACC930(VObj *p);
extern s32 func_0884FB38(Unk089CC438 *, s32);
extern s32 func_09AD7F00(VObj *p);
extern void func_09AD8278(VObj *p);
extern void func_09AD8248(VObj *p);
extern void func_09D204A0_em58(VObj *p);
extern s32 func_09D21448_em58(VObj *p);
}

static inline u16 map_id(s32 id, const u16 & d, s32 e) {
    u16 v;

    if (e == 0xFFFF) {
        return d;
    }
    v = D_09CE5220[d];
    return (v != 0xFFFF) ? v : id;
}

static inline s32 cur_flag(Unk09A4F060 *g) {
    if (D_09CE4808[g->unk284] == 0xFFFF) {
        return 0;
    }
    return 1;
}

static inline u16 base_id(Unk09A4F060 *g, u32 id, const u16 & d, const s32 & e) {
    s32 f = cur_flag(g);
    if (f == D_09CE5008[d]) {
        return d;
    }
    return map_id(id, d, e);
}

static inline u16 conv_id(u16 id, s32 e) {
    Unk09A4F060 *g = D_09A4F060;

    if (e == 0xFFFF) {
        return id;
    }
    return base_id(g, id, id, e);
}

extern "C" void func_09D1FE08_em58(VObj *p) {
    Sub *s = (Sub *)((char *)p + 0x790);
    Vec buf;
    s32 out;
    s32 id;

    if (s->b46 != -1) {
        func_09D1ADA0_em58(p, &buf);
        func_0886CE4C(D_08A62C7C, s->b46, &buf);
        s->b47 = func_0886CDF8(D_08A62C7C, s->b46);
        if (s->b47 <= 0) {
            func_0886CE10(D_08A62C7C, s->b46);
            s->b46 = -1;
        }
    }
    if (p->b1E8 == 0x48) {
        p->b4B6 = 2;
    } else if (s->h02 != 0 && p->b298 != 6 && p->b6DB != 0) {
        s->h02--;
        if (s->h02 <= 0) {
            s->h02 = 0x96;
            func_09ACD758(p, 2, 0, 0);
        }
    }
    if (p->b480 != 0) {
        p->b480--;
        if (p->b480 <= 0) {
            p->b480 = 0;
        }
    }
    switch ((u8)func_09AC7908(p, &out)) {
    case 1:
    case 2:
        if (p->b280 == 0) {
            p->v88(5, 0, 2);
        } else {
            p->v88(5, 1, 2);
        }
        break;
    case 17:
        func_09ACC930(p);
        break;
    case 5:
        if (p->b298 == 3 && (u32)(p->b299 - 0x11) < 2) {
            p->v88(4, 0xE, 2);
        } else {
            p->v88(4, 0xF, 2);
        }
        break;
    case 12:
        if (p->b280 == 0) {
            if (p->b298 == 0 && p->b299 == 2) {
                p->v88(4, 8, 2);
            } else if (s->b3E != 2) {
                switch (s->b3E) {
                case 0:
                    p->v88(4, 9, 2);
                    break;
                case 1:
                    p->v88(4, 0xA, 2);
                    break;
                }
            } else {
                switch (s->b44) {
                case 0:
                    p->v88(4, 0, 2);
                    break;
                case 1:
                    p->v88(4, 0xC, 2);
                    break;
                case 2:
                    p->v88(4, 0xB, 2);
                    break;
                }
            }
        } else if (p->b298 == 2 && p->b299 == 1) {
            p->v88(4, 0xD, 2);
        } else {
            switch (s->b3E) {
            case 0:
                switch (s->b44) {
                case 0:
                    p->v88(4, 3, 2);
                    break;
                case 1:
                    p->v88(4, 3, 2);
                    break;
                case 2:
                    p->v88(4, 2, 2);
                    break;
                }
                break;
            case 1:
                p->v88(4, 3, 2);
                break;
            case 2:
                switch (s->b44) {
                case 0:
                    if (p->f204 > 1100.0f + p->f2CC) {
                        p->v88(4, 1, 2);
                    } else {
                        p->v88(4, 0, 2);
                    }
                    break;
                case 1:
                    p->v88(4, 5, 2);
                    break;
                case 2:
                    p->v88(4, 4, 2);
                    break;
                }
                break;
            }
        }
        break;
    case 0:
    case 3:
    case 4:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 13:
    case 14:
    case 15:
    case 16:
    case 18:
        break;
    }
    if (p->b1E8 == 0x3A && (u8)func_0884FB38(D_089CC438, 0x162) == 0 &&
        (id = p->h29A, conv_id(p->h29A, id)) == 0x79) {
        if (id == D_089CC438->unk6AF0E) {
            if ((u8)func_09AD7F00(p) == 1) {
                p->v88(6, 0, 0);
            }
        }
        goto skip;
    }
    func_09AD8278(p);
skip:
    func_09AD8248(p);
    func_09D204A0_em58(p);
    if (p->b4B7 != 0) {
        func_09D204A0_em58(p);
        p->b4B7 = 0;
    }
    if (s->b48 != 0) {
        p->b4C0 = 2;
    }
    if ((u8)func_09D21448_em58(p) == 1) {
        p->b480 = 0;
    } else {
        p->b480 = 5;
    }
}
