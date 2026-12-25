/* unit_09AE9318: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AE9318_lobby_task.
 */
#include "unk_box.h"
#include "unk_ui.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern Unk089CBBEC *D_089CBBEC;
extern u16 D_08A62C68;
extern u16 D_08A62C6C;

extern s32 func_0881C45C(Unk089CBBEC *, u8 *, u16, u8);

static inline u16 page_key(Unk09B22D70_A888 *self, u16 btn, u8 mode) {
    u16 out = 0;
    u16 held = D_08A62C68;
    u16 trig = D_08A62C6C;

    if (self->unk60 == 0) {
        held = trig = 0;
    }
    switch (mode) {
    case 0:
        if (!(held & 0x1000)) {
            if (btn & 0x100) {
                out = 0x80;
            } else if (btn & 0x200) {
                out = 0x20;
            }
        }
        break;
    case 1:
        if (!((trig & 0x1000) && (trig & 0x300)) && !(held & 0x1000)) {
            if (btn & 0x100) {
                out = 0x80;
            } else if (btn & 0x200) {
                out = 0x20;
            }
        }
        break;
    }
    return out;
}

/* Page change with L and R, alone or with the modifier. */
void func_09AE9318_lobby_task(Unk09B22D70_A888 *self, u8 *cur, u16 btn, u8 max, u8 mode) {
    func_0881C45C(D_089CBBEC, cur, page_key(self, btn, mode), max);
}
