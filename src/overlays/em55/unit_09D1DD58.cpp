/* unit_09D1DD58: module em55 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1DD58_em55.
 * Owns jump tables jtbl_09D2C0F8_em55, jtbl_09D2C118_em55 (8 words each)
 * and jtbl_09D2C138_em55 (19 words + 1 pad word). C++ for the virtual call.
 */
#include "unk_stage.h"
#include "unk_kinds.h"
#include "unk_camera.h"
#include "unk_quest.h"
#include "unk_game.h"
#pragma exceptions off
#pragma opt_rebuildconditionals off

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

struct Ent {
    u8 b0;
    u8 b1;
    u8 b2;
    char pad3[5];
};

extern "C" {
extern Unk08A62C7C *D_08A62C7C;
extern Unk089CC438 *D_089CC438;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk09A4F060 *D_09A4F060;
extern u16 D_09CE4808_game_sub[];
extern u16 D_09CE5008_game_sub[];
extern u16 D_09CE5220_game_sub[];

extern void func_09D1ABA8_em55(Unk089BEE08 *, Vec *);
extern void func_0886CE4C(Unk08A62C7C *, s32, Vec *);
extern s32 func_0886CDF8(Unk08A62C7C *, s32);
extern void func_0886CE10(Unk08A62C7C *, s32);
extern void func_09ACD758(Unk09AC46B0 *, s32, s32, u8 *);
extern s32 func_09AC7908(Unk09AC46B0 *p, s32 *out);
extern void func_09ACC930(Unk09AC46B0 *p);
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern s32 func_09AD7F00(Unk09AC46B0 *p);
extern s32 func_0886A30C(Unk08A62C7C *, s32);
extern void func_08813B3C(Unk089CBBE4 *, Unk09AC46B0 *);
extern void func_09AD8278(Unk09AC46B0 *p);
extern void func_09AD8248(Unk09AC46B0 *p);
extern void func_09D1E4A8_em55(Unk089BEE08 *p);
}

static inline u16 map_id(u16 id) {
    s32 v;

    if (id == 0xFFFF) {
        return id;
    }
    v = D_09CE5220_game_sub[id];
    return (v != 0xFFFF) ? v : id;
}

static inline s32 cur_flag(Unk09A4F060 *g) {
    if (D_09CE4808_game_sub[g->unk284] == 0xFFFF) {
        return 0;
    }
    return 1;
}

static inline u16 base_id(Unk09A4F060 *g, u16 id) {
    s32 f = cur_flag(g);
    if (f == D_09CE5008_game_sub[id]) {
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
    return D_09CE5008_game_sub[id] == 0;
}

static inline u16 func_id(u16 id) {
    if ((u8)func_test(id) == 1) {
        return id;
    }
    return map_id(id);
}

static inline u16 get_id(Unk089BEE08 *p) {
    u16 id = p->unk29A;
    return id == 0xFFFF ? id : func_id(id);
}

extern "C" void func_09D1DD58_em55(Unk089BEE08 *p) {
    Unk089BEE08_790 *s = &p->unk790;
    Vec buf;
    s32 out;
    s32 i;
    s32 flag;

    if (s->unk23 != -1) {
        func_09D1ABA8_em55(p, &buf);
        func_0886CE4C(D_08A62C7C, s->unk23, &buf);
        s->unk24 = func_0886CDF8(D_08A62C7C, s->unk23);
        if (s->unk24 <= 0) {
            func_0886CE10(D_08A62C7C, s->unk23);
            s->unk23 = -1;
        }
    }
    if (*(signed char *)&p->unk480 != 0) {
        (*(signed char *)&p->unk480)--;
        if (*(signed char *)&p->unk480 <= 0) {
            p->unk480 = 0;
        }
    }
    if (s->unk2 != 0 && p->unk298 != 6 && p->unk6DB != 0) {
        s->unk2--;
        if (s->unk2 <= 0) {
            s->unk2 = 0x96;
            func_09ACD758(p, 2, 0, 0);
        }
    }
    switch ((u8)func_09AC7908(p, &out)) {
    case 1:
    case 2:
        p->vfunc_88(5, 0, 2);
        break;
    case 3:
        if (p->unk280 == 1) {
            if (p->unk298 == 4 && p->unk299 == 7) {
                break;
            }
            p->vfunc_88(4, 7, 2);
        } else {
            if (p->unk298 == 4 && p->unk299 == 0x15) {
                break;
            }
            p->vfunc_88(4, 0x15, 2);
        }
        break;
    case 17:
        func_09ACC930(p);
        break;
    case 12:
        if (p->unk280 == 1) {
            i = p->unk286;
            switch (i) {
            case 0:
            case 1:
                p->vfunc_88(4, 7, 2);
                break;
            case 3:
            case 4:
            case 5:
            case 6:
                if (s->unk26[i] > 0) {
                    p->vfunc_88(4, i + 10, 2);
                } else {
                    p->vfunc_88(4, i + 6, 2);
                }
                break;
            case 2:
            case 7:
                if (p->unk57C[i].unk6 >= 2) {
                    p->vfunc_88(4, 7, 2);
                } else {
                    p->vfunc_88(4, 0, 2);
                }
                break;
            }
            break;
        }
        flag = 1;
        for (i = 0; i < 4; i++) {
            if (s->unk29[i] < 2) {
                flag = 0;
            }
        }
        if (flag == 1) {
            if (p->unk298 == 3 && p->unk299 == 1) {
                p->vfunc_88(4, 8, 2);
            } else {
                p->vfunc_88(4, 6, 2);
            }
            break;
        }
        i = p->unk286;
        switch (i) {
        case 0:
        case 1:
        case 2:
        case 7:
            p->vfunc_88(4, 1, 2);
            break;
        case 3:
        case 4:
        case 5:
        case 6:
            if (s->unk26[i] > 0) {
                p->vfunc_88(4, i + 14, 2);
            } else {
                p->vfunc_88(4, i - 1, 2);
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
    if (p->unk57C[2].unk6 >= 4) {
        p->unk2B8 |= 1;
    }
    if (p->unk57C[2].unk6 >= 2) {
        p->unk2B8 |= 8;
    }
    if (conv_id(p->unk29A) == 14 && (u8)func_0884FB38(D_089CC438, 0x15A) == 0) {
        if (p->unk29A == D_089CC438->unk6AF0E) {
            if ((u8)func_09AD7F00(p) == 1) {
                p->vfunc_88(6, 0, 0);
            }
        }
        goto skip;
    }
    switch (get_id(p)) {
    case 12:
        if (func_0886A30C(D_08A62C7C, 0) == 1 && p->unk298 != 6 && p->unk298 != 5) {
            p->unk4B5 = 0;
            if (p->unk29A == D_089CC438->unk6AF0E) {
                func_08813B3C(D_089CBBE4, p);
            }
            p->vfunc_88(6, 1, 0);
        }
        break;
    }
    func_09AD8278(p);
skip:
    func_09AD8248(p);
    func_09D1E4A8_em55(p);
    if (p->unk4B7 != 0) {
        func_09D1E4A8_em55(p);
        p->unk4B7 = 0;
    }
    if (p->unk298 == 5 || (p->unk298 == 3 && (u32)p->unk299 < 2)) {
        p->unk480 = 0;
    } else {
        p->unk480 = 5;
    }
}
