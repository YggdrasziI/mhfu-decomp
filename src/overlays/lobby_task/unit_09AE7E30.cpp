/* unit_09AE7E30: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AE7E30_lobby_task.
 */
#include "unk_box.h"
#include "unk_types_boot.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct {
    u8 v;
    u8 pad[0x17];
} ItemByte;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk0899D198 D_0899D198[];

/* 1 when the item of the cell can be used here. */
u8 Unk09B22D70_A888::func_09AE7E30_lobby_task(u16 cell) {
    u16 id = D_089CC438->unk4A0.unk2F88[cell].unk0;

    if (id == 0) {
        return 0;
    }
    return D_0899D198[id].unk5 != 0xFF;
}

}
