/* unit_09AB1E48: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB1E48_lobby_task.
 */
#include "unk_village.h"
#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern Unk09CFB898 *D_09CFB898_game_sub;
extern void func_088D5C74(Unk088CE05C *, s32, s32, s32);
extern void func_09C1BF90(Unk09CFB898 *);

/* Two animations, the second after a quarter turn. */
void func_09AB1E48_lobby_task(Unk088CE05C *o) {
    switch (o->unk1D5) {
    case 0:
        func_088D5C74(o, 0x664, 4, 0);
        o->unk1D5 += 1;
        break;
    case 1:
        if ((o->unk80.unk10[0].unk2C & 1) == 0) {
            func_09C1BF90(D_09CFB898_game_sub);
            func_088D5C74(o, 0x4BA, 0, 0x92);
            o->unk1F4 += 0x4000;
            o->unk320 = o->unk1F4;
            o->unk1D5 += 1;
        }
        break;
    case 2:
        break;
    }
}
