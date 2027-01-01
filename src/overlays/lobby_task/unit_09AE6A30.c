/* unit_09AE6A30: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AE6A30_lobby_task.
 */
#include "unk_box.h"
#include "unk_ui.h"
#include "unk_types_game_sub.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct Rest {
    s8 b[sizeof(Unk09CD0610) - 4];
} Rest;

typedef struct Style {
    u16 x;
    u16 y;
    Rest r;
} Style;

extern Unk089CBBEC *D_089CBBEC;
extern char D_09B05088_lobby_task[];
extern const Unk09CD0610 D_09B0AFE0_lobby_task;

extern void func_0882F9A8(Unk089CBBEC *, Unk09CD0610 *, char *, s32, s32, s32);

void func_09AE6A30_lobby_task(Unk09B22D70_A888 *self, u16 y) {
    Style st;

    st.y = y;
    st.r = *(const Rest *)&D_09B0AFE0_lobby_task.unk4;
    st.x = D_09B0AFE0_lobby_task.unk0;
    if (self->unk34 != 0) {
        ((Unk09CD0610 *)&st)->unkC = D_09B05088_lobby_task;
    }
    func_0882F9A8(D_089CBBEC, (Unk09CD0610 *)&st, 0, self->unk37, 0xFF, 1);
}
