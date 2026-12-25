/* unit_09AE3B40: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AE3B40_lobby_task.
 */
#include "unk_box.h"
#include "unk_ui.h"

typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CBBEC *D_089CBBEC;

extern void func_08819CF8(Unk089CBBEC *, u8);
extern void func_088197A0(Unk089CBBEC *, s32, s32, s32, s32);
extern void func_09AEC6A0_lobby_task(Unk09B22D70_A888 *, s16, s32, s32);
extern void func_09AE6AC0_lobby_task(Unk09B22D70_A888 *);
extern void func_09AE6BA8_lobby_task(Unk09B22D70_A888 *, u8, u8);
extern void func_09AE7A40_lobby_task(Unk09B22D70_A888 *, u8);
extern void func_09AE7760_lobby_task(Unk09B22D70_A888 *);

void func_09AE3B40_lobby_task(Unk09B22D70_A888 *o) {
    s32 flags = 0x20;
    u32 color;
    u8 mode;

    switch (o->unk39) {
    case 0:
        mode = 0;
        if (o->unk5D != 0) {
            flags = 8;
        } else if (o->unk5F != 0) {
            flags = 0x100;
            func_09AE6AC0_lobby_task(o);
        } else {
            flags = 0;
            func_09AE7760_lobby_task(o);
            func_08819CF8(D_089CBBEC, 0);
        }
        break;
    case 1:
        if (o->unk5F != 0) {
            mode = 1;
        } else {
            mode = 2;
            func_09AE6BA8_lobby_task(o, o->unk5D, o->unk46);
        }
        break;
    case 2:
        func_09AE7A40_lobby_task(o, 0);
        mode = 3;
        break;
    case 3:
        func_09AE6AC0_lobby_task(o);
        mode = 3;
        break;
    case 4:
        if (o->unk5F != 0) {
            mode = 1;
        } else {
            mode = 4;
        }
        break;
    }
    func_09AEC6A0_lobby_task(o, *(s16 *)&o->unk40[0], flags, 0);
    switch (mode) {
    case 0:
        return;
    case 1:
        flags = 0x20;
        color = 0;
        func_09AE6AC0_lobby_task(o);
        break;
    case 2:
        flags = 0x50;
        color = 0x8000C040;
        break;
    case 3:
        flags = 0;
        color = 0x80808080;
        break;
    case 4:
        flags = 0x40;
        color = 0x80808080;
        break;
    }
    func_088197A0(D_089CBBEC, o->unk46, color, flags, 0);
}
