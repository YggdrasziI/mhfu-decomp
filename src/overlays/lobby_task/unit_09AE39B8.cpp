/* unit_09AE39B8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AE39B8_lobby_task.
 */
#include "unk_box.h"
#include "unk_text.h"
#include "unk_lobby.h"
#include "unk_ui.h"

#pragma exceptions off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern "C" {

extern Unk089CBBEC *D_089CBBEC;
extern Unk08A631A8 *D_08A631A8;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern char D_09B0AE20_lobby_task[];
extern u16 D_09B050A2_lobby_task;

extern void func_0882A9DC(Unk089CBBEC *, u16, u16, s32);
extern void func_08819CF8(Unk089CBBEC *, u8);
extern void func_08890DE8(Unk08A631A8 *, u8, u8);
extern void func_088915B0(Unk08A631A8 *, s16, s16, s8, char *, ...);
extern void func_088197A0(Unk089CBBEC *, s32, s32, s32, s32);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern void func_09AEC6A0_lobby_task(Unk09B22D70_A888 *, s16, s32, s32);
extern void func_09AE65F0_lobby_task(Unk09B22D70_A888 *, s32);
extern void func_09AE6AC0_lobby_task(Unk09B22D70_A888 *);

#define TXT(id) func_09A7B790_lobby_task(D_09B22D70_lobby_task, id)

void Unk09B22D70_A888::func_09AE39B8_lobby_task() {
    s32 flags;
    u32 color;

    switch (this->unk39) {
    case 0:
        switch (this->unk3A) {
        case 0:
            if (this->unk5F != 0) {
                flags = 0x20;
                color = 0;
                func_09AE6AC0_lobby_task(this);
            } else {
                color = 0x8000C040;
                flags = 0x10;
                func_08819CF8(D_089CBBEC, 2);
                this->func_09AE6BA8_lobby_task(this->unk5D, this->unk46);
                if (this->unkA0 == 1 && this->unk5D == 0) {
                    func_0882A9DC(D_089CBBEC, 0x118, 0xF0, 0x34);
                    func_08890DE8(D_08A631A8, 14, 14);
                    func_088915B0(D_08A631A8, 0x12A, 0xF1, 0, D_09B0AE20_lobby_task, TXT(D_09B050A2_lobby_task));
                }
            }
            break;
        case 1:
            color = 0x80808080;
            flags = 0;
            this->func_09AE7A40_lobby_task(1);
            break;
        }
        func_088197A0(D_089CBBEC, this->unk46, color, flags, 0);
        func_09AE65F0_lobby_task(this, 1);
        break;
    case 1:
        func_09AEC6A0_lobby_task(this, *(s16 *)&this->unk40[0], (this->unk86 & 0x7FF) << 14, 0);
        break;
    }
}

}
