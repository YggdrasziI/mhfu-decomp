/* unit_09AE57A8: 0x09AE57A8-0x09AE63E8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE57A8_game_task.
 */
#include "unk_objects.h"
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

#define B(p, o) (*(u8 *)((char *)(p) + (o)))
#define UH(p, o) (*(u16 *)((char *)(p) + (o)))

extern "C" {
extern Unk089CC438 *D_089CC438;
extern u16 D_09CE5008[];
extern u16 D_09CE5220[];

extern u8 func_08865BAC(void *);
extern s32 func_0884FB38(Unk089CC438 *, s32);
extern s32 func_09AC9810_game_task(Unk09AC46B0 *p);
extern void func_09AD3128_game_task(Unk09AC46B0 *p);
extern s32 func_09AE8C80_game_task(Unk09AC46B0 *p);
extern void func_09AE93A8_game_task(Unk09AC46B0 *p);
extern void func_09AE93E8_game_task(Unk09AC46B0 *p);
extern void func_09AD35A8_game_task(Unk09AC46B0 *p);
extern s32 func_09AC7908_game_task(Unk09AC46B0 *p, s32 *out);
extern void func_09ACC930_game_task(Unk09AC46B0 *p);
extern void func_09AD8550_game_task(Unk09AC46B0 *p);
extern void func_09AD81B0_game_task(Unk09AC46B0 *p);
extern void func_09AC9A20_game_task(Unk09AC46B0 *p);
extern void func_09AC9A58_game_task(Unk09AC46B0 *p);
extern void func_09AD8278_game_task(Unk09AC46B0 *p);
extern void func_09AD8248_game_task(Unk09AC46B0 *p);
extern void func_09AE63E8_game_task(Unk09AC46B0 *p);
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

extern "C" void func_09AE57A8_game_task(Unk09AC46B0 *p) {
    s32 out;
    u16 id;
    f32 t;

    func_09AC9810_game_task(p);
    func_09AD3128_game_task(p);
    if ((u8)func_08865BAC(p) == 1) {
        if ((s32)((p->unk410 & 0x40) != 0) == 0 && p->unk280 == 4) {
            if ((u8)func_09AE8C80_game_task(p) == 0) {
                func_09AE93A8_game_task(p);
            }
        } else if ((s32)((bool)(p->unk410 & 0x40)) == 0 && p->unk280 == 0) {
            if ((u8)func_09AE8C80_game_task(p) == 1) {
                func_09AE93E8_game_task(p);
            }
        }
    }
    if (p->unk52D != 1 && (s32)((p->unk638 & 0x20) != 0) == 0 && p->unk1E8 == 8 &&
        p->unk4AE != 1) {
        func_09AD35A8_game_task(p);
    }
    switch ((u8)func_09AC7908_game_task(p, &out)) {
    case 1:
    case 2:
        if (*(s8 *)&p->unk5F0 != 0) {
            p->vfunc_88(5, 1, 2);
            break;
        }
        switch (p->unk280) {
        case 4:
        case 1:
            p->vfunc_88(5, 2, 2);
            break;
        case 2:
            if (p->unk204 >= p->unk2A0) {
                p->vfunc_88(5, 5, 2);
            } else {
                p->vfunc_88(5, 2, 2);
            }
            break;
        case 0:
        default:
            p->vfunc_88(5, 0, 2);
            break;
        }
        break;
    case 17:
        if (p->unk280 == 4) {
            func_09ACC930_game_task(p);
            break;
        }
        if (p->unk298 == 4 && p->unk299 == 0x16) {
            break;
        }
        if (p->unk298 == 4 && p->unk299 == 0x17) {
            break;
        }
        if (p->unk298 == 4 && p->unk299 == 6) {
            break;
        }
        func_09AD8550_game_task(p);
        if ((u16)(p->unk360 - p->unk1F4) > 0x8000) {
            p->vfunc_88(4, 0x16, 2);
        } else {
            p->vfunc_88(4, 0x17, 2);
        }
        break;
    case 18:
        func_09AD81B0_game_task(p);
        p->vfunc_88(4, 0x15, 2);
        break;
    case 15:
        if (p->unk280 == 4) {
            p->vfunc_88(4, 0x12, 2);
        }
        break;
    case 5:
        if (p->unk298 == 4 && p->unk299 == 6) {
            break;
        }
        if (p->unk298 == 4 && p->unk299 == 0x11) {
            break;
        }
        if (p->unk298 == 4 && p->unk299 == 0x12) {
            break;
        }
        p->vfunc_88(4, 6, 2);
        break;
    case 6:
        if (!(p->unk298 == 4 && p->unk299 == 0xB) && !(p->unk298 == 4 && p->unk299 == 6) &&
            !(p->unk298 == 4 && p->unk299 == 7) && p->unk280 == 1) {
            func_09AC9A20_game_task(p);
            p->vfunc_88(4, 7, 2);
            break;
        }
        if (!(p->unk298 == 4 && p->unk299 == 0xB) && !(p->unk298 == 4 && p->unk299 == 6) &&
            !(p->unk298 == 4 && p->unk299 == 7) && p->unk280 == 0) {
            func_09AC9A20_game_task(p);
            p->vfunc_88(4, 0xB, 2);
            break;
        }
        if (p->unk298 == 4 && p->unk299 == 6) {
            break;
        }
        if (p->unk298 == 4 && p->unk299 == 0x11) {
            break;
        }
        if (p->unk298 == 4 && p->unk299 == 0x12) {
            break;
        }
        if (p->unk280 == 4) {
            func_09AC9A20_game_task(p);
            p->vfunc_88(4, 0x11, 2);
        }
        break;
    case 7:
        p->vfunc_88(6, 2, 2);
        break;
    case 8:
        if (!(p->unk298 == 4 && p->unk299 == 6) && !(p->unk298 == 4 && p->unk299 == 0x11) &&
            !(p->unk298 == 4 && p->unk299 == 0x12) && p->unk280 == 4) {
            p->vfunc_88(4, 0x11, 2);
            break;
        }
        if (!(p->unk298 == 0 && p->unk299 == 0xE) && !(p->unk298 == 4 && p->unk299 == 6) &&
            p->unk280 == 1) {
            func_09AC9A58_game_task(p);
            p->vfunc_88(0, 0xE, 2);
            break;
        }
        if (p->unk298 == 0 && p->unk299 == 5) {
            break;
        }
        if (p->unk298 == 4 && p->unk299 == 6) {
            break;
        }
        if (p->unk280 == 0) {
            func_09AC9A58_game_task(p);
            p->vfunc_88(0, 5, 2);
        }
        break;
    case 10:
        switch (p->unk299) {
        case 5:
            p->vfunc_88(0, 6, 2);
            p->unk4B5 = 0;
            break;
        case 0xE:
            p->vfunc_88(0, 0xF, 2);
            p->unk4B5 = 0;
            break;
        case 0x12:
            p->vfunc_88(0, 0x13, 2);
            p->unk4B5 = 0;
            break;
        case 0x29:
            p->vfunc_88(0, 0x2A, 2);
            p->unk4B5 = 0;
            break;
        }
        break;
    case 12:
    case 16:
        switch (p->unk280) {
        case 0:
        case 3:
            switch (p->unk286) {
            case 0:
            case 7:
                p->vfunc_88(4, 0, 2);
                break;
            case 5:
            case 6:
                p->vfunc_88(4, 2, 2);
                break;
            case 1:
            case 2:
                p->vfunc_88(4, 3, 2);
                break;
            default:
                if ((s32)(((Ent580 *)&p->unk580)[p->unk286].b2 < 2) == 0) {
                    if (p->unk286 != 3) {
                        p->vfunc_88(4, 5, 2);
                    } else {
                        p->vfunc_88(4, 0x14, 2);
                    }
                } else {
                    p->vfunc_88(4, 1, 2);
                }
                break;
            }
            break;
        case 1:
            p->vfunc_88(4, 4, 2);
            break;
        case 2:
            p->vfunc_88(4, 6, 2);
            break;
        case 4:
            p->vfunc_88(4, 0x11, 2);
            break;
        }
        break;
    case 13:
        if (p->unk280 != 2) {
            p->vfunc_88(4, 0, 2);
            p->unk4B5 = 0;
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
    if (D_089CC438->unk6AF12 == 0x2784 && (u8)func_0884FB38(D_089CC438, 0x144) == 0 &&
        conv_id(p->unk29A) == 0x91) {
        id = p->unk29A;
        if (id == D_089CC438->unk6AF0E && D_089CC438->unk422 == 1 && p->unk298 != 6) {
            if (p->unk1E8 == 8) {
                p->vfunc_88(6, 0, 1);
            } else {
                p->vfunc_88(6, 1, 1);
            }
        }
    } else {
        func_09AD8278_game_task(p);
    }
    func_09AD8248_game_task(p);
    func_09AE63E8_game_task(p);
    if (p->unk4B7 != 0) {
        func_09AE63E8_game_task(p);
        p->unk4B7 = 0;
    }
    if ((s32)((p->unk410 & 0x40) != 0) != 0 || (s32)((p->unk410 & 0x20) != 0) != 0) {
        if (p->unk29A == D_089CC438->unk6AF0E) {
            if (p->unk280 == 4) {
                if (p->unk204 > p->unk2A0 - p->unk2A8) {
                    p->unk204 = p->unk2A0 - p->unk2A8;
                }
                t = p->unk2A0 - 1000.0f;
                if (p->unk2CC >= t) {
                    p->unk2CC = t;
                }
                if (p->unk204 < p->unk2CC) {
                    p->unk204 = p->unk2CC;
                }
            }
            if (p->unk280 == 0) {
                p->unk2CC = p->unk2A0;
                if (p->unk204 < p->unk2CC) {
                    p->unk204 = p->unk2CC;
                }
            }
        }
    }
}
