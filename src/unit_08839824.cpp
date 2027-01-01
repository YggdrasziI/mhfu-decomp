/* unit_08839824: 0x08839824-0x08839B30 (ULES01213)
 *
 * C++: flag tests keep their `sltu` (bool).
 */
#include "unk_text.h"
#include "unk_types_game_sub.h"
#include "unk_lobby.h"
#include "unk_main.h"
#include "unk_ui.h"

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;

typedef struct Box {
    u16 x;
    u8 unk2[0xA];
    u16 unkC;
    u16 y;
    u16 h;
    u8 unk12[0x16];
} Box;

extern "C" {

extern Unk089CBBEC *D_089CBBEC;
extern Unk08A631A0 *D_08A631A0;
extern Unk08A631A8 *D_08A631A8;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern UnkRec14_B D_0893B37C;
extern char D_0893B390;
extern char D_0893B220;
extern u16 D_09B051AE_lobby_task[];
extern u16 D_09B05C90_lobby_task[];
extern u16 D_09B05C98_lobby_task[];

extern int sprintf(char *, char *, ...);
extern void func_0882FA24(Box *, Unk09CD0610 *, char *, s16, s16);
extern void func_0882F580(Unk089CBBEC *, Box *, char *, s32, s32, s32);
extern char *func_09A7B790(Unk09B22D70 *, u16);
extern void func_08890E38(Unk08A631A8 *, s8);
extern s32 func_08890E48(Unk08A631A8 *, char *);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);
extern void func_0882E6F0(Unk089CBBEC *, u16, u16, u16, u8);

void func_08839824(Unk089CBBEC *arg0) {
    Box box;
    char text[0x20];
    u16 *id;
    s16 x;
    s16 w;

    if ((bool) (D_08A631A0->unkF7A57C & 1) == 1) {
        D_0893B37C.unkA = 2;
    } else {
        D_0893B37C.unkA = 3;
    }
    func_0882FA24(&box, (Unk09CD0610 *)&D_0893B37C, (char *)1, 0, 0);
    sprintf(text, &D_0893B390, func_09A7B790(D_09B22D70_lobby_task, D_09B051AE_lobby_task[3]));
    func_0882F580(arg0, &box, text, -1, 0xFF, 1);
    func_08890E38(D_08A631A8, 5);

    id = &D_09B05C98_lobby_task[(s16) (D_089CBBEC->unk608 + 3)];
    w = func_08890E48(D_08A631A8, func_09A7B790(D_09B22D70_lobby_task, *id));
    x = box.x + 0xC4 - (w * 7 >> 1);
    func_08891474(D_08A631A8, x, box.y, &D_0893B220, func_09A7B790(D_09B22D70_lobby_task, *id));

    id = &D_09B05C98_lobby_task[(s16) (D_089CBBEC->unk60A + 5)];
    w = func_08890E48(D_08A631A8, func_09A7B790(D_09B22D70_lobby_task, *id));
    x = box.x + 0xC4 - (w * 7 >> 1);
    func_08891474(D_08A631A8, x, box.y + box.h, &D_0893B220, func_09A7B790(D_09B22D70_lobby_task, *id));

    if ((bool) (D_08A631A0->unkF7A57C & 1) == 0) {
        id = &D_09B05C90_lobby_task[(s16) (D_089CBBEC->unk609 ^ 1)];
        w = func_08890E48(D_08A631A8, func_09A7B790(D_09B22D70_lobby_task, *id));
    x = box.x + 0xC4 - (w * 7 >> 1);
        func_08891474(D_08A631A8, x, box.y + box.h * 2, &D_0893B220, func_09A7B790(D_09B22D70_lobby_task, *id));
    }
    func_0882E6F0(arg0, box.unkC + 0x92, box.y + box.h * arg0->unk57F, 0x46, 0xF0);
}

}
