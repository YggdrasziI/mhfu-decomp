/* unit_09AE6BA8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AE6BA8_lobby_task.
 */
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

extern "C" {

extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;

extern void func_09AE7760_lobby_task(Unk09B22D70_A888 *);

typedef struct Two {
    u16 id;
    u16 num;
} Two;

typedef struct Save {
    u8 unk0[0x43C8];
    Two ent[1];
} Save;

void Unk09B22D70_A888::func_09AE6BA8_lobby_task(u8 kind, u8 idx) {
    if (kind == 1) {
        u16 id = D_089CC438->unk4A0.unk3F28[idx].unk0 + 0x18;

        this->func_09AE6C08_lobby_task(1, id, D_089CBBEC->unk5FF);
    } else {
        func_09AE7760_lobby_task(this);
    }
}

}
