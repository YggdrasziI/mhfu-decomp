/* unit_09A8A4E8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8A4E8_lobby_task.
 */
#include "unk_shop.h"
#include "unk_village.h"
#include "unk_sound.h"
#include "unk_lobby.h"
#include "unk_net.h"
#include "unk_main.h"
#include "unk_game.h"
#include "unk_types_lobby_task.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09A0B544 *D_09A0B544;
extern Unk09CFBC28 *D_09CFBC28_game_sub;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u8 D_08A62C8C[];
extern u16 func_0884FB6C(Unk089CC438 *);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern void func_08899BE8(Unk09A0B544 *, char *, char *, s32, u8, char *, s32);
extern void func_09C2B998(Unk09CFBC28 *);
extern void func_09A7BA50_lobby_task(Unk09B22D70 *, s32);
extern Unk09A87D08_r *func_09A87D08_lobby_task(Unk09B23820 *, u16);
extern s8 func_09A884C8_lobby_task(Unk09B23820 *, char *);
extern void func_09A8BD30_lobby_task(Unk09B23820 *);

static inline s32 rnd(void) {
    return (u16)func_088900C4(D_08A631A0, 0);
}

static inline u8 busy(Unk09A0B544 *p) {
    return p->unk12C0 != 0;
}

s32 func_09A8A4E8_lobby_task(Unk09B23820 *o) {
    u8 rec[8];
    u16 pad;
    s32 i;
    Unk09A87D08_r *e;
    char *s1;
    char *s2;
    s16 a;
    u8 b;
    u8 c;

    pad = func_0884FB6C(D_089CC438);
    switch (o->unk67) {
    case 0:
        o->unk67 = o->unk67 + 1;
        break;
    case 1:
        func_09A8BD30_lobby_task(o);
        a = D_089CC438->unk388;
        b = D_089CC438->unk38A;
        c = D_089CC438->unk38B;
        o->unk5C = (o->unk5C & 0xFFFF0000) | o->unk58;
        o->unk5C = *(u16 *)&o->unk5C | (a << 16);
        e = func_09A87D08_lobby_task(o, o->unk58);
        rec[0] = e->unk1A;
        rec[1] = func_09A884C8_lobby_task(o, (char *) e);
        rec[2] = rnd();
        rec[3] = rnd();
        rec[4] = rnd();
        rec[5] = rnd();
        for (i = 0; i < 4; i++) {
            D_08A62C8C[i] = rec[2 + i];
        }
        rec[6] = b;
        rec[7] = c;
        for (i = 4; i < 15; i++) {
            D_08A62C8C[i] = 0;
        }
        s1 = o->unk1 != 0 ? (char *)&o->unk4 : 0;
        s2 = o->unk2 != 0 ? (char *)&o->unk16 : 0;
        func_08899BE8(D_09A0B544, s1, s2, o->unk5C, o->unk0 + 1, (char *)rec, 8);
        o->unk67 = o->unk67 + 1;
        break;
    case 2:
        if (busy(D_09A0B544) == 0) {
            func_08883988(D_08A62D8C, 3, 0x1C, 0, 0, 0, 0, 0, 0);
            return 0;
        }
        break;
    case 3:
        if (pad & 0x4000) {
            func_09C2B998(D_09CFBC28_game_sub);
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 6);
            return 1;
        }
        break;
    }
    return 2;
}
