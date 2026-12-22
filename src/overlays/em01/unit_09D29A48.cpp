/* unit_09D29A48: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D29A48_em01.
 * Owns jump tables jtbl_09D44EA8_em01 (8 words) and jtbl_09D44EC8_em01
 * (19 words + 1 zero word). C++ for the virtual calls.
 */
#include "unk_game.h"
#pragma optimize_for_size off
#pragma exceptions off
#pragma opt_rebuildconditionals off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

struct Ent {
    u8 b0;
    u8 b1;
    u8 b2;
    char pad3[5];
};

struct Sub {
    char pad00[0x6];
    s16 h06; /* 0x06 */
    char pad08[0x18 - 0x8];
    s8 b18; /* 0x18 */
};

struct VObj {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual u8 v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84();
    virtual void v88(s32 a, s32 b, s32 c);
    char pad004[0x1D5 - 0x4];
    u8 b1D5; /* 0x1D5 */
    char pad1D6[0x1E8 - 0x1D6];
    u8 b1E8; /* 0x1E8 */
    char pad1E9[0x280 - 0x1E9];
    u8 b280; /* 0x280 */
    char pad281[0x286 - 0x281];
    u8 b286; /* 0x286 */
    char pad287[0x298 - 0x287];
    u8 b298; /* 0x298 */
    u8 b299; /* 0x299 */
    u16 h29A; /* 0x29A */
    char pad29C[0x2E4 - 0x29C];
    s16 h2E4; /* 0x2E4 */
    char pad2E6[0x322 - 0x2E6];
    u16 h322; /* 0x322 */
    char pad324[0x414 - 0x324];
    s32 w414; /* 0x414 */
    char pad418[0x41E - 0x418];
    s16 h41E; /* 0x41E */
    char pad420[0x4B5 - 0x420];
    u8 b4B5; /* 0x4B5 */
    u8 b4B6; /* 0x4B6 */
    u8 b4B7; /* 0x4B7 */
    char pad4B8[0x4BC - 0x4B8];
    s8 b4BC; /* 0x4BC */
    char pad4BD[0x4C0 - 0x4BD];
    u8 b4C0; /* 0x4C0 */
    char pad4C1[0x52D - 0x4C1];
    u8 b52D; /* 0x52D */
    char pad52E[0x570 - 0x52E];
    s16 h570; /* 0x570 */
    char pad572[0x580 - 0x572];
    Ent e580[8]; /* 0x580 */
    char pad5C0[0x5B2 - 0x5C0 + 0x10];
};

#define B(p, o) (*(u8 *)((char *)(p) + (o)))
#define SB(p, o) (*(s8 *)((char *)(p) + (o)))
#define UH(p, o) (*(u16 *)((char *)(p) + (o)))
#define W(p, o) (*(s32 *)((char *)(p) + (o)))

extern "C" {
extern Unk089CC438 *D_089CC438;
extern u16 D_09CE4808[];

extern s32 func_09AC9810(VObj *p);
extern void func_09AD3128(VObj *p);
extern f32 func_09AD84C0(VObj *p);
extern void func_09AD4E60(VObj *p);
extern void func_09AD35A8(VObj *p);
extern void func_09AD3370(VObj *p);
extern void func_09AD3238(VObj *p);
extern void func_09AD3538(VObj *p);
extern void func_09AD3458(VObj *p);
extern s32 func_09AC7908(VObj *p, s32 *out);
extern void func_09AD85A8(VObj *p, s32 *out);
extern void func_09AD09E8(VObj *p);
extern void func_09AD8550(VObj *p);
extern void func_09AD81B0(VObj *p);
extern void func_09AC9A20(VObj *p);
extern u8 func_09AD8588(VObj *p);
extern void func_09AC9A90(VObj *p);
extern void func_09AC9A58(VObj *p);
extern void func_09AD37F8(VObj *p, s16 n);
extern void func_09AD8278(VObj *p);
extern void func_09AD8248(VObj *p);
extern void func_09D2A508_em01(VObj *p);
}

static inline u16 quest_kind(u8 c) {
    u16 v = D_09CE4808[c];
    return (v != 0xFFFF) ? v : c;
}

static inline s32 flag20(VObj *p) {
    return (W(p, 0x638) & 0x20) != 0;
}

static inline s32 is_2A(VObj *p) {
    return (s32)(p->b1E8 == 0x2A);
}

extern "C" void func_09D29A48_em01(VObj *p) {
    Sub *q = (Sub *)((char *)p + 0x790);
    s32 out;
    u8 i;

    func_09AC9810(p);
    func_09AD3128(p);
    func_09AD84C0(p);
    if (p->b52D != 1 && !flag20(p)) {
        switch (quest_kind(D_089CC438->unk6AF10)) {
        case 2:
            if (B(p, 0x5F3) == 1) {
                if (p->b1E8 == 1 || p->b1E8 == 0x2A || p->b1E8 == 0x25) {
                    func_09AD35A8(p);
                    func_09AD4E60(p);
                } else {
                    func_09AD3370(p);
                }
                func_09AD3538(p);
            } else {
                func_09AD35A8(p);
                func_09AD3370(p);
                func_09AD3458(p);
                func_09AD4E60(p);
            }
            break;
        case 5:
            func_09AD35A8(p);
            break;
        case 6:
            func_09AD35A8(p);
            func_09AD3370(p);
            func_09AD3458(p);
            func_09AD4E60(p);
            func_09AD3238(p);
            break;
        case 3:
            func_09AD3238(p);
        case 4:
            func_09AD35A8(p);
            func_09AD3370(p);
            func_09AD3538(p);
            break;
        case 0x1A:
            if (p->b1E8 == 1 || p->b1E8 == 0x2A || p->b1E8 == 0x25) {
                func_09AD35A8(p);
                func_09AD3238(p);
                func_09AD3370(p);
                func_09AD3538(p);
                func_09AD4E60(p);
            } else {
                func_09AD3238(p);
                func_09AD3370(p);
                func_09AD3458(p);
            }
            break;
        case 0x1C:
            if (!(p->b1E8 == 1 || p->b1E8 == 0x2A || p->b1E8 == 0x25)) {
                func_09AD3370(p);
            }
            func_09AD3538(p);
            break;
        }
    }
    if (q->h06 != 0) {
        q->h06--;
    }
    switch ((u8)func_09AC7908(p, &out)) {
    case 1:
    case 2:
        if (p->b280 == 2) {
            p->v88(5, 2, 2);
        } else if (SB(p, 0x5F0) != 0) {
            p->v88(5, 1, 2);
        } else {
            p->v88(5, 0, 2);
        }
        break;
    case 3:
    case 4:
        if (SB(p, 0x5F0) != 0) {
            break;
        }
        func_09AD85A8(p, &out);
        func_09AD09E8(p);
        p->v88(4, 0xC, 2);
        break;
    case 5:
        if (p->b298 == 4 && p->b299 == 8) {
            break;
        }
        p->v88(4, 8, 2);
        break;
    case 6:
        if (SB(p, 0x5F0) != 0) {
            func_09AC9A20(p);
            p->v88(4, 0xE, 2);
            break;
        }
        if (p->b298 == 4 && p->b299 == 0xB) {
            break;
        }
        if (p->b298 == 4 && p->b299 == 8) {
            break;
        }
        func_09AC9A20(p);
        p->v88(4, 0xB, 2);
        break;
    case 7:
        if (func_09AD8588(p) == 1) {
            func_09AC9A90(p);
            if (SB(p, 0x5F0) != 0) {
                p->v88(6, 4, 2);
                break;
            }
            if (SB(p, 0x5F2) != 0) {
                p->v88(6, 5, 2);
                break;
            }
        }
        if (p->b298 == 0 && p->b299 == 0x1B) {
            break;
        }
        if (p->b298 == 4 && p->b299 == 8) {
            break;
        }
        func_09AC9A90(p);
        p->v88(0, 0x1B, 2);
        break;
    case 8:
        if (SB(p, 0x5F0) != 0) {
            func_09AC9A58(p);
            p->v88(0, 0x1D, 2);
            break;
        }
        if (SB(p, 0x5F2) != 0) {
            func_09AC9A58(p);
            p->v88(0, 0x14, 2);
            break;
        }
        if (p->b298 == 0 && p->b299 == 0x14) {
            break;
        }
        if (p->b298 == 4 && p->b299 == 8) {
            break;
        }
        func_09AC9A58(p);
        p->v88(0, 0x14, 2);
        break;
    case 10:
        switch (p->b299) {
        case 0x12:
            p->v88(0, 0x17, 2);
            p->b4B5 = 0;
            func_09AD37F8(p, p->h570);
            break;
        case 0x14:
            p->v88(0, 0x18, 2);
            p->b4B5 = 0;
            break;
        case 0x1B:
            p->v88(0, 0x1C, 2);
            p->b4B5 = 0;
            break;
        case 0x1D:
            p->v88(4, 0x12, 2);
            p->b4B5 = 0;
            break;
        case 0x1F:
            p->v88(4, 0x13, 2);
            p->b4B5 = 0;
            break;
        }
        break;
    case 11:
        p->v88(4, 4, 2);
        break;
    case 12:
        if (p->b280 == 2) {
            p->v88(4, 8, 2);
            break;
        }
        i = p->b286;
        switch (i) {
        case 0:
        case 7:
            p->v88(4, 0, 2);
            break;
        case 5:
        case 6:
            p->v88(4, 2, 2);
            break;
        case 1:
        case 2:
            p->v88(4, 3, 2);
            break;
        default:
            if (p->e580[i].b2 >= 2) {
                if (i != 3) {
                    if (is_2A(p) == 1) {
                        if (p->h322 & 1) {
                            p->v88(4, 6, 2);
                        } else {
                            p->v88(4, 5, 2);
                        }
                    } else {
                        p->v88(4, 5, 2);
                    }
                } else {
                    if (is_2A(p) == 1) {
                        if (p->h322 & 1) {
                            p->v88(4, 0x18, 2);
                        } else {
                            p->v88(4, 0x10, 2);
                        }
                    } else {
                        p->v88(4, 0x10, 2);
                    }
                }
            } else {
                p->v88(4, 1, 2);
            }
            break;
        }
        break;
    case 13:
        if (p->b280 == 2) {
            break;
        }
        p->v88(4, 0, 2);
        p->b4B5 = 0;
        break;
    case 17:
        if (SB(p, 0x5F0) != 0) {
            func_09AD8550(p);
            p->v88(4, 0x15, 2);
            break;
        }
        if (p->b298 == 4 && p->b299 == 0x14) {
            break;
        }
        if (p->b298 == 4 && p->b299 == 8) {
            break;
        }
        func_09AD8550(p);
        p->v88(4, 0x14, 2);
        break;
    case 18:
        func_09AD81B0(p);
        p->v88(4, 0x17, 2);
        break;
    case 0:
    case 9:
    case 14:
    case 15:
    case 16:
        break;
    }
    func_09AD8278(p);
    func_09AD8248(p);
    func_09D2A508_em01(p);
    if (p->b4B7 != 0) {
        func_09D2A508_em01(p);
        p->b4B7 = 0;
    }
    if (p->b298 == 2 && q->b18 == 1) {
        p->b4C0 = 2;
    }
}
