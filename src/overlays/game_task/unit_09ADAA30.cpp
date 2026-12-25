/* unit_09ADAA30: 0x09ADAA30-0x09ADAFD0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ADAA30_game_task.
 *
 * Owns its jump table (0x09C0D0E8, 19 words). The id-mapping inlines pass
 * the id several times (by value with different widths and by const
 * reference): found by search for the register allocation, a matching
 * device, not evidence of the original source.
 */
#include "unk_monsters.h"
#include "unk_stage.h"

/* func_09ADAA30_game_task (game_task.ovl, ULES01213)
 *
 * Update step (meaning is a hypothesis): scans the 20 entries of the table
 * at D_09C121B0 + 0x1220 for entries with the same id at +0x29A, then
 * dispatches on the code returned by func_09AC7908_game_task (jump table
 * jtbl_09C0D0E8_game_task) to virtual slot 0x88. VObj is a placeholder
 * class; field names are their offsets. Speed setting and
 * `#pragma opt_rebuildconditionals off`. The 0x2BC1 test is a one-case
 * `switch` (beql to the body); the three flags are `u8` tested with `!= 0`.
 */

#pragma optimize_for_size off
#pragma opt_rebuildconditionals off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

#include "unk_game.h"
#include "unk_records.h"

typedef struct {
    u8 pad0 : 2;
    u8 f2 : 1;
    u8 pad1 : 5;
} Flags;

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
    char pad299[0x29A - 0x299];
    u16 h29A; /* 0x29A */
    char pad29C[0x360 - 0x29C];
    u16 h360; /* 0x360 */
    char pad362[0x492 - 0x362];
    s8 b492; /* 0x492 */
    char pad493[0x4AE - 0x493];
    s16 h4AE; /* 0x4AE */
    char pad4B0[0x4B5 - 0x4B0];
    u8 b4B5; /* 0x4B5 */
    char pad4B6[0x4B7 - 0x4B6];
    u8 b4B7; /* 0x4B7 */
    char pad4B8[0x4B9 - 0x4B8];
    u8 b4B9; /* 0x4B9 */
    char pad4BA[0x544 - 0x4BA];
    u8 b544; /* 0x544 */
    char pad545[0x580 - 0x545];
    s16 h580; /* 0x580 */
};

#define B(p, o) (*(u8 *)((char *)(p) + (o)))
#define UH(p, o) (*(u16 *)((char *)(p) + (o)))

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk09A4F060 *D_09A4F060;
extern Unk09C121B0 *D_09C121B0_game_task;
extern UnkRec1D0_A D_09BB89B0_game_task[];
extern u16 D_09CE4808[];
extern u16 D_09CE5008[];
extern u16 D_09CE5220[];

extern s32 func_0884FB38(Unk089CC438 *, s32);
extern s32 func_09AC9810_game_task(VObj *p);
extern s32 func_09AC7908_game_task(VObj *p, s32 *out);
extern void func_09AD0F70_game_task(VObj *p, u8 a1, u8 a2);
extern void func_09ABAEF0_game_task(VObj *p);
extern void func_09AC9A20_game_task(VObj *p);
extern void func_09AC9A58_game_task(VObj *p);
extern void func_09ACC930_game_task(VObj *p);
extern s32 func_09AD41B8_game_task(VObj *p);
extern void func_09AD8278_game_task(VObj *p);
extern void func_09AD8248_game_task(VObj *p);
extern void func_09ADB770_game_task(VObj *p);
}

static inline VObj *get_entry(Unk09C121B0 *base, s16 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (VObj *)base->unk1220[i];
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

extern "C" void func_09ADAA30_game_task(VObj *p) {
    u8 hit;
    u8 down;
    u8 near;
    s16 i;
    VObj *e;
    s32 d;
    s32 out;
    u16 id;

    hit = 0;
    down = 0;
    near = 0;
    func_09AC9810_game_task(p);
    if (p->b544 != 1) {
        if (p->b298 != 6) {
            for (i = 0; i < 20; i++) {
                e = get_entry(D_09C121B0_game_task, i);
                if (e != 0 && (s32)(p->h29A == e->h29A) != 0) {
                    if (((Flags *)D_09BB89B0_game_task[e->b1E8].unk5C)->f2) {
                        if (e->b4B9 == 1) {
                            hit = 1;
                            break;
                        }
                        if (e->b4B9 == 0) {
                            near = 1;
                        }
                    }
                    if (e->h4AE == 0 && e->b298 == 6) {
                        down = 1;
                    }
                }
            }
            if (hit != 0 || (near != 0 && down != 0)) {
                func_09AD0F70_game_task(p, 1, 0x90);
                func_09ABAEF0_game_task(p);
                p->b4B5 = 1;
            }
        }
    }
    switch ((u8)func_09AC7908_game_task(p, &out)) {
    case 1:
    case 2:
        p->v88(5, 0, 2);
        break;
    case 6:
        func_09AC9A20_game_task(p);
        p->v88(4, 3, 2);
        break;
    case 8:
        func_09AC9A58_game_task(p);
        p->v88(0, 8, 2);
        break;
    case 10:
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
        } else {
            p->v88(4, 2, 2);
        }
        break;
    case 14:
        if (p->b280 == 0) {
            d = (u16)(p->h360 - p->w1F4);
            p->b4B5 = 0;
            if (d < 0x8000) {
                p->v88(4, 0, 2);
            } else {
                p->v88(4, 1, 2);
            }
        }
        break;
    case 17:
        func_09ACC930_game_task(p);
        break;
    case 0:
    case 3:
    case 4:
    case 5:
    case 7:
    case 9:
    case 11:
    case 15:
    case 16:
    case 18:
        break;
    }
    if (p->b544 != 1 && (u8)func_09AD41B8_game_task(p) == 1) {
        func_09AD0F70_game_task(p, 2, 0x90);
        func_09ABAEF0_game_task(p);
        p->b4B5 = 1;
    }
    switch (D_089CC438->unk6AF12) {
    case 0x2BC1:
        if ((u8)func_0884FB38(D_089CC438, 0x166) == 0) {
            id = p->h29A;
            if (conv_id(id) == 0xFC && id == D_089CC438->unk6AF0E) {
                if (D_089CC438->unk422 == 1) {
                    if (p->b298 != 6) {
                        switch (p->b492) {
                        case 2:
                            p->v88(6, 3, 0);
                            break;
                        case 3:
                            p->v88(6, 4, 0);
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
    func_09ADB770_game_task(p);
    if (p->b4B7 != 0) {
        func_09ADB770_game_task(p);
        p->b4B7 = 0;
    }
}
