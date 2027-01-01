/* unit_09AE9A20: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AE9A20_lobby_task.
 */
#include "unk_types_game_sub.h"
#include "unk_box.h"
#include "unk_ui.h"
#include "unk_game.h"

#pragma exceptions off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern Unk09CD0610 D_09B0B180_lobby_task;
extern "C" {

extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern u16 D_089AC8CE;
extern u16 D_089AC8C4[];
extern char D_09B0AF80_lobby_task[];
extern char D_09B0B168_lobby_task[];
extern char D_09B0B198_lobby_task[];

extern int sprintf(char *, char *, ...);
extern char *func_0885151C(Unk089CC438 *, u16);
extern void func_0882F9A8(Unk089CBBEC *, Unk09CD0610 *, char *, s32, s32, s32);
extern void func_0882FC50(Unk089CBBEC *, char *, char *, s32);

/* Empty skill window, with or without its title. */
void Unk09B22D70_A888::func_09AE9A20_lobby_task(s32 x, s32 y, s32 untitled) {
    Unk09CD0610 st;
    char buf[0x40];

    if (untitled == 1) {
        sprintf(buf, D_09B0B168_lobby_task);
    } else {
        sprintf(buf, D_09B0AF80_lobby_task, func_0885151C(D_089CC438, D_089AC8CE));
    }
    st.unk4 = D_09B0B180_lobby_task.unk4;
    st.unk5 = D_09B0B180_lobby_task.unk5;
    st.unk6 = D_09B0B180_lobby_task.unk6;
    st.unk7 = D_09B0B180_lobby_task.unk7;
    st.unk0 = x;
    st.unk8 = D_09B0B180_lobby_task.unk8;
    st.unk2 = y;
    st.unkA = D_09B0B180_lobby_task.unkA;
    st.unkC = D_09B0B180_lobby_task.unkC;
    st.unk10 = D_09B0B180_lobby_task.unk10;
    func_0882F9A8(D_089CBBEC, &st, buf, -1, 0xFF, 0);
    func_0882FC50(D_089CBBEC, D_09B0B198_lobby_task, func_0885151C(D_089CC438, D_089AC8C4[1]), 0xFF);
}

}
