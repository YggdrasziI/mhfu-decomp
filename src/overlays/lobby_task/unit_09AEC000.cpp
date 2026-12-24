/* unit_09AEC000: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AEC000_lobby_task.
 */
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
typedef struct { u8 kind; u8 type; u16 c; u16 d; s16 e[3]; } Item;
typedef struct { char pad[0x2C]; Item equip[5]; char pad68[0x40]; Item box[1]; } Stock;
typedef struct { u16 weapon; u16 armor[5]; u8 color[5][4]; } Set;

extern Unk089CC438 *D_089CC438;
extern char *D_08A62C54;
extern u8 *func_0885CA50(char *, u8 *);

u8 func_09AEC000_lobby_task(char *self, Set *out, Set *in) {
    Stock *st = (Stock *)((char *)D_089CC438 + 0x4A0);
    u8 ok = 1;
    Set tmp;
    u8 mask;
    s32 i;

    if (out != 0) {
        tmp = *in;
    }
    mask = st->box[in->weapon].type == 5 ? 4 : 8;
    for (i = 0; i < 5; i++) {
        if (in->armor[i] != 0xFFFF) {
            u8 use = func_0885CA50(D_08A62C54, (u8 *)&st->box[in->armor[i]])[4];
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
