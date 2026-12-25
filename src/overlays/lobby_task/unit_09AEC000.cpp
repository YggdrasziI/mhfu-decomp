/* unit_09AEC000: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AEC000_lobby_task.
 */
#include "unk_box.h"
#include "unk_empty.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {
typedef struct { char pad[0x2C]; Unk089CC438_4C0 equip[5]; char pad68[0x40]; Unk089CC438_4C0 box[1]; } Stock;
typedef struct { u16 weapon; u16 armor[5]; u8 color[5][4]; } Set;

extern Unk089CC438 *D_089CC438;
extern Unk08A62C54 *D_08A62C54;
extern u8 *func_0885CA50(Unk08A62C54 *, u8 *);

u8 func_09AEC000_lobby_task(Unk09B22D70_A888 *self, Set *out, Set *in) {
    Unk089CC438_4A0 *st = &D_089CC438->unk4A0;
    u8 ok = 1;
    Set tmp;
    u8 mask;
    s32 i;

    if (out != 0) {
        tmp = *in;
    }
    mask = st->unkA8[in->weapon].unk1 == 5 ? 4 : 8;
    for (i = 0; i < 5; i++) {
        if (in->armor[i] != 0xFFFF) {
            u8 use = func_0885CA50(D_08A62C54, (u8 *)&st->unkA8[in->armor[i]])[4];
            if ((use & mask) == 0) {
                tmp.armor[i] = 0xFFFF;
                ok = 0;
            }
        }
    }
    if (out != 0) {
        *out = tmp;
    }
    return ok;
}
}
