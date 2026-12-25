/* unit_09B07430: 0x09B07430-0x09B07D28, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B07430_game_task.
 *
 * Owns jump table jtbl_09C0DD20_game_task (19 words + 1 zero word).
 *
 * The inlined id mapping on +0x29A passes the id twice and needs
 * `#pragma opt_dead_assignments off` and a `const s32 &` parameter in
 * base_id: found by search, a matching device, not evidence of the
 * original source.
 */
#include "unk_objects.h"
#include "unk_stage.h"
#include "unk_game.h"

/* func_09B07430_game_task (game_task.ovl, ULES01213)
 *
 * Update step (meaning is a hypothesis): dispatches on the code returned
 * by func_09AC7908_game_task (jump table jtbl_09C0DD20_game_task, 19 words)
 * to virtual slot 0x88, choosing among four variants by the angle between
 * +0x360 and +0x1F4. VObj is a placeholder class; field names are their
 * offsets. Speed setting, `#pragma opt_rebuildconditionals off` and
 * `#pragma opt_dead_assignments off`.
 */

#pragma opt_dead_assignments off
#pragma optimize_for_size off
#pragma opt_rebuildconditionals off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

#define B(p, o) (*(u8 *)((char *)(p) + (o)))
#define UH(p, o) (*(u16 *)((char *)(p) + (o)))

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk09A4F060 *D_09A4F060;
extern u16 D_09CE4808[];
extern u16 D_09CE5008[];
extern u16 D_09CE5220[];

extern s32 func_0884FB38(Unk089CC438 *, s32);
extern s32 func_09AC76C8_game_task(Unk09AC46B0 *p, char *other);
extern s32 func_09AC9640_game_task(Unk09AC46B0 *p, u8 flag);
extern s32 func_09AC9810_game_task(Unk09AC46B0 *p);
extern s32 func_09AC7908_game_task(Unk09AC46B0 *p, s32 *out);
extern void func_09AC9A20_game_task(Unk09AC46B0 *p);
extern void func_09AC9A58_game_task(Unk09AC46B0 *p);
extern void func_09AD8550_game_task(Unk09AC46B0 *p);
extern void func_09AD8278_game_task(Unk09AC46B0 *p);
extern void func_09AD8248_game_task(Unk09AC46B0 *p);
extern void func_09B07D28_game_task(Unk09AC46B0 *p, char *q);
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

extern "C" void func_09B07430_game_task(Unk09AC46B0 *p) {
    char *q;
    s32 r;
    s32 st;
    s32 out;
    u16 a;
    s32 d;
    s32 id;

    *(s32 *)&p->unk4B0 = 0x3F99999A; /* 1.2f */
    q = p->unk790;
    if (*(s8 *)&p->unk4B4 != 0) {
        p->unk35E = 5;
    }
    r = (u8)func_09AC76C8_game_task(p, q + 0x40);
    if (*(s8 *)&p->unk4B4 == 0 && p->unk4B9 == 0 && r != 0 && func_09AC9640_game_task(p, 4) == 0) {
        p->unk4BB |= 4;
    }
    func_09AC9810_game_task(p);
    st = (u8)func_09AC7908_game_task(p, &out);
    switch (st) {
    case 1:
    case 2:
        if (p->unk280 == 2 && st == 1 && (p->unk3B0[0] & 2)) {
            a = p->unk360;
            d = (u16)(a - p->unk1F4);
            if (d >= 0x6000 && d < 0xA000) {
                p->unk1F4 = a + 0x8000;
                p->vfunc_88(5, 6, 2);
            } else if (d >= 0x2000 && d < 0x6000) {
                p->unk1F4 = a - 0x4000;
                p->vfunc_88(5, 8, 2);
            } else if (d >= 0xA000 && d < 0xE000) {
                p->unk1F4 = a + 0x4000;
                p->vfunc_88(5, 9, 2);
            } else {
                p->unk1F4 = a;
                p->vfunc_88(5, 7, 2);
            }
        } else {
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
        }
        break;
    case 5:
        if (p->unk298 == 4 && p->unk299 == 1) {
            break;
        }
        p->vfunc_88(4, 1, 2);
        break;
    case 6:
        if (p->unk298 == 4 && p->unk299 == 1) {
            break;
        }
        if (p->unk298 == 0 && p->unk299 == 6) {
            break;
        }
        func_09AC9A20_game_task(p);
        p->vfunc_88(4, 6, 2);
        break;
    case 8:
        if (p->unk298 == 4 && p->unk299 == 1) {
            break;
        }
        if (p->unk298 == 0 && p->unk299 == 6) {
            break;
        }
        func_09AC9A58_game_task(p);
        p->vfunc_88(0, 7, 2);
        break;
    case 10:
        p->vfunc_88(0, 8, 2);
        break;
    case 12:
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
    case 14:
        p->unk4B5 = 0;
        if (p->unk280 == 2) {
            d = p->unk360;
            if (d >= 0x6000 && d < 0xA000) {
                p->unk1F4 = d + 0x8000;
                p->vfunc_88(4, 1, 2);
            } else if (d >= 0x2000 && d < 0x6000) {
                p->unk1F4 = d - 0x4000;
                p->vfunc_88(4, 3, 2);
            } else if (d >= 0xA000 && d < 0xE000) {
                p->unk1F4 = d + 0x4000;
                p->vfunc_88(4, 4, 2);
            } else {
                p->unk1F4 = d;
                p->vfunc_88(4, 2, 2);
            }
        } else {
            p->vfunc_88(4, 0, 2);
        }
        break;
    case 17:
        if (p->unk298 == 4 && p->unk299 == 8) {
            break;
        }
        if (p->unk298 == 4 && p->unk299 == 1) {
            break;
        }
        func_09AD8550_game_task(p);
        p->vfunc_88(4, 8, 2);
        break;
    case 0:
    case 3:
    case 4:
    case 7:
    case 9:
    case 11:
    case 13:
    case 15:
    case 16:
    case 18:
        break;
    }
    switch (D_089CC438->unk6AF12) {
    case 0x2AFD:
        if ((u8)func_0884FB38(D_089CC438, 0x165) == 0) {
            if ((id = p->unk29A, conv_id(p->unk29A, id)) == 0xFB && id == D_089CC438->unk6AF0E) {
                if (D_089CC438->unk422 == 1) {
                    if (p->unk298 != 6) {
                        switch (p->unk4AE) {
                        case 3:
                            p->vfunc_88(6, 9, 0);
                            break;
                        case 4:
                            p->vfunc_88(6, 10, 0);
                            break;
                        case 5:
                            p->vfunc_88(6, 11, 0);
                            break;
                        }
                    }
                }
                goto skip;
            }
        }
        break;
    }
    func_09AD8278_game_task(p);
skip:
    func_09AD8248_game_task(p);
    func_09B07D28_game_task(p, q);
    if (p->unk4B7 != 0) {
        func_09B07D28_game_task(p, q);
        p->unk4B7 = 0;
    }
}
