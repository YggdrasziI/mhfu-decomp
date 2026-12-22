/* unit_09B152D8: 0x09B152D8-0x09B15D38, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B152D8_game_task.
 * Owns the jump table jtbl_09C0E1C8_game_task (0x09C0E1C8, 19 words; the
 * zero word at 0x09C0E214 after it stays in data).
 */
#include "unk_game.h"

/* func_09B152D8_game_task (game_task.ovl, ULES01213)
 *
 * Update step (meaning is a hypothesis): dispatches on the code returned
 * by func_09AC7908_game_task to virtual slot 0x88, choosing among four
 * variants by the angle between +0x360 and +0x1F4. VObj is a placeholder
 * class; field names are their offsets. Default (size) setting, no
 * pragma: the speed setting swaps the registers of the inlined id mapping.
 * `q` is initialised at its declaration (an assignment swaps s0/s1).
 */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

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
    char pad1F8[0x280 - 0x1F8];
    u8 b280; /* 0x280 */
    char pad281[0x298 - 0x281];
    u8 b298; /* 0x298 */
    u8 b299; /* 0x299 */
    u16 h29A; /* 0x29A */
    char pad29C[0x35E - 0x29C];
    s16 h35E; /* 0x35E */
    u16 h360; /* 0x360 */
    char pad362[0x4B0 - 0x362];
    s32 w4B0; /* 0x4B0 */
    s8 b4B4; /* 0x4B4 */
    u8 b4B5; /* 0x4B5 */
    u8 b4B6; /* 0x4B6 */
    u8 b4B7; /* 0x4B7 */
    u8 b4B8; /* 0x4B8 */
    u8 b4B9; /* 0x4B9 */
    u8 b4BA; /* 0x4BA */
    u8 b4BB; /* 0x4BB */
    char pad4BC[0x52D - 0x4BC];
    u8 b52D; /* 0x52D */
};

#define B(p, o) (*(u8 *)((char *)(p) + (o)))
#define UH(p, o) (*(u16 *)((char *)(p) + (o)))

extern "C" {
extern Unk089CC438 *D_089CC438;
extern u16 D_09CE5008[];
extern u16 D_09CE5220[];

extern s32 func_0884FB38(char *, s32);
extern s32 func_09AC76C8_game_task(VObj *p, char *other);
extern s32 func_09AC9640_game_task(VObj *p, u8 flag);
extern s32 func_09AC9810_game_task(VObj *p);
extern s32 func_09AC7908_game_task(VObj *p, s32 *out);
extern void func_09AC9A20_game_task(VObj *p);
extern void func_09AC9A58_game_task(VObj *p);
extern void func_09AD50E8_game_task(VObj *p);
extern void func_09AD4FC0_game_task(VObj *p, u16 a, u16 b);
extern void func_09AD35A8_game_task(VObj *p);
extern void func_09ABAEF0_game_task(VObj *p);
extern void func_09AD8550_game_task(VObj *p);
extern void func_09AD81B0_game_task(VObj *p);
extern void func_09AB4B68_game_task(VObj *p);
extern void func_09AD8278_game_task(VObj *p);
extern void func_09AD8248_game_task(VObj *p);
extern void func_09B160F0_game_task(VObj *p);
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

extern "C" void func_09B152D8_game_task(VObj *p) {
    char *q = (char *)p + 0x790;
    s32 r;
    s32 st;
    s32 out;
    u16 a;
    s32 d;
    u16 id;

    p->w4B0 = 0x3F99999A; /* 1.2f */
    if (p->b4B4 != 0) {
        p->h35E = 5;
    }
    func_09AC9810_game_task(p);
    func_09AD50E8_game_task(p);
    func_09AD4FC0_game_task(p, 0, 1);
    r = (u8)func_09AC76C8_game_task(p, q + 0x30);
    if (p->b4B4 == 0 && p->b4B9 == 0 && r != 0 && func_09AC9640_game_task(p, 4) == 0) {
        p->b4BB |= 4;
    }
    if (p->b52D != 1 && p->b4B9 == 1) {
        func_09AD35A8_game_task(p);
    }
    st = (u8)func_09AC7908_game_task(p, &out);
    switch (st) {
    case 1:
    case 2:
        a = p->h360;
        d = (u16)(a - p->w1F4);
        if (d >= 0x6000 && d < 0xA000) {
            p->w1F4 = a + 0x8000;
            p->v88(5, 0, 2);
        } else if (d >= 0x2000 && d < 0x6000) {
            p->w1F4 = a - 0x4000;
            p->v88(5, 2, 2);
        } else if (d >= 0xA000 && d < 0xE000) {
            p->w1F4 = a + 0x4000;
            p->v88(5, 3, 2);
        } else {
            p->w1F4 = a;
            p->v88(5, 1, 2);
        }
        break;
    case 5:
        if (p->b298 == 4 && p->b299 == 1) {
            break;
        }
        if (p->b298 == 4 && p->b299 == 2) {
            break;
        }
        if (p->b298 == 4 && p->b299 == 3) {
            break;
        }
        if (p->b298 == 4 && p->b299 == 4) {
            break;
        }
        a = p->h360;
        d = (u16)(a - p->w1F4);
        if (d >= 0x6000 && d < 0xA000) {
            p->w1F4 = a + 0x8000;
            p->v88(4, 1, 2);
        } else if (d >= 0x2000 && d < 0x6000) {
            p->w1F4 = a - 0x4000;
            p->v88(4, 3, 2);
        } else if (d >= 0xA000 && d < 0xE000) {
            p->w1F4 = a + 0x4000;
            p->v88(4, 4, 2);
        } else {
            p->w1F4 = a;
            p->v88(4, 2, 2);
        }
        break;
    case 6:
        if (p->b298 == 4 && p->b299 == 1) {
            break;
        }
        if (p->b298 == 4 && p->b299 == 2) {
            break;
        }
        if (p->b298 == 4 && p->b299 == 3) {
            break;
        }
        if (p->b298 == 4 && p->b299 == 4) {
            break;
        }
        func_09ABAEF0_game_task(p);
        func_09AC9A20_game_task(p);
        p->v88(4, 6, 2);
        break;
    case 7:
        p->v88(6, 1, 2);
        break;
    case 8:
        if (p->b298 == 4 && p->b299 == 1) {
            break;
        }
        if (p->b298 == 4 && p->b299 == 2) {
            break;
        }
        if (p->b298 == 4 && p->b299 == 3) {
            break;
        }
        if (p->b298 == 4 && p->b299 == 4) {
            break;
        }
        func_09AC9A58_game_task(p);
        p->v88(0, 7, 2);
        break;
    case 10:
        switch (p->b299) {
        case 0xD:
            p->v88(0, 0xE, 2);
            break;
        default:
            func_09ABAEF0_game_task(p);
            p->v88(0, 8, 2);
            break;
        }
        break;
    case 12:
        if (p->b280 == 2) {
            a = p->h360;
            d = (u16)(a - p->w1F4);
            if (d >= 0x6000 && d < 0xA000) {
                p->w1F4 = a + 0x8000;
                p->v88(4, 1, 2);
            } else if (d >= 0x2000 && d < 0x6000) {
                p->w1F4 = a - 0x4000;
                p->v88(4, 3, 2);
            } else if (d >= 0xA000 && d < 0xE000) {
                p->w1F4 = a + 0x4000;
                p->v88(4, 4, 2);
            } else {
                p->w1F4 = a;
                p->v88(4, 2, 2);
            }
        } else {
            p->v88(4, 0, 2);
        }
        break;
    case 17:
        if (p->b298 == 4 && p->b299 == 1) {
            break;
        }
        if (p->b298 == 4 && p->b299 == 2) {
            break;
        }
        if (p->b298 == 4 && p->b299 == 3) {
            break;
        }
        if (p->b298 == 4 && p->b299 == 4) {
            break;
        }
        if (p->b298 == 4 && p->b299 == 8) {
            break;
        }
        func_09AD8550_game_task(p);
        p->v88(4, 8, 2);
        break;
    case 18:
        func_09AD81B0_game_task(p);
        p->v88(4, 7, 2);
        break;
    case 0:
    case 3:
    case 4:
    case 9:
    case 11:
    case 13:
    case 14:
    case 15:
    case 16:
        break;
    }
    if (D_089CC438->unk6AF12 == 0x277D && p->b1E8 == 0x1B &&
        (u8)func_0884FB38((char *)D_089CC438, 0x141) == 0) {
        if (conv_id(p->h29A) == 0x75) {
            id = p->h29A;
            if (id == D_089CC438->unk6AF0E && D_089CC438->unk422 == 1 && p->b298 != 6) {
                p->v88(6, 2, 1);
            }
        }
        goto skip;
    }
    if (D_089CC438->unk6AF12 == 0x2778 && p->b1E8 == 0x4D &&
        (u8)func_0884FB38((char *)D_089CC438, 0x142) == 0) {
        if (conv_id(p->h29A) == 0x64) {
            id = p->h29A;
            if (id == D_089CC438->unk6AF0E && D_089CC438->unk422 == 1 && p->b298 != 6) {
                p->v88(6, 3, 1);
            }
        }
        goto skip;
    }
    if (p->b4B5 != 0) {
        func_09AB4B68_game_task(p);
        p->b4B5 = 0;
    }
    func_09AD8278_game_task(p);
skip:
    func_09AD8248_game_task(p);
    func_09B160F0_game_task(p);
    if (p->b4B7 != 0) {
        func_09B160F0_game_task(p);
        p->b4B7 = 0;
    }
}
