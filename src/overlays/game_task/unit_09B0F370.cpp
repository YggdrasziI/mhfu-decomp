/* unit_09B0F370: 0x09B0F370-0x09B0F830, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B0F370_game_task.
 *
 * Owns its jump table (0x09C0E010, 19 words). The id-mapping inlines pass
 * the id several times (by value with different widths and by const
 * reference): found by search for the register allocation, a matching
 * device, not evidence of the original source.
 */
#include "unk_objects.h"
#include "unk_stage.h"
#include "unk_game.h"

/* func_09B0F370_game_task (game_task.ovl, ULES01213)
 *
 * Update step (meaning is a hypothesis): dispatches on the code returned
 * by func_09AC7908_game_task (jump table jtbl_09C0E010_game_task, 19 words)
 * to virtual slot 0x88. VObj is a placeholder class; field names are their
 * offsets. Case 14 falls through into case 12. Case 10 tests b299 with a
 * one-case `switch` (beql to the body). Speed setting and
 * `#pragma opt_rebuildconditionals off`.
 */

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
extern s32 func_09AC9810_game_task(Unk09AC46B0 *p);
extern s32 func_09AC7908_game_task(Unk09AC46B0 *p, s32 *out);
extern void func_09AC9A20_game_task(Unk09AC46B0 *p);
extern void func_09AC9A58_game_task(Unk09AC46B0 *p);
extern void func_09ACC930_game_task(Unk09AC46B0 *p);
extern void func_09AD8278_game_task(Unk09AC46B0 *p);
extern void func_09AD8248_game_task(Unk09AC46B0 *p);
extern void func_09B0F830_game_task(Unk09AC46B0 *p);
extern void func_09B14C70_game_task(Unk09AC46B0 *p);
extern void func_09B14E18_game_task(Unk09AC46B0 *p);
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

extern "C" void func_09B0F370_game_task(Unk09AC46B0 *p) {
    s32 st;
    s32 out;
    u16 id;

    *(s32 *)&p->unk4B0 = 0x3F800000; /* 1.0f */
    func_09AC9810_game_task(p);
    func_09B14E18_game_task(p);
    st = (u8)func_09AC7908_game_task(p, &out);
    switch (st) {
    case 1:
        if (p->unk298 != 5) {
            if (p->unk1E8 == 0x50 || p->unk322 % 20 == 0) {
                p->vfunc_88(5, 1, 2);
            } else {
                p->vfunc_88(5, 0, 2);
            }
        }
        p->unk4B5 = 0;
        break;
    case 2:
        if (p->unk298 != 5) {
            p->vfunc_88(5, 1, 2);
        }
        p->unk4B5 = 0;
        break;
    case 5:
        if (p->unk298 == 4 && p->unk299 == 1) {
            break;
        }
        p->vfunc_88(4, 1, 2);
        break;
    case 6:
        if (p->unk298 == 4 && p->unk299 == 2) {
            break;
        }
        func_09AC9A20_game_task(p);
        p->vfunc_88(4, 2, 2);
        break;
    case 8:
        if (p->unk298 == 0 && p->unk299 == 3) {
            break;
        }
        func_09AC9A58_game_task(p);
        p->vfunc_88(0, 3, 2);
        break;
    case 10:
        switch (p->unk299) {
        case 3:
            p->vfunc_88(0, 4, 2);
        }
        break;
    case 14:
        if (p->unk1E8 == 0x50) {
            break;
        }
    case 12:
        if (p->unk1E8 == 0x50 && p->unk298 == 3 && (p->unk299 == 5 || p->unk299 == 6) &&
            p->unk2E4 < (s16)(0.5f * p->unk41E)) {
            p->vfunc_88(4, 8, 2);
            break;
        }
        if (p->unk280 == 2) {
            p->vfunc_88(4, 0, 2);
        } else {
            p->vfunc_88(4, 3, 2);
        }
        p->unk4B5 = 0;
        break;
    case 17:
        func_09ACC930_game_task(p);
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
    case 0xC352:
        if ((u8)func_0884FB38(D_089CC438, 0x164) == 0) {
            id = p->unk29A;
            if (conv_id(id) == 0x4C && id == D_089CC438->unk6AF0E) {
                if (D_089CC438->unk422 != 0) {
                    if (p->unk298 != 6 && p->unk1E8 == 0x13) {
                        p->vfunc_88(6, 3, 1);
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
    func_09B0F830_game_task(p);
    if (p->unk4B7 != 0) {
        func_09B0F830_game_task(p);
        p->unk4B7 = 0;
    }
    func_09B14C70_game_task(p);
}
