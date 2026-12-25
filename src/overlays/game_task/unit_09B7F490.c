/* unit_09B7F490: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B7F490_game_task.
 */
#include "unk_ground.h"
#include "unk_main.h"
#include "unk_camera.h"
#include "unk_objects.h"
#include "unk_nodes.h"
#include "unk_game.h"

/* Impact of a projectile by kind (+0xD) at pos: sounds and effects for the
 * local player, secondary objects for everyone. arg1 is the impact type. */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern Unk089CC438 *D_089CC438;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk08A631A0 *D_08A631A0;
extern Unk09D1A060 *D_09D1A060;
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern f32 D_09C015E8_game_task[];
extern s8 D_089AA1C8[];
extern s32 func_08866284(UnkObj_A *);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_08812F18(Unk089CBBE4 *, s32, Vec *);
extern s32 func_09ACB3E0_game_task(UnkObj_A *, s32, s32, s32, s32, Vec *, s32);
extern void func_09B64140_game_task(Unk09C18FD0 *, char *, Vec *, s32);
extern void func_09B63F60_game_task(Unk09C18FD0 *, char *, Vec *, s32, s32, s32, s32);
extern void func_09B73670_game_task(char *, UnkObj_A *, s32, s32, Vec *, u16, u16);
extern f32 func_09C3FB70(Unk09D1A060 *, Vec *, Vec *);
extern void func_09C5B9C8(Vec *, s32, s32, f32);
extern void func_09C670A8(Vec *, s32, s32, f32, Vec *);
extern void func_09C752D0(Vec *, s32, f32);
extern void func_09C75800(Vec *, s32, f32);
extern void func_09C7F420(Vec *, u16, s32, f32, s32);
extern void func_09C7F488(Vec *, s32, s32, f32);
extern void func_09C7F4F0(Vec *, s32, s32, u16, f32, s32);
extern void func_09C7F568(Vec *, u8, u8, f32, u8);
extern void func_09C85948(Vec *, s32, s8, s8);
extern void func_09C85B50(Vec *, s32, s32, f32);
extern void func_09C8ABE8(char *, s32, s32, s32, f32, Vec *);
extern void func_09C9BB28(Vec *, s32, f32, s32);
extern void func_09C9BD10(Vec *, s32, s32, f32, s32);
extern void func_09CB9A60(Vec *, u16, f32);
extern void func_09D1A298(Vec *, s32, f32, u16, u16);

static inline s32 is_own(char *self) {
    Unk089CC438 *g = D_089CC438;
    return *(u16 *)(self + 0x18) == g->unk6AF0E;
}

static inline u16 own_id(char *g) {
    return *(u16 *)(g + 0x6AF0E);
}

static inline void play(char *o, s32 id, s32 a4, Vec *pos, s32 a6) {
    func_09ACB3E0_game_task((UnkObj_A *)o, id, D_089AA1C8[*(u8 *)(o + 0x1E8)], func_08866284((UnkObj_A *)o), a4, pos, a6);
}

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

#define KIND (*(u8 *)(self + 0xD))
#define TYPE (*(u8 *)(self + 0x8B))
#define OWNER (*(char **)(self + 0x10))
#define ID (*(u8 *)(OWNER + 0x1E8))
#define POS ((Vec *)(self + 0x40))
#define YAW (*(s32 *)(self + 0x94))
#define YAWH (*(u16 *)(self + 0x94))
#define PITCHH (*(u16 *)(self + 0x90))
#define OWN ((s32)(*(u16 *)(self + 0x18) == D_089CC438->unk6AF0E) == 1)
#define SPAWN(n) func_09B64140_game_task(D_09C18FD0_game_task, OWNER, pos, n)
#define SHOT(n, d) func_09B73670_game_task(self, (UnkObj_A *)OWNER, n, 0, pos, 0xE000, d)
#define RING(d) func_09B63F60_game_task(D_09C18FD0_game_task, OWNER, pos, 0x27, 0, 0xEAAC, d)
#define RND() func_088900C4(D_08A631A0, 1)

void func_09B7F490_game_task(char *self, s32 arg1, Vec *pos) {
    Vec mid;
    Vec at;
    f32 f;
    f32 g;
    s32 n;

    switch (KIND) {
    case 0:
    case 11:
    case 12:
        if ((u32)(KIND - 11) < 2) {
            f = 2.25f;
            n = 0x12;
        } else {
            if (TYPE == 0) {
                f = 1.5f;
                n = 1;
            } else {
                f = 2.15f;
                n = 4;
            }
            if ((s32)(ID == 0x28) == 1) {
                f *= 1.5f;
                n = 0x2A;
            }
        }
        if (OWN) {
            play(OWNER, 0x25, 0, POS, 0xE);
            g = 0.15f * f;
            func_09C752D0(pos, 1, g);
            func_09C7F420(pos, YAWH, 4, g, 0);
            func_09C7F420(pos, YAWH, 9, f, 0);
        }
        switch ((s16)arg1) {
        case 0:
            if (KIND != 0x18 && OWN) {
                func_09CB9A60(pos, YAWH, f);
                func_09C7F420(pos, YAWH, 0xB, f, 0);
                func_08812F18(D_089CBBE4, 2, pos);
            }
            SPAWN(n);
            break;
        case 2:
            SPAWN(n);
            break;
        }
        break;
    case 1:
        if (OWN) {
            if (*(s16 *)(self + 0xC2) & 2) {
                play(OWNER, 0x25, 0, POS, 1);
            }
            func_09C7F488(pos, 0xD, ID, 1.0f);
        }
        break;
    case 2:
    case 25:
        if (OWN) {
            play(OWNER, 0x25, 0, POS, 1);
        }
        if (KIND == 0x19) {
            f = 1.5f;
            n = 1;
        } else {
            f = 1.0f;
            n = 0;
        }
        if (OWN) {
            func_09C7F420(pos, YAWH, 5, f, n);
            func_09C7F4F0(pos, 0xF, ID, YAWH, 1.4f * f, n);
        }
        if (KIND == 0x19) {
            if (TYPE == 1) {
                SPAWN(0x2D);
            } else {
                SPAWN(0x2C);
            }
        } else {
            if (TYPE == 1) {
                SPAWN(0x18);
            } else {
                SPAWN(0xB);
            }
        }
        break;
    case 28:
    case 40:
        if (OWN) {
            play(OWNER, 0x25, 0, POS, 1);
        }
        if (KIND == 0x28) {
            f = 2.0f;
            n = 0x36;
        } else {
            f = 1.0f;
            n = 0x32;
        }
        if (OWN) {
            func_09D1A298(pos, 1, f, PITCHH, YAWH);
            func_09D1A298(pos, 2, f, PITCHH, YAWH);
            func_09D1A298(pos, 4, f, PITCHH, YAWH);
            func_09D1A298(pos, 5, f, PITCHH, YAWH);
            func_09D1A298(pos, 3, f, PITCHH, YAWH);
        }
        SPAWN((u8)n);
        break;
    case 29:
        if (OWN) {
            play(OWNER, 0x25, 0, POS, 1);
        }
        mid.x = 0.5f * pos->x + 0.5f * *(f32 *)(OWNER + 0x200);
        mid.z = 0.5f * pos->z + 0.5f * *(f32 *)(OWNER + 0x208);
        mid.y = func_09C3FB70(D_09D1A060, &mid, 0);
        SPAWN(0x33);
        break;
    case 26:
        if (OWN) {
            play(OWNER, 0x39, 0, POS, 1);
        }
        goto shared;
    case 27:
        if (OWN) {
            play(OWNER, 0x3A, 0, POS, 1);
        }
        goto shared;
    case 3:
        if (OWN) {
            play(OWNER, 0x25, 0, POS, 1);
        }
    shared:
        if (KIND == 0x1A) {
            f = 1.5f;
        } else if (KIND == 0x1B) {
            f = 1.8f;
        } else {
            f = 1.0f;
        }
        if (OWN) {
            func_09C7F420(pos, YAWH, 0x10, f, 0);
            func_09C7F4F0(pos, 0xF, ID, YAWH, 1.2f * f, 0);
        }
        if (KIND == 0x1A) {
            SPAWN(0x2E);
        } else if (KIND == 0x1B) {
            SPAWN(0x30);
        } else {
            SPAWN(0xC);
        }
        break;
    case 5:
        if (OWN) {
            play(OWNER, 0x1D, 0, POS, 1);
            func_09C5B9C8(pos, 1, ID, 1.0f);
            func_09C5B9C8(pos, 2, ID, 1.0f);
        }
        break;
    case 7:
        switch ((s16)arg1) {
        case 0:
            if (OWN) {
                func_09C7F488(pos, 0x14, ID, 1.0f);
            }
            SPAWN(0x11);
            break;
        case 1:
        case 2:
            if (OWN) {
                func_09C7F488(pos, 0x13, ID, 1.0f);
            }
            break;
        }
        break;
    case 9:
    case 22:
        if (OWN) {
            func_09C85948(pos, 9, 1, 1);
        }
        break;
    case 23:
        if (OWN) {
            func_09C85948(pos, 9, 7, 1);
        }
        break;
    case 24:
        if (OWN) {
            func_09C85B50(pos, 9, 1, D_09C015E8_game_task[TYPE]);
        }
        break;
    case 13:
        if (OWN) {
            play(OWNER, 0x25, 0, POS, 1);
        }
        if (OWN) {
            f = 1.5f;
            func_08812F18(D_089CBBE4, 2, pos);
            func_09C75800(POS, 0, f);
            func_09C7F4F0(pos, 0xF, ID, YAWH, 1.2f * f, 0);
        }
        SPAWN(0x19);
        break;
    case 15:
    case 30:
    case 32:
    case 34:
    case 41:
        if (OWN) {
            func_08812F18(D_089CBBE4, 2, pos);
            func_09C9BB28(pos, 5, 1.0f, ID);
            play(OWNER, 0x17, 0, POS, 0xE);
            if (KIND == 0x20) {
                func_09C8ABE8(0, 1, 0x1E, 0, 3.0f, pos);
            }
        }
        switch (KIND) {
        case 15:
            SHOT(0x10, YAW);
            SHOT(0x10, YAW + 0x6000);
            SHOT(0x10, YAW + 0xA000);
            break;
        case 30:
        case 34:
            SHOT(0x1F, YAW + 0x3000);
            SHOT(0x1F, YAW + 0xD000);
            func_09C8ABE8(0, 1, 0x1E, 0, 3.0f, pos);
            break;
        case 32:
            func_09C8ABE8(0, 1, 0x1E, 0, 5.0f, pos);
            SHOT(0x21, YAW);
            SHOT(0x21, YAW + 0x4000);
            SHOT(0x21, YAW + 0x8000);
            SHOT(0x21, YAW + 0xC000);
            break;
        case 41:
            break;
        }
        break;
    case 18:
        if (OWN) {
            func_09C9BD10(pos, YAWH, 0xE, 1.0f, ID);
            if ((s16)arg1 == 0) {
                play(OWNER, 0x3D, 0, POS, 1);
            }
        }
        break;
    case 19:
        if (OWN) {
            play(OWNER, 0x1C, 0, POS, 1);
            func_09C9BD10(pos, YAWH, 0x1E, 2.0f, ID);
        }
        break;
    case 36:
    case 37:
    case 38:
        if (is_own(self)) {
            play(OWNER, 0x25, 0, POS, 0xE);
        }
        if ((s32)(*(u16 *)(self + 0x18) == own_id((char *)D_089CC438)) == 1) {
            switch (KIND) {
            case 36:
            case 37:
                SPAWN(0x35);
                f = 1.3f;
                break;
            case 38:
                SPAWN(0x39);
                f = 1.2f;
                if (*(u8 *)(self + 0x8A) == 0) {
                    RING(0x2000);
                    RING(0x6000);
                    RING(0xA000);
                    RING(0xE000);
                } else {
                    RING(0);
                    RING(0x4000);
                    RING(0x8000);
                    RING(0xC000);
                }
                break;
            }
            func_09C7F420(pos, YAWH, 0x22, f, 0);
            func_09C7F4F0(pos, 0x18, ID, YAWH, f, 0);
            func_09C7F568(POS, 0x19, ID, f, 0);
            func_09C7F568(POS, 0x19, ID, f, 4);
            func_09C7F568(POS, 0x19, ID, f, 8);
            func_09C7F4F0(pos, 0x1B, ID, YAWH, f, 0);
            vec_copy(pos, &at);
            at.x += (f32)(RND() % 200) - 100.0f;
            at.z += (f32)(RND() % 200) - 100.0f;
            g = 0.8f + 0.4f * ((f32)(RND() % 100) / 100.0f);
            func_09C670A8(&at, 9, 1, g * (10.0f * f), 0);
        }
        break;
    }
}
