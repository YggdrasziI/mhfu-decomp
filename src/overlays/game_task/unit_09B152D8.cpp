/* unit_09B152D8: 0x09B152D8-0x09B15D38, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B152D8_game_task.
 * Owns the jump table jtbl_09C0E1C8_game_task (0x09C0E1C8, 19 words; the
 * zero word at 0x09C0E214 after it stays in data).
 */
#include "unk_objects.h"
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

#define B(p, o) (*(u8 *)((char *)(p) + (o)))
#define UH(p, o) (*(u16 *)((char *)(p) + (o)))

extern "C" {
extern Unk089CC438 *D_089CC438;
extern u16 D_09CE5008[];
extern u16 D_09CE5220[];

extern s32 func_0884FB38(Unk089CC438 *, s32);
extern s32 func_09AC76C8_game_task(Unk09AC46B0 *p, char *other);
extern s32 func_09AC9640_game_task(Unk09AC46B0 *p, u8 flag);
extern s32 func_09AC9810_game_task(Unk09AC46B0 *p);
extern s32 func_09AC7908_game_task(Unk09AC46B0 *p, s32 *out);
extern void func_09AC9A20_game_task(Unk09AC46B0 *p);
extern void func_09AC9A58_game_task(Unk09AC46B0 *p);
extern void func_09AD50E8_game_task(Unk09AC46B0 *p);
extern void func_09AD4FC0_game_task(Unk09AC46B0 *p, u16 a, u16 b);
extern void func_09AD35A8_game_task(Unk09AC46B0 *p);
extern void func_09ABAEF0_game_task(Unk09AC46B0 *p);
extern void func_09AD8550_game_task(Unk09AC46B0 *p);
extern void func_09AD81B0_game_task(Unk09AC46B0 *p);
extern void func_09AB4B68_game_task(Unk09AC46B0 *p);
extern void func_09AD8278_game_task(Unk09AC46B0 *p);
extern void func_09AD8248_game_task(Unk09AC46B0 *p);
extern void func_09B160F0_game_task(Unk09AC46B0 *p);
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

extern "C" void func_09B152D8_game_task(Unk09AC46B0 *p) {
    char *q = p->unk790;
    s32 r;
    s32 st;
    s32 out;
    u16 a;
    s32 d;
    u16 id;

    *(s32 *)&p->unk4B0 = 0x3F99999A; /* 1.2f */
    if (*(s8 *)&p->unk4B4 != 0) {
        p->unk35E = 5;
    }
    func_09AC9810_game_task(p);
    func_09AD50E8_game_task(p);
    func_09AD4FC0_game_task(p, 0, 1);
    r = (u8)func_09AC76C8_game_task(p, q + 0x30);
    if (*(s8 *)&p->unk4B4 == 0 && p->unk4B9 == 0 && r != 0 && func_09AC9640_game_task(p, 4) == 0) {
        p->unk4BB |= 4;
    }
    if (p->unk52D != 1 && p->unk4B9 == 1) {
        func_09AD35A8_game_task(p);
    }
    st = (u8)func_09AC7908_game_task(p, &out);
    switch (st) {
    case 1:
    case 2:
        a = p->unk360;
        d = (u16)(a - p->unk1F4);
        if (d >= 0x6000 && d < 0xA000) {
            p->unk1F4 = a + 0x8000;
            p->vfunc_88(5, 0, 2);
        } else if (d >= 0x2000 && d < 0x6000) {
            p->unk1F4 = a - 0x4000;
            p->vfunc_88(5, 2, 2);
        } else if (d >= 0xA000 && d < 0xE000) {
            p->unk1F4 = a + 0x4000;
            p->vfunc_88(5, 3, 2);
        } else {
            p->unk1F4 = a;
            p->vfunc_88(5, 1, 2);
        }
        break;
    case 5:
        if (p->unk298 == 4 && p->unk299 == 1) {
            break;
        }
        if (p->unk298 == 4 && p->unk299 == 2) {
            break;
        }
        if (p->unk298 == 4 && p->unk299 == 3) {
            break;
        }
        if (p->unk298 == 4 && p->unk299 == 4) {
            break;
        }
        a = p->unk360;
        d = (u16)(a - p->unk1F4);
        if (d >= 0x6000 && d < 0xA000) {
            p->unk1F4 = a + 0x8000;
            p->vfunc_88(4, 1, 2);
        } else if (d >= 0x2000 && d < 0x6000) {
            p->unk1F4 = a - 0x4000;
            p->vfunc_88(4, 3, 2);
        } else if (d >= 0xA000 && d < 0xE000) {
            p->unk1F4 = a + 0x4000;
            p->vfunc_88(4, 4, 2);
        } else {
            p->unk1F4 = a;
            p->vfunc_88(4, 2, 2);
        }
        break;
    case 6:
        if (p->unk298 == 4 && p->unk299 == 1) {
            break;
        }
        if (p->unk298 == 4 && p->unk299 == 2) {
            break;
        }
        if (p->unk298 == 4 && p->unk299 == 3) {
            break;
        }
        if (p->unk298 == 4 && p->unk299 == 4) {
            break;
        }
        func_09ABAEF0_game_task(p);
        func_09AC9A20_game_task(p);
        p->vfunc_88(4, 6, 2);
        break;
    case 7:
        p->vfunc_88(6, 1, 2);
        break;
    case 8:
        if (p->unk298 == 4 && p->unk299 == 1) {
            break;
        }
        if (p->unk298 == 4 && p->unk299 == 2) {
            break;
        }
        if (p->unk298 == 4 && p->unk299 == 3) {
            break;
        }
        if (p->unk298 == 4 && p->unk299 == 4) {
            break;
        }
        func_09AC9A58_game_task(p);
        p->vfunc_88(0, 7, 2);
        break;
    case 10:
        switch (p->unk299) {
        case 0xD:
            p->vfunc_88(0, 0xE, 2);
            break;
        default:
            func_09ABAEF0_game_task(p);
            p->vfunc_88(0, 8, 2);
            break;
        }
        break;
    case 12:
        if (p->unk280 == 2) {
            a = p->unk360;
            d = (u16)(a - p->unk1F4);
            if (d >= 0x6000 && d < 0xA000) {
                p->unk1F4 = a + 0x8000;
                p->vfunc_88(4, 1, 2);
            } else if (d >= 0x2000 && d < 0x6000) {
                p->unk1F4 = a - 0x4000;
                p->vfunc_88(4, 3, 2);
            } else if (d >= 0xA000 && d < 0xE000) {
                p->unk1F4 = a + 0x4000;
                p->vfunc_88(4, 4, 2);
            } else {
                p->unk1F4 = a;
                p->vfunc_88(4, 2, 2);
            }
        } else {
            p->vfunc_88(4, 0, 2);
        }
        break;
    case 17:
        if (p->unk298 == 4 && p->unk299 == 1) {
            break;
        }
        if (p->unk298 == 4 && p->unk299 == 2) {
            break;
        }
        if (p->unk298 == 4 && p->unk299 == 3) {
            break;
        }
        if (p->unk298 == 4 && p->unk299 == 4) {
            break;
        }
        if (p->unk298 == 4 && p->unk299 == 8) {
            break;
        }
        func_09AD8550_game_task(p);
        p->vfunc_88(4, 8, 2);
        break;
    case 18:
        func_09AD81B0_game_task(p);
        p->vfunc_88(4, 7, 2);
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
    if (D_089CC438->unk6AF12 == 0x277D && p->unk1E8 == 0x1B &&
        (u8)func_0884FB38(D_089CC438, 0x141) == 0) {
        if (conv_id(p->unk29A) == 0x75) {
            id = p->unk29A;
            if (id == D_089CC438->unk6AF0E && D_089CC438->unk422 == 1 && p->unk298 != 6) {
                p->vfunc_88(6, 2, 1);
            }
        }
        goto skip;
    }
    if (D_089CC438->unk6AF12 == 0x2778 && p->unk1E8 == 0x4D &&
        (u8)func_0884FB38(D_089CC438, 0x142) == 0) {
        if (conv_id(p->unk29A) == 0x64) {
            id = p->unk29A;
            if (id == D_089CC438->unk6AF0E && D_089CC438->unk422 == 1 && p->unk298 != 6) {
                p->vfunc_88(6, 3, 1);
            }
        }
        goto skip;
    }
    if (p->unk4B5 != 0) {
        func_09AB4B68_game_task(p);
        p->unk4B5 = 0;
    }
    func_09AD8278_game_task(p);
skip:
    func_09AD8248_game_task(p);
    func_09B160F0_game_task(p);
    if (p->unk4B7 != 0) {
        func_09B160F0_game_task(p);
        p->unk4B7 = 0;
    }
}
