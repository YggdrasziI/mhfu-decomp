/* unit_09AE57A8: 0x09AE57A8-0x09AE63E8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE57A8_game_task.
 */
#include "unk_game.h"

/* func_09AE57A8_game_task (game_task.ovl, ULES01213)
 *
 * Update step (meaning is a hypothesis): dispatches on the code returned
 * by func_09AC7908_game_task (jump table jtbl_09C0D410_game_task, 19 words)
 * to virtual slot 0x88; the byte at +0x286 selects through a second table
 * (jtbl_09C0D3F0_game_task, 8 words). VObj is a placeholder class; field
 * names are their offsets.
 */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

typedef struct {
    u8 b0;
    u8 b1;
    u8 b2;
    u8 pad3[5];
} Ent580;

struct VObj {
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
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6C();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7C();
    virtual void v80();
    virtual void v84();
    virtual void v88(s32 a, s32 b, s32 c);
    char pad004[0x1E8 - 0x4];
    u8 b1E8; /* 0x1E8 */
    char pad1E9[0x1F4 - 0x1E9];
    s32 w1F4; /* 0x1F4 */
    char pad1F8[0x204 - 0x1F8];
    f32 f204; /* 0x204 */
    char pad208[0x280 - 0x208];
    u8 b280; /* 0x280 */
    char pad281[0x286 - 0x281];
    u8 b286; /* 0x286 */
    char pad287[0x298 - 0x287];
    u8 b298; /* 0x298 */
    u8 b299; /* 0x299 */
    u16 h29A; /* 0x29A */
    char pad29C[0x2A0 - 0x29C];
    f32 f2A0; /* 0x2A0 */
    char pad2A4[0x2A8 - 0x2A4];
    f32 f2A8; /* 0x2A8 */
    char pad2AC[0x2CC - 0x2AC];
    f32 f2CC; /* 0x2CC */
    char pad2D0[0x360 - 0x2D0];
    u16 h360; /* 0x360 */
    char pad362[0x410 - 0x362];
    s32 w410; /* 0x410 */
    char pad414[0x4AE - 0x414];
    s16 h4AE; /* 0x4AE */
    char pad4B0[0x4B5 - 0x4B0];
    u8 b4B5; /* 0x4B5 */
    char pad4B6[0x4B7 - 0x4B6];
    u8 b4B7; /* 0x4B7 */
    char pad4B8[0x52D - 0x4B8];
    u8 b52D; /* 0x52D */
    char pad52E[0x580 - 0x52E];
    Ent580 e580[8]; /* 0x580 */
    char pad5C0[0x5F0 - 0x5C0];
    s8 b5F0; /* 0x5F0 */
    char pad5F1[0x638 - 0x5F1];
    s32 w638; /* 0x638 */
};

#define B(p, o) (*(u8 *)((char *)(p) + (o)))
#define UH(p, o) (*(u16 *)((char *)(p) + (o)))

extern "C" {
extern Unk089CC438 *D_089CC438;
extern u16 D_09CE5008[];
extern u16 D_09CE5220[];

extern s32 func_08865BAC(void *);
extern s32 func_0884FB38(char *, s32);
extern s32 func_09AC9810_game_task(VObj *p);
extern void func_09AD3128_game_task(VObj *p);
extern s32 func_09AE8C80_game_task(VObj *p);
extern void func_09AE93A8_game_task(VObj *p);
extern void func_09AE93E8_game_task(VObj *p);
extern void func_09AD35A8_game_task(VObj *p);
extern s32 func_09AC7908_game_task(VObj *p, s32 *out);
extern void func_09ACC930_game_task(VObj *p);
extern void func_09AD8550_game_task(VObj *p);
extern void func_09AD81B0_game_task(VObj *p);
extern void func_09AC9A20_game_task(VObj *p);
extern void func_09AC9A58_game_task(VObj *p);
extern void func_09AD8278_game_task(VObj *p);
extern void func_09AD8248_game_task(VObj *p);
extern void func_09AE63E8_game_task(VObj *p);
}

static inline bool is_plain(u16 id) {
    if (id == 0xFFFF) {
        return true;
    }
    return D_09CE5008[id] == 0;
}

static inline u16 map_id(u16 id) {
    u16 v;

    if (id == 0xFFFF) {
        return id;
    }
    v = D_09CE5220[id];
    return (v != 0xFFFF) ? v : id;
}

static inline u16 base_id(u16 id) {
    if (is_plain(id) == 1) {
        return id;
    }
    return map_id(id);
}

static inline u16 conv_id(u16 id) {
    if (id == 0xFFFF) {
        return id;
    }
    return base_id(id);
}

extern "C" void func_09AE57A8_game_task(VObj *p) {
    s32 out;
    u16 id;
    f32 t;

    func_09AC9810_game_task(p);
    func_09AD3128_game_task(p);
    if ((u8)func_08865BAC(p) == 1) {
        if ((s32)((p->w410 & 0x40) != 0) == 0 && p->b280 == 4) {
            if ((u8)func_09AE8C80_game_task(p) == 0) {
                func_09AE93A8_game_task(p);
            }
        } else if ((s32)((bool)(p->w410 & 0x40)) == 0 && p->b280 == 0) {
            if ((u8)func_09AE8C80_game_task(p) == 1) {
                func_09AE93E8_game_task(p);
            }
        }
    }
    if (p->b52D != 1 && (s32)((p->w638 & 0x20) != 0) == 0 && p->b1E8 == 8 &&
        p->h4AE != 1) {
        func_09AD35A8_game_task(p);
    }
    switch ((u8)func_09AC7908_game_task(p, &out)) {
    case 1:
    case 2:
        if (p->b5F0 != 0) {
            p->v88(5, 1, 2);
            break;
        }
        switch (p->b280) {
        case 4:
        case 1:
            p->v88(5, 2, 2);
            break;
        case 2:
            if (p->f204 >= p->f2A0) {
                p->v88(5, 5, 2);
            } else {
                p->v88(5, 2, 2);
            }
            break;
        case 0:
        default:
            p->v88(5, 0, 2);
            break;
        }
        break;
    case 17:
        if (p->b280 == 4) {
            func_09ACC930_game_task(p);
            break;
        }
        if (p->b298 == 4 && p->b299 == 0x16) {
            break;
        }
        if (p->b298 == 4 && p->b299 == 0x17) {
            break;
        }
        if (p->b298 == 4 && p->b299 == 6) {
            break;
        }
        func_09AD8550_game_task(p);
        if ((u16)(p->h360 - p->w1F4) > 0x8000) {
            p->v88(4, 0x16, 2);
        } else {
            p->v88(4, 0x17, 2);
        }
        break;
    case 18:
        func_09AD81B0_game_task(p);
        p->v88(4, 0x15, 2);
        break;
    case 15:
        if (p->b280 == 4) {
            p->v88(4, 0x12, 2);
        }
        break;
    case 5:
        if (p->b298 == 4 && p->b299 == 6) {
            break;
        }
        if (p->b298 == 4 && p->b299 == 0x11) {
            break;
        }
        if (p->b298 == 4 && p->b299 == 0x12) {
            break;
        }
        p->v88(4, 6, 2);
        break;
    case 6:
        if (!(p->b298 == 4 && p->b299 == 0xB) && !(p->b298 == 4 && p->b299 == 6) &&
            !(p->b298 == 4 && p->b299 == 7) && p->b280 == 1) {
            func_09AC9A20_game_task(p);
            p->v88(4, 7, 2);
            break;
        }
        if (!(p->b298 == 4 && p->b299 == 0xB) && !(p->b298 == 4 && p->b299 == 6) &&
            !(p->b298 == 4 && p->b299 == 7) && p->b280 == 0) {
            func_09AC9A20_game_task(p);
            p->v88(4, 0xB, 2);
            break;
        }
        if (p->b298 == 4 && p->b299 == 6) {
            break;
        }
        if (p->b298 == 4 && p->b299 == 0x11) {
            break;
        }
        if (p->b298 == 4 && p->b299 == 0x12) {
            break;
        }
        if (p->b280 == 4) {
            func_09AC9A20_game_task(p);
            p->v88(4, 0x11, 2);
        }
        break;
    case 7:
        p->v88(6, 2, 2);
        break;
    case 8:
        if (!(p->b298 == 4 && p->b299 == 6) && !(p->b298 == 4 && p->b299 == 0x11) &&
            !(p->b298 == 4 && p->b299 == 0x12) && p->b280 == 4) {
            p->v88(4, 0x11, 2);
            break;
        }
        if (!(p->b298 == 0 && p->b299 == 0xE) && !(p->b298 == 4 && p->b299 == 6) &&
            p->b280 == 1) {
            func_09AC9A58_game_task(p);
            p->v88(0, 0xE, 2);
            break;
        }
        if (p->b298 == 0 && p->b299 == 5) {
            break;
        }
        if (p->b298 == 4 && p->b299 == 6) {
            break;
        }
        if (p->b280 == 0) {
            func_09AC9A58_game_task(p);
            p->v88(0, 5, 2);
        }
        break;
    case 10:
        switch (p->b299) {
        case 5:
            p->v88(0, 6, 2);
            p->b4B5 = 0;
            break;
        case 0xE:
            p->v88(0, 0xF, 2);
            p->b4B5 = 0;
            break;
        case 0x12:
            p->v88(0, 0x13, 2);
            p->b4B5 = 0;
            break;
        case 0x29:
            p->v88(0, 0x2A, 2);
            p->b4B5 = 0;
            break;
        }
        break;
    case 12:
    case 16:
        switch (p->b280) {
        case 0:
        case 3:
            switch (p->b286) {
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
                if ((s32)(p->e580[p->b286].b2 < 2) == 0) {
                    if (p->b286 != 3) {
                        p->v88(4, 5, 2);
                    } else {
                        p->v88(4, 0x14, 2);
                    }
                } else {
                    p->v88(4, 1, 2);
                }
                break;
            }
            break;
        case 1:
            p->v88(4, 4, 2);
            break;
        case 2:
            p->v88(4, 6, 2);
            break;
        case 4:
            p->v88(4, 0x11, 2);
            break;
        }
        break;
    case 13:
        if (p->b280 != 2) {
            p->v88(4, 0, 2);
            p->b4B5 = 0;
        }
        break;
    case 0:
    case 3:
    case 4:
    case 9:
    case 11:
    case 14:
        break;
    }
    if (D_089CC438->unk6AF12 == 0x2784 && (u8)func_0884FB38((char *)D_089CC438, 0x144) == 0 &&
        conv_id(p->h29A) == 0x91) {
        id = p->h29A;
        if (id == D_089CC438->unk6AF0E && D_089CC438->unk422 == 1 && p->b298 != 6) {
            if (p->b1E8 == 8) {
                p->v88(6, 0, 1);
            } else {
                p->v88(6, 1, 1);
            }
        }
    } else {
        func_09AD8278_game_task(p);
    }
    func_09AD8248_game_task(p);
    func_09AE63E8_game_task(p);
    if (p->b4B7 != 0) {
        func_09AE63E8_game_task(p);
        p->b4B7 = 0;
    }
    if ((s32)((p->w410 & 0x40) != 0) != 0 || (s32)((p->w410 & 0x20) != 0) != 0) {
        if (p->h29A == D_089CC438->unk6AF0E) {
            if (p->b280 == 4) {
                if (p->f204 > p->f2A0 - p->f2A8) {
                    p->f204 = p->f2A0 - p->f2A8;
                }
                t = p->f2A0 - 1000.0f;
                if (p->f2CC >= t) {
                    p->f2CC = t;
                }
                if (p->f204 < p->f2CC) {
                    p->f204 = p->f2CC;
                }
            }
            if (p->b280 == 0) {
                p->f2CC = p->f2A0;
                if (p->f204 < p->f2CC) {
                    p->f204 = p->f2CC;
                }
            }
        }
    }
}
