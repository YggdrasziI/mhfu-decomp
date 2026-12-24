/* unit_09D1DD58: module em55 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1DD58_em55.
 * Owns jump tables jtbl_09D2C0F8_em55, jtbl_09D2C118_em55 (8 words each)
 * and jtbl_09D2C138_em55 (19 words + 1 pad word). C++ for the virtual call.
 */
#include "unk_stage.h"
#include "unk_camera.h"
#include "unk_quest.h"
#include "unk_game.h"
#pragma optimize_for_size off
#pragma exceptions off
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

struct Ent {
    u8 b0;
    u8 b1;
    u8 b2;
    char pad3[5];
};

struct VObj {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84();
    virtual void v88(s32 a, u16 b, s32 c);
    char pad004[0x280 - 0x4];
    u8 b280; /* 0x280 */
    char pad281[0x286 - 0x281];
    u8 b286; /* 0x286 */
    char pad287[0x298 - 0x287];
    u8 b298; /* 0x298 */
    u8 b299; /* 0x299 */
    u16 h29A; /* 0x29A */
    char pad29C[0x2B8 - 0x29C];
    u8 b2B8; /* 0x2B8 */
    char pad2B9[0x480 - 0x2B9];
    s8 b480; /* 0x480 */
    char pad481[0x4B5 - 0x481];
    u8 b4B5; /* 0x4B5 */
    u8 b4B6; /* 0x4B6 */
    u8 b4B7; /* 0x4B7 */
    char pad4B8[0x580 - 0x4B8];
    Ent e580[2]; /* 0x580 */
    char pad590[0x592 - 0x590];
    u8 b592; /* 0x592 */
    char pad593[0x6DB - 0x593];
    u8 b6DB; /* 0x6DB */
    char pad6DC[0x790 - 0x6DC];
};

struct Sub {
    u8 b00;
    u8 b01;
    s16 h02;
    char pad04[0x23 - 0x4];
    s8 b23;
    s8 b24;
    s8 b25;
    s8 b26[3];
    s8 b29[4];
};

#define UH(p, o) (*(u16 *)((char *)(p) + (o)))

extern "C" {
extern Unk08A62C7C *D_08A62C7C;
extern Unk089CC438 *D_089CC438;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk09A4F060 *D_09A4F060;
extern u16 D_09CE4808[];
extern u16 D_09CE5008[];
extern u16 D_09CE5220[];

extern void func_09D1ABA8_em55(VObj *, Vec *);
extern void func_0886CE4C(Unk08A62C7C *, s32, Vec *);
extern s32 func_0886CDF8(Unk08A62C7C *, s32);
extern void func_0886CE10(Unk08A62C7C *, s32);
extern void func_09ACD758(VObj *, s32, s32, s32);
extern s32 func_09AC7908(VObj *p, s32 *out);
extern void func_09ACC930(VObj *p);
extern s32 func_0884FB38(Unk089CC438 *, s32);
extern s32 func_09AD7F00(VObj *p);
extern s32 func_0886A30C(Unk08A62C7C *, s32);
extern void func_08813B3C(Unk089CBBE4 *, VObj *);
extern void func_09AD8278(VObj *p);
extern void func_09AD8248(VObj *p);
extern void func_09D1E4A8_em55(VObj *p);
}

static inline u16 map_id(u16 id) {
    s32 v;

    if (id == 0xFFFF) {
        return id;
    }
    v = D_09CE5220[id];
    return (v != 0xFFFF) ? v : id;
}

static inline s32 cur_flag(Unk09A4F060 *g) {
    if (D_09CE4808[g->unk284] == 0xFFFF) {
        return 0;
    }
    return 1;
}

static inline u16 base_id(Unk09A4F060 *g, u16 id) {
    s32 f = cur_flag(g);
    if (f == D_09CE5008[id]) {
        return id;
    }
    return map_id(id);
}

static inline u16 conv_id(u16 id) {
    Unk09A4F060 *g = D_09A4F060;

    if (id == 0xFFFF) {
        return id;
    }
    return base_id(g, id);
}

static inline s32 func_test(u16 id) {
    if (id == 0xFFFF) {
        return 1;
    }
    return D_09CE5008[id] == 0;
}

static inline u16 func_id(u16 id) {
    if ((u8)func_test(id) == 1) {
        return id;
    }
    return map_id(id);
}

static inline u16 get_id(VObj *p) {
    u16 id = p->h29A;
    return id == 0xFFFF ? id : func_id(id);
}

extern "C" void func_09D1DD58_em55(VObj *p) {
    Sub *s = (Sub *)((char *)p + 0x790);
    Vec buf;
    s32 out;
    s32 i;
    s32 flag;

    if (s->b23 != -1) {
        func_09D1ABA8_em55(p, &buf);
        func_0886CE4C(D_08A62C7C, s->b23, &buf);
        s->b24 = func_0886CDF8(D_08A62C7C, s->b23);
        if (s->b24 <= 0) {
            func_0886CE10(D_08A62C7C, s->b23);
            s->b23 = -1;
        }
    }
    if (p->b480 != 0) {
        p->b480--;
        if (p->b480 <= 0) {
            p->b480 = 0;
        }
    }
    if (s->h02 != 0 && p->b298 != 6 && p->b6DB != 0) {
        s->h02--;
        if (s->h02 <= 0) {
            s->h02 = 0x96;
            func_09ACD758(p, 2, 0, 0);
        }
    }
    switch ((u8)func_09AC7908(p, &out)) {
    case 1:
    case 2:
        p->v88(5, 0, 2);
        break;
    case 3:
        if (p->b280 == 1) {
            if (p->b298 == 4 && p->b299 == 7) {
                break;
            }
            p->v88(4, 7, 2);
        } else {
            if (p->b298 == 4 && p->b299 == 0x15) {
                break;
            }
            p->v88(4, 0x15, 2);
        }
        break;
    case 17:
        func_09ACC930(p);
        break;
    case 12:
        if (p->b280 == 1) {
            i = p->b286;
            switch (i) {
            case 0:
            case 1:
                p->v88(4, 7, 2);
                break;
            case 3:
            case 4:
            case 5:
            case 6:
                if (s->b26[i] > 0) {
                    p->v88(4, i + 10, 2);
                } else {
                    p->v88(4, i + 6, 2);
                }
                break;
            case 2:
            case 7:
                if (p->e580[i].b2 >= 2) {
                    p->v88(4, 7, 2);
                } else {
                    p->v88(4, 0, 2);
                }
                break;
            }
            break;
        }
        flag = 1;
        for (i = 0; i < 4; i++) {
            if (s->b29[i] < 2) {
                flag = 0;
            }
        }
        if (flag == 1) {
            if (p->b298 == 3 && p->b299 == 1) {
                p->v88(4, 8, 2);
            } else {
                p->v88(4, 6, 2);
            }
            break;
        }
        i = p->b286;
        switch (i) {
        case 0:
        case 1:
        case 2:
        case 7:
            p->v88(4, 1, 2);
            break;
        case 3:
        case 4:
        case 5:
        case 6:
            if (s->b26[i] > 0) {
                p->v88(4, i + 14, 2);
            } else {
                p->v88(4, i - 1, 2);
            }
            break;
        }
        break;
    case 0:
    case 4:
    case 5:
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
    if (p->b592 >= 4) {
        p->b2B8 |= 1;
    }
    if (p->b592 >= 2) {
        p->b2B8 |= 8;
    }
    if (conv_id(p->h29A) == 14 && (u8)func_0884FB38(D_089CC438, 0x15A) == 0) {
        if (p->h29A == D_089CC438->unk6AF0E) {
            if ((u8)func_09AD7F00(p) == 1) {
                p->v88(6, 0, 0);
            }
        }
        goto skip;
    }
    switch (get_id(p)) {
    case 12:
        if (func_0886A30C(D_08A62C7C, 0) == 1 && p->b298 != 6 && p->b298 != 5) {
            p->b4B5 = 0;
            if (p->h29A == D_089CC438->unk6AF0E) {
                func_08813B3C(D_089CBBE4, p);
            }
            p->v88(6, 1, 0);
        }
        break;
    }
    func_09AD8278(p);
skip:
    func_09AD8248(p);
    func_09D1E4A8_em55(p);
    if (p->b4B7 != 0) {
        func_09D1E4A8_em55(p);
        p->b4B7 = 0;
    }
    if (p->b298 == 5 || (p->b298 == 3 && (u32)p->b299 < 2)) {
        p->b480 = 0;
    } else {
        p->b480 = 5;
    }
}
