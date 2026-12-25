/* unit_09AE7828: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AE7828_lobby_task.
 */
#include "unk_box.h"
#include "unk_text.h"
#include "unk_lobby.h"
#include "unk_main.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern Unk08A631A0 *D_08A631A0;
extern Unk08A631A8 *D_08A631A8;
extern Unk089CC438 *D_089CC438;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u16 D_09B05090_lobby_task[];
extern u16 D_09B050A4_lobby_task;
extern u8 D_09B0ADD0_lobby_task[][6];

extern void func_08890DE8(Unk08A631A8 *, u8, u8);
extern u8 func_09AEE2D0_lobby_task(Unk09B22D70_A888 *);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern void func_088920A8(Unk08A631A8 *, s16, s16, char *, ...);

static inline u8 is_set(Unk09B22D70_A888 *self) {
    return (self->unk30 & 8) != 0;
}

/* Draws the help line of the current mode, centred for the current language. */
void func_09AE7828_lobby_task(Unk09B22D70_A888 *self, s32 arg1) {
    s16 pos[7] = {0x80, 0x80, 0x38, 0x38, 0x44, 0x38, 0x80};
    s32 lang = D_08A631A0->unkF7A574;
    s16 x = pos[lang];
    s32 k;
    u8 id;

    func_08890DE8(D_08A631A8, 0xE, 0xE);
    if (arg1 == 0) {
        if (is_set(self) == 1) {
            id = 3;
        } else {
            id = 7;
        }
    } else {
        static u8 help_id[2][3] = {{6, 2, 3}, {2, 0, 6}}; /* 0x09B0B098 */

        k = 0;
        if (D_09B0ADD0_lobby_task[func_09AEE2D0_lobby_task(self)][self->unk37] == 2) {
            if (self->unk3A == 0) {
                if (*(u16 *)((char *)D_089CC438 + self->unk7F * 0x20 + 0x47D4) != 0xFFFF) {
                    s16 pos1[7] = {0x80, 0x80, 0x76, 0x80, 0x76, 0x5A, 0x80};
                    s16 pos2[7] = {0x1E, 0x1E, 0xA, 0xA, 0xA, 0xA, 0x1E};

                    x = pos1[lang];
                    func_088920A8(D_08A631A8, pos2[lang], 0x38,
                                  func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B050A4_lobby_task));
                }
                k = 1;
            }
        } else {
            k = 1;
        }
        id = help_id[k][self->unk54];
    }
    func_088920A8(D_08A631A8, x, 0x38, func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05090_lobby_task[id]));
}
