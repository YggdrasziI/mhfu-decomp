/* unit_09ACBC70: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ACBC70_lobby_task.
 */
#include "unk_village.h"
#include "unk_game.h"
#include "unk_objects.h"
#include "unk_classes.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern u32 func_09C1B640(Unk09CFB898 *, s32);
extern s32 func_09C1B698(Unk09CFB898 *, s32);
extern void func_09C1B7B0(Unk09CFB898 *, s32, s32);
extern void func_09CA7538(Unk089BB034 *, f32);
extern void func_09ABC588_lobby_task(Unk089BB034 *);
extern void func_09ABD3B8_lobby_task(Unk089BB034 *, s32, u16);
extern void func_09ACBF68_lobby_task(Unk089BB034 *);
extern void func_09ACC1E0_lobby_task(Unk089BB034 *);
extern void func_09ACC240_lobby_task(Unk089BB034 *);
extern void func_09ACC358_lobby_task(Unk089BB034 *);
extern void func_09ACC3B8_lobby_task(Unk089BB034 *);
extern void func_09ACC710_lobby_task(Unk089BB034 *);
extern void func_09ACCBC0_lobby_task(Unk089BB034 *);
extern void func_09ACCCB8_lobby_task(Unk089BB034 *);
extern void func_09ACCDD0_lobby_task(Unk089BB034 *);
extern void func_09ACCE90_lobby_task(Unk089BB034 *);
extern void func_09ACCF68_lobby_task(Unk089BB034 *);
extern void func_09ACD028_lobby_task(Unk089BB034 *);
extern void func_09ACD0D8_lobby_task(Unk089BB034 *);
extern void func_09ACD1F0_lobby_task(Unk089BB034 *);
extern void func_09ACD3F0_lobby_task(Unk089BB034 *);
extern void func_09ACD5A0_lobby_task(Unk089BB034 *);
extern void func_09ACD620_lobby_task(Unk089BB034 *);
extern void func_09ACD670_lobby_task(Unk089BB034 *);
extern Unk089CC438 *D_089CC438;
extern Unk09CFB898 *D_09CFB898_game_sub;

/* Columns of one table of 16-byte rows (position, angle), one symbol per column. */
typedef struct { f32 v; char pad[12]; } FRow;
typedef struct { u16 v; char pad[14]; } HRow;
extern const FRow D_09B08918_lobby_task[];
extern const FRow D_09B0891C_lobby_task[];
extern const FRow D_09B08920_lobby_task[];
extern const HRow D_09B08924_lobby_task[];

void func_09ACBC70_lobby_task(Unk089BB034 *self) {
    if (self->unk1D5 == 0) {
        s32 mode = D_089CC438->unk4A0.unk69254.unk0;

        if (mode == 1) {
            s32 i = func_09C1B640(D_09CFB898_game_sub, self->unk1E6);

            self->unk200.x = D_09B08918_lobby_task[i].v;
            self->unk200.y = D_09B0891C_lobby_task[i].v;
            self->unk200.z = D_09B08920_lobby_task[i].v;
            self->unk200.w = 0.0f;
            self->unk1F0 = 0;
            self->unk1F4 = D_09B08924_lobby_task[i].v;
            self->unk1F8 = 0;
            self->unk1FC = 0;
            if (func_09C1B698(D_09CFB898_game_sub, self->unk1E6) == 4 || func_09C1B698(D_09CFB898_game_sub, self->unk1E6) == 5) {
                func_09CA7538(self, 1.5f);
            }
            func_09ABC588_lobby_task(self);
            func_09C1B7B0(D_09CFB898_game_sub, self->unk1E6, 1);
            self->unk1D5 += 1;
        } else if (mode == 3) {
            func_09ABD3B8_lobby_task(self, 0, 0x95);
            return;
        } else if (mode == 4) {
            func_09ABD3B8_lobby_task(self, 0, 0x9D);
            return;
        } else if (mode == 5) {
            func_09ABD3B8_lobby_task(self, 0, 0xAA);
            return;
        } else if (mode == 2) {
            func_09ABD3B8_lobby_task(self, 0, 0x94);
            return;
        }
    }
    switch (func_09C1B698(D_09CFB898_game_sub, self->unk1E6)) {
    case 0:
        func_09ACBF68_lobby_task(self);
        break;
    case 1:
        func_09ACC1E0_lobby_task(self);
        break;
    case 2:
        func_09ACC240_lobby_task(self);
        break;
    case 3:
        func_09ACC358_lobby_task(self);
        break;
    case 4:
        func_09ACC3B8_lobby_task(self);
        break;
    case 5:
        func_09ACC710_lobby_task(self);
        break;
    case 6:
        func_09ACCBC0_lobby_task(self);
        break;
    case 7:
        func_09ACCCB8_lobby_task(self);
        break;
    case 8:
        func_09ACCDD0_lobby_task(self);
        break;
    case 9:
        func_09ACCE90_lobby_task(self);
        break;
    case 10:
        func_09ACCF68_lobby_task(self);
        break;
    case 11:
        func_09ACD028_lobby_task(self);
        break;
    case 12:
        func_09ACD0D8_lobby_task(self);
        break;
    case 13:
        func_09ACD1F0_lobby_task(self);
        break;
    case 14:
        func_09ACD3F0_lobby_task(self);
        break;
    case 15:
        func_09ACD5A0_lobby_task(self);
        break;
    case 16:
        func_09ACD620_lobby_task(self);
        break;
    case 17:
        func_09ACD670_lobby_task(self);
        break;
    }
}
