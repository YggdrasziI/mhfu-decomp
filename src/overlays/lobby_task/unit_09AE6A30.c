/* unit_09AE6A30: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AE6A30_lobby_task.
 */
#include "unk_box.h"
#include "unk_ui.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct Rest {
    s8 b[16];
} Rest;

typedef struct Style {
    u16 x;
    u16 y;
    Rest r;
} Style;

extern Unk089CBBEC *D_089CBBEC;
extern char D_09B05088_lobby_task[];
extern const u16 D_09B0AFE0_lobby_task;
extern const Rest D_09B0AFE4_lobby_task;

extern void func_0882F9A8(Unk089CBBEC *, char *, char *, s32, s32, s32);

void func_09AE6A30_lobby_task(Unk09B22D70_A888 *self, u16 y) {
    Style st;

    st.y = y;
    st.r = D_09B0AFE4_lobby_task;
    st.x = D_09B0AFE0_lobby_task;
    if (self->unk34 != 0) {
        *(char **)((char *)&st + 0xC) = D_09B05088_lobby_task;
    }
    func_0882F9A8(D_089CBBEC, (char *)&st, 0, self->unk37, 0xFF, 1);
}
