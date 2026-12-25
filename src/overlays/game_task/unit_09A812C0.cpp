/* unit_09A812C0: 0x09A812C0-0x09A81668, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A812C0_game_task.
 */
#include "unk_monsters.h"
#include "unk_quest.h"
#include "unk_objects.h"
#include "unk_nodes.h"
#pragma optimize_for_size off

extern "C" {
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern Unk09C121B0 *D_09C121B0_game_task;
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern Unk08A62C7C *D_08A62C7C;

extern void func_09A84CE0_game_task(char *, UnkObj_A *, char *, Vec *);
extern u8 func_09A85200_game_task(Unk09A652A0 *, Vec *, s32, u8);
extern void func_09A75930_game_task(Unk089BB330 *p, s32 a, s32 b, s32 c);
extern u8 func_09A87428_game_task(char *, UnkObj_A *);
extern u8 func_09A83C78_game_task(Unk09A652A0 *, UnkObj_A *);
extern u8 func_09A83E58_game_task(Unk09A652A0 *, UnkObj_A *);
extern void func_09B667F0_game_task(Unk09C18FD0 *, Unk09A652A0 *, s32);

static inline char *find_entry(Unk09C121B0 *base, s16 id) {
    s32 i;
    for (i = 0; i < 20; i++) {
        if ((char *)base->unk1220[i] != 0 &&
            *(s16 *)((char *)base->unk1220[i] + 0x4AC) == id) {
            return (char *)base->unk1220[i];
        }
    }
    return 0;
}

s32 func_09A812C0_game_task(Unk089BB330 *self) {
    s16 *flag;
    char *e;
    s32 r;
    Vec v30;
    Vec v20;

    r = 0;
    flag = (s16 *)((char *)self + 0x15FE);
    switch (self->unk120C) {
    case 0:
        func_09A75930_game_task((Unk089BB330 *)(char *)self, 0x40C, 4, 0);
        self->unk15FC = 20;
        self->unk468 = 1000;
        self->unk120C = 1;
        break;
    case 1:
        if (--self->unk15FC <= 0) {
            self->unk15FC = 110;
            self->unk468 = 0;
            *flag = 1;
            self->unk120C = 2;
            func_09B667F0_game_task(D_09C18FD0_game_task, self, 1);
        }
        break;
    case 2:
        if (--self->unk15FC <= 0) {
            self->unk15FC = 150;
            func_09A75930_game_task((Unk089BB330 *)(char *)self, 0x3F8, 4, 0);
            (D_08A62C7C->unk681)++;
            self->unk120C = 3;
        }
        break;
    case 3:
        e = find_entry(D_09C121B0_game_task, self->unk1218);
        if (e == 0 || func_09A87428_game_task((char *)self, (UnkObj_A *)e) == 1 ||
            func_09A83C78_game_task((Unk09A652A0 *)(char *)self, (UnkObj_A *)e) == 1 ||
            func_09A83E58_game_task((Unk09A652A0 *)(char *)self, (UnkObj_A *)e) == 1) {
            self->unk15FC = 30;
            self->unk120C = 4;
        } else if (--self->unk15FC <= 0) {
            func_09A75930_game_task((Unk089BB330 *)(char *)self, 0x3F4, 4, 0);
            *flag = 0;
            self->unk15FC = 30;
            self->unk120C = 5;
        } else {
            func_09A84CE0_game_task((char *)self, (UnkObj_A *)e, self->unk121C, &v30);
            func_09A85200_game_task((Unk09A652A0 *)(char *)self, &v30, (s32)(1536.0f * self->unk11D0), 0);
        }
        break;
    case 4:
        if (--self->unk15FC <= 0) {
            func_09A75930_game_task((Unk089BB330 *)(char *)self, 0x3F4, 4, 0);
            *flag = 0;
            self->unk15FC = 30;
            self->unk120C = 5;
        }
        break;
    case 5:
        if (--self->unk15FC <= 0) {
            self->unk120C = 0;
            r = 1;
        }
        e = find_entry(D_09C121B0_game_task, self->unk1218);
        if (e != 0 && func_09A83C78_game_task((Unk09A652A0 *)(char *)self, (UnkObj_A *)e) == 0 &&
            func_09A83E58_game_task((Unk09A652A0 *)(char *)self, (UnkObj_A *)e) == 0) {
            func_09A84CE0_game_task((char *)self, (UnkObj_A *)e, self->unk121C, &v20);
            func_09A85200_game_task((Unk09A652A0 *)(char *)self, &v20, (s32)(1536.0f * self->unk11D0), 1);
        }
        break;
    default:
        self->unk120C = 0;
        r = 1;
        break;
    }
    return r != 0;
}

}
