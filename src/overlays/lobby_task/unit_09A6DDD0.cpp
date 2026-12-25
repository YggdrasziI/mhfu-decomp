/* unit_09A6DDD0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6DDD0_lobby_task.
 * Owns 0x09B03420-0x09B0359C (.data): pointers to member, 16 bytes apart, and two vectors
 * at 0x09B034A0 and 0x09B034B0.
 */
#include "unk_objects.h"
#include "unk_cards.h"
#include "unk_task.h"
#include "unk_shop.h"
#include "unk_village.h"
#include "unk_parts.h"
#include "unk_models.h"
#include "unk_files.h"
#include "unk_player.h"
#include "unk_lobby.h"
#include "unk_net.h"
#include "unk_main.h"
#include "unk_camera.h"
#include "unk_ui.h"
#include "unk_game.h"

/* Main step of the lobby scene: network check, timers, peers of the session, then
 * the request flags at +0x20 choose the next step at +0x2C (pointer to member).
 */

#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

struct C {
    void func_09A6F538_lobby_task();
    void func_09A6F7E8_lobby_task();
    void func_09A6FDB8_lobby_task();
    void func_09A70730_lobby_task();
    void func_09A711C8_lobby_task();
    void func_09A71338_lobby_task();
    void func_09A71740_lobby_task();
    void func_09A73660_lobby_task();
    void func_09A73CF0_lobby_task();
    void func_09A74330_lobby_task();
    void func_09A74C28_lobby_task();
    void func_09A74DF0_lobby_task();
    void func_09A755A8_lobby_task();
    void func_09A75EA0_lobby_task();
    void func_09A76758_lobby_task();
    void func_09A76878_lobby_task();
    void func_09A76998_lobby_task();
    void func_09A76AB8_lobby_task();
    void func_09A77168_lobby_task();
    void func_09A77450_lobby_task();
    void func_09A78518_lobby_task();
};
typedef void (C::*PMF)();

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;

extern "C" {

extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Unk08A62C5C *D_08A62C5C;
extern Unk08A631A0 *D_08A631A0;
extern Unk09A0B544 *D_09A0B544;
extern Unk09A1FDDC *D_09A1FDDC;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09A4F0D0 *D_09A4F0D0;
extern Unk09A5242C *D_09A5242C;
extern Unk09CFBC28 *D_09CFBC28;
extern u16 D_09B052F0_lobby_task;
extern u16 D_09B052F2_lobby_task;
extern u16 D_09B052F4_lobby_task;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Unk09B23690 *D_09B23690_lobby_task;
extern s32 sceWlanGetSwitchState(void);
extern void func_088134E8(Unk089CBBE4 *, f32 *, f32 *, f32 *, s32);
extern void func_08834548(Unk089CBBEC *);
extern void func_08868678(Unk08A62C5C *, UnkObj_A *);
extern u8 func_088994AC(Unk09A0B544 *, char *);
extern void func_0889D8A8(Unk09A0B544 *, char *, s32, s32 *);
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_088DDF50(Unk09A4F0D0 *, s32);
extern void func_08901814(Unk09A5242C *);
extern void func_09C2B278(Unk09CFBC28 *);
extern void func_09C2B730(Unk09CFBC28 *, u8, char *, u8);
extern void func_09C2B9A8(Unk09CFBC28 *, u8);
extern void func_09A6C180_lobby_task(Unk09A0FDC4 *);
extern void func_09A6DDD0_lobby_task(Unk09A0FDC4 *);
extern void func_09A79778_lobby_task(Unk09A0FDC4 *);
extern void func_09A798C0_lobby_task(Unk09A0FDC4 *);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern char *func_09A7B7D0_lobby_task(Unk09B22D70 *, s32);
extern void func_09A7C9B8_lobby_task(Unk09B23690 *, s32, char *);
extern void func_09A7CB38_lobby_task(Unk09B23690 *, s32);
extern void func_09ABE1C8_lobby_task(char *, s32, char *);

}

#define STATE(p) (p->unk1C)
#define SET_NEXT(p, f) { PMF pm = &C::f; if (pm) { *(PMF *)p->unk2C = pm; } }
#define FLAGS(p) (p->unk20)

typedef struct { s8 b[6]; } Addr6;
typedef struct { char pad0[0x50]; Addr6 id; u8 pad6[2]; } Task;

static inline s32 online(void) {
    return (D_08A631A0->unkF7A57C & 1) != 0;
}

static inline s32 net_error(char *p) {
    return (*(s32 *)p & 0x8000) != 0;
}

static inline s32 pl_flag(char *p) {
    return (*(s32 *)(p + 4) & 4) != 0;
}

static inline int cmp_id(Addr6 *a, Addr6 *b) {
    int i;

    for (i = 0; i < 6; i++) {
        if ((u8)b->b[i] < (u8)a->b[i]) {
            return -1;
        }
        if ((u8)a->b[i] < (u8)b->b[i]) {
            return 1;
        }
    }
    return 0;
}

static inline Unk09A0B544_57C *find_peer(Unk09A0B544 *p, Addr6 *id) {
    s32 i;

    for (i = 0; i < p->unkEE3; i++) {
        if (cmp_id((Addr6 *)p->unk57C[i].unk0, id) == 0) {
            return &p->unk57C[i];
        }
    }
    return 0;
}

static inline char *peer_data(Addr6 *id) {
    Unk09A0B544_57C *p = find_peer(D_09A0B544, id);

    return p ? p->unk8.unk18 : 0;
}

static inline s32 id_bits(s8 *b) {
    return (b[0] | b[1] | b[2] | b[3] | b[4] | b[5]);
}

extern "C" void func_09A6DDD0_lobby_task(Unk09A0FDC4 *arg0) {
    f32 fov;

    if (online()) {
        if (D_09A1FDDC->unkD != 0) {
            D_09A0B544->unk1AFC = 1;
        }
        if ((arg0->unk3A = sceWlanGetSwitchState() == 1) == 0 || D_09A0B544->unk1AFC != 0 || net_error((char *)&D_09A0B544->unk12C4)) {
            char *msg;
            char *f = (char *)&D_09A0B544->unk12C4;

            if (net_error(f)) {
                *(s32 *)f &= ~0x8000;
                msg = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B052F4_lobby_task);
            } else if (arg0->unk3A == 0) {
                msg = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B052F0_lobby_task);
            } else {
                msg = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B052F2_lobby_task);
            }
            func_09C2B730(D_09CFBC28, 0x82, msg, 0x12);
            func_09C2B9A8(D_09CFBC28, 0);
            func_09C2B278(D_09CFBC28);
            func_08834548(D_089CBBEC);
            STATE(arg0) = 0;
            SET_NEXT(arg0, func_09A6F7E8_lobby_task);
            return;
        }
    }
    if (D_09B22D70_lobby_task->unk18 > 0) {
        (D_09B22D70_lobby_task->unk18)--;
    }
    if (D_09B22D70_lobby_task->unk1A > 0) {
        (D_09B22D70_lobby_task->unk1A)--;
    }
    if (online()) {
        Task *e;
        s32 i;
        s32 joined = func_088994AC(D_09A0B544, (char *)&arg0->unk50);

        for (i = 1; i < 4; i++) {
            e = (Task *)((char *)arg0 + i * 8);
            if (id_bits(e->id.b) == 0) {
                func_09A7CB38_lobby_task(D_09B23690_lobby_task, i);
            } else if (joined & (1 << i)) {
                func_09A7C9B8_lobby_task(D_09B23690_lobby_task, i, peer_data(&e->id));
            } else {
                char *pl = (char *)func_088DCEBC(D_09A4F0C4, i);

                if (pl != 0 && pl_flag(pl)) {
                    if (--*(s32 *)(pl + 0x10F4) <= 0) {
                        *(s32 *)(pl + 0x10F4) = 300;
                        func_0889D8A8(D_09A0B544, (char *)&e->id, 0xE, 0);
                    }
                }
            }
        }
        func_08901814(D_09A5242C);
    }
    if (D_09B22D70_lobby_task->unk1D > 0) {
        if (--D_09B22D70_lobby_task->unk1D == 0) {
            Unk09B22D70 *q = D_09B22D70_lobby_task;
            char *npc = ((char *)q->unkC);

            if (npc != 0) {
                func_09ABE1C8_lobby_task(npc, q->unk1E, npc + 0x200);
            }
        }
    }
    func_09A79778_lobby_task(arg0);
    func_09A798C0_lobby_task(arg0);
    func_09A6C180_lobby_task(arg0);
    if (FLAGS(arg0) & 1) {
        func_09A7B7D0_lobby_task(D_09B22D70_lobby_task, D_09B22D70_lobby_task->unk24);
        if (FLAGS(arg0) & 2) {
            if (online()) {
                if (arg0->unk75 == 0) {
                    SET_NEXT(arg0, func_09A71338_lobby_task);
                } else {
                    SET_NEXT(arg0, func_09A6FDB8_lobby_task);
                }
            } else {
                if (sceWlanGetSwitchState() == 1) {
                    SET_NEXT(arg0, func_09A70730_lobby_task);
                } else {
                    SET_NEXT(arg0, func_09A6F538_lobby_task);
                }
            }
        } else {
            if (online()) {
                SET_NEXT(arg0, func_09A711C8_lobby_task);
            } else {
                SET_NEXT(arg0, func_09A71338_lobby_task);
            }
        }
        STATE(arg0) = 0;
    } else if (FLAGS(arg0) & 4) {
        STATE(arg0) = 0;
        SET_NEXT(arg0, func_09A78518_lobby_task);
        func_08868678(D_08A62C5C, (UnkObj_A *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28));
        func_088DDF50(D_09A4F0D0, 1);
    } else if (FLAGS(arg0) & 8) {
        {
            Vec eye = { 5030.0f, 191.0f, 5541.0f, 0.0f };
            Vec at = { 5030.0f, 135.0f, 5137.0f, 0.0f };

            fov = 0.78539819f;
            func_088134E8(D_089CBBE4, &eye.x, &at.x, &fov, 0);
        }
        STATE(arg0) = 0;
        SET_NEXT(arg0, func_09A71740_lobby_task);
    } else if (FLAGS(arg0) & 0x10) {
        STATE(arg0) = 0;
        SET_NEXT(arg0, func_09A73660_lobby_task);
    } else if (FLAGS(arg0) & 0x8000) {
        STATE(arg0) = 0;
        SET_NEXT(arg0, func_09A73CF0_lobby_task);
    } else if ((FLAGS(arg0) & 0x10000) || (FLAGS(arg0) & 0x20000)) {
        STATE(arg0) = 0;
        arg0->unk73 = 0;
        if (FLAGS(arg0) & 0x10000) {
            D_089CC438->unk4A0.unk69254.unk0 = 6;
        } else if (FLAGS(arg0) & 0x20000) {
            D_089CC438->unk4A0.unk69254.unk0 = 7;
        }
        SET_NEXT(arg0, func_09A74330_lobby_task);
    } else if (FLAGS(arg0) & 0x20) {
        STATE(arg0) = 0;
        SET_NEXT(arg0, func_09A74C28_lobby_task);
    } else if (FLAGS(arg0) & 0x40) {
        STATE(arg0) = 0;
        SET_NEXT(arg0, func_09A74DF0_lobby_task);
    } else if (FLAGS(arg0) & 0x80) {
        STATE(arg0) = 0;
        SET_NEXT(arg0, func_09A755A8_lobby_task);
    } else if (FLAGS(arg0) & 0x100) {
        STATE(arg0) = 0;
        SET_NEXT(arg0, func_09A75EA0_lobby_task);
    } else if (FLAGS(arg0) & 0x200) {
        STATE(arg0) = 0;
        SET_NEXT(arg0, func_09A76758_lobby_task);
    } else if (FLAGS(arg0) & 0x400) {
        STATE(arg0) = 0;
        SET_NEXT(arg0, func_09A76878_lobby_task);
    } else if (FLAGS(arg0) & 0x800) {
        STATE(arg0) = 0;
        SET_NEXT(arg0, func_09A76998_lobby_task);
    } else if (FLAGS(arg0) & 0x1000) {
        STATE(arg0) = 0;
        SET_NEXT(arg0, func_09A76AB8_lobby_task);
    } else if (FLAGS(arg0) & 0x2000) {
        STATE(arg0) = 0;
        SET_NEXT(arg0, func_09A77168_lobby_task);
    } else if (FLAGS(arg0) & 0x4000) {
        STATE(arg0) = 0;
        SET_NEXT(arg0, func_09A77450_lobby_task);
    }
    FLAGS(arg0) = 0;
}
