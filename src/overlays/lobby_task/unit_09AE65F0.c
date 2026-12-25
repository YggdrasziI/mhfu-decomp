/* unit_09AE65F0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AE65F0_lobby_task.
 */
#include "unk_box.h"
#include "unk_ui.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct Box {
    u16 tx;
    u16 ty;
    u16 tw;
    u8 unk6[6];
    s16 x;
    s16 y;
    s16 h;
    s16 unk12;
    char *tex;
    s32 color;
    u16 bx;
    u16 by;
    u16 bw;
    u16 bh;
    s16 cx;
} Box;

extern Unk089CBBEC *D_089CBBEC;
extern char D_09B05068_lobby_task[];
extern char D_09B0AFA8_lobby_task[];

extern void func_0882F580(Unk089CBBEC *, Box *, char *, s32, s32, s32);
extern void func_0882FA24(Box *, char *, char *, s16, s16);
extern void func_09AE6698_lobby_task(Unk09B22D70_A888 *, s32);

void func_09AE65F0_lobby_task(Unk09B22D70_A888 *self, s32 dim) {
    Box box;

    if (self->unk34 == 0) {
        func_09AE6698_lobby_task(self, 0);
    }
    func_0882FA24(&box, D_09B0AFA8_lobby_task, 0, 0, 0);
    if ((u8)dim != 0) {
        box.color = 0x80808080;
    }
    if (self->unk34 != 0) {
        box.tex = D_09B05068_lobby_task;
    }
    func_0882F580(D_089CBBEC, &box, 0, self->unk36, 0xFF, 1);
}
