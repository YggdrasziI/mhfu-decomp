/* unit_09D1DF00: module em33 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1DF00_em33.
 */
#include "unk_stage.h"
#include "unk_game.h"

/* Update step (meaning is a hypothesis): dispatches on the code returned
 * by func_09AC7908 (jump table jtbl_09D266E8_em33, 19 words) to virtual
 * slot 0x88, then a quest check on D_089CC438 with the id mapping of
 * func_09AFEA90_game_task. C++ for the virtual call.
 * The id-mapping inlines pass the id several times (by value with different
 * widths and by const reference): found by search for the register allocation,
 * a matching device, not evidence of the original source.
 */

#pragma optimize_for_size off
#pragma exceptions off
#pragma opt_rebuildconditionals off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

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
    char pad004[0x1F4 - 0x4];
    s32 w1F4; /* 0x1F4 */
    char pad1F8[0x280 - 0x1F8];
    u8 b280; /* 0x280 */
    char pad281[0x298 - 0x281];
    u8 b298; /* 0x298 */
    u8 b299; /* 0x299 */
    u16 h29A; /* 0x29A */
    char pad29C[0x360 - 0x29C];
    u16 h360; /* 0x360 */
    char pad362[0x4B7 - 0x362];
    u8 b4B7; /* 0x4B7 */
    char pad4B8[0x580 - 0x4B8];
    s16 h580; /* 0x580 */
};

#define B(p, o) (*(u8 *)((char *)(p) + (o)))
#define UH(p, o) (*(u16 *)((char *)(p) + (o)))

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk09A4F060 *D_09A4F060;
extern u16 D_09CE4808[];
extern u16 D_09CE5008[];
extern u16 D_09CE5220[];

extern s32 func_0884FB38(Unk089CC438 *, s32);
extern s32 func_09AC9810(VObj *p);
extern void func_09AD50E8(VObj *p);
extern void func_09AD4FC0(VObj *p, s32 a, s32 b);
extern s32 func_09AC7908(VObj *p, s32 *out);
extern void func_09AC9A20(VObj *p);
extern void func_09AC9A58(VObj *p);
extern void func_09ACC930(VObj *p);
extern void func_09AD8278(VObj *p);
extern void func_09AD8248(VObj *p);
extern void func_09D1E278_em33(VObj *p);
}

static inline u16 map_id(s32 id, const u16 &d, u16 e) {
    u16 v;

    if (e == 0xFFFF) {
        return id;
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

static inline u16 base_id(Unk09A4F060 *g, u32 id, const u16 &d, u16 e) {
    s32 f = cur_flag(g);
    if (f == D_09CE5008[d]) {
        return id;
    }
    return map_id(id, d, e);
}

static inline u16 conv_id(u16 id) {
    Unk09A4F060 *g = D_09A4F060;

    if (id == 0xFFFF) {
        return id;
    }
    return base_id(g, id, id, id);
}

extern "C" void func_09D1DF00_em33(VObj *p) {
    s32 out;
    s32 d;

    func_09AC9810(p);
    func_09AD50E8(p);
    func_09AD4FC0(p, 0, 1);
    switch ((u8)func_09AC7908(p, &out)) {
    case 1:
    case 2:
        p->w1F4 = p->h360 + 0x8000;
        p->v88(5, 0, 2);
        break;
    case 6:
        func_09AC9A20(p);
        p->v88(4, 3, 2);
        break;
    case 8:
        func_09AC9A58(p);
        p->v88(0, 8, 2);
        break;
    case 10:
        p->w1F4 = p->h360 + 0x8000;
        p->v88(4, 5, 2);
        break;
    case 12:
    case 13:
        d = p->h360 - p->w1F4;
        if ((u16)(d - 0x4000) < 0x8000 && p->h580 > 0 && p->b280 == 0) {
            if ((u16)d < 0x8000) {
                p->v88(4, 0, 2);
            } else {
                p->v88(4, 1, 2);
            }
            break;
        }
        p->w1F4 = p->h360 + 0x8000;
        p->v88(4, 2, 2);
        break;
    case 17:
        func_09ACC930(p);
        break;
    case 0:
    case 3:
    case 4:
    case 5:
    case 7:
    case 9:
    case 11:
    case 14:
    case 15:
    case 16:
    case 18:
        break;
    }
    switch (D_089CC438->unk6AF12) {
    case 0x28A2:
        if ((u8)func_0884FB38(D_089CC438, 0x153) == 0) {
            if (conv_id(p->h29A) == 0x6D && p->h29A == D_089CC438->unk6AF0E) {
                if (D_089CC438->unk422 == 1 && p->b298 != 6) {
                    p->v88(6, 1, 1);
                }
            }
            goto skip;
        }
        break;
    }
    func_09AD8278(p);
skip:
    func_09AD8248(p);
    func_09D1E278_em33(p);
    if (p->b4B7 != 0) {
        func_09D1E278_em33(p);
        p->b4B7 = 0;
    }
}
