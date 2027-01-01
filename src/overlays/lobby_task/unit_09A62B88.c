/* unit_09A62B88: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A62B88_lobby_task.
 */
#include "unk_types_game_sub.h"
#include "unk_lobby_parts.h"
#include "unk_text.h"
#include "unk_lobby.h"
#include "unk_ui.h"
#include "unk_game.h"
#include "unk_types_boot.h"

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;

extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A8 *D_08A631A8;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern char D_09B02C48_lobby_task[];

extern int sprintf(char *, char *, ...);
extern void func_0882FA24(Unk0882F580_1 *, Unk09CD0610 *, char *, s16, s16);
extern void func_0882F580(Unk089CBBEC *, Unk0882F580_1 *, char *, s32, s32, s32);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);
extern char *func_09A7B7C0_lobby_task(Unk09B22D70 *, u16);
extern s32 func_08853004(Unk089CC438 *, char *, s16, s16);

extern u16 D_09B01B04_lobby_task;
extern Unk09CD0610 D_09B02D20_lobby_task;
extern u16 D_09B01BE0_lobby_task[];

void func_09A62B88_lobby_task(Unk09B22D70_12B10 *arg0) {
    Unk09B22D70_12B10 *obj = arg0;
    Unk09CD0610 st;
    Unk0882F580_1 box;
    char buf[0x20];
    s16 y;
    s32 i;

    if (obj->unk2 != 0) {
        st.unk0 = D_09B02D20_lobby_task.unk0;
        st.unk2 = D_09B02D20_lobby_task.unk2;
        st.unk4 = D_09B02D20_lobby_task.unk4;
        st.unk5 = D_09B02D20_lobby_task.unk5;
        st.unk6 = D_09B02D20_lobby_task.unk6;
        st.unk7 = D_09B02D20_lobby_task.unk7;
        st.unk8 = D_09B02D20_lobby_task.unk8;
        st.unkC = D_09B02D20_lobby_task.unkC;
        st.unk10 = D_09B02D20_lobby_task.unk10;
        st.unkA = D_09B02D20_lobby_task.unkA;
        st.unkA = obj->unkA;
        sprintf(buf, D_09B02C48_lobby_task,
                      func_09A7B7C0_lobby_task(D_09B22D70_lobby_task, D_09B01B04_lobby_task));
        func_0882FA24(&box, (Unk09CD0610 *)&st, buf, 0, 0);
        box.unk24 = func_08853004(D_089CC438, buf, box.unk0 + (box.unk4 / 2), 0xE);
        func_0882F580(D_089CBBEC, &box, buf, obj->unk9, 0xFF, 5);
        y = box.unkE;
        for (i = 0; i < obj->unkA; i++) {
            u8 *p = &obj->unk40[i];

            func_08890E38(D_08A631A8, *p == D_089CC438->unk4A0.unk6A14B ? 5 : 0);
            func_08891474(D_08A631A8, (s16)box.unkC, y,
                          func_09A7B7C0_lobby_task(D_09B22D70_lobby_task, D_09B01BE0_lobby_task[*p]));
            y += box.unk10;
        }
    }
}
