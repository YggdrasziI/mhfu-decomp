/* unit_09A99ED8: 0x09A99ED8-0x09A99FD0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A99ED8_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"

typedef signed short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef int s32;

extern Unk089CC438 *D_089CC438;
extern char *D_08A62C50;
extern u8 func_08865CB8(UnkObj_A *, s32, s32);
extern s32 func_0885B21C(char *, s32);
extern u16 func_09A99FD0_game_task(UnkObj_A *);

void func_09A99ED8_game_task(UnkObj_A *p) {
    u16 id;
    s32 r;

    if ((s32)(p->unk1E6 == D_089CC438->unk28) == 1) {
        if (func_08865CB8(p, 5, 10) == 0 && func_08865CB8(p, 5, 11) == 0 &&
            func_08865CB8(p, 5, 12) == 0 && func_08865CB8(p, 5, 13) == 0) {
            id = func_09A99FD0_game_task(p);
            if (id != 0xFFFF) {
                r = func_0885B21C(D_08A62C50, id);
                if (r != -1) {
                    *(s16 *)((char *)p + 0x113A) = r;
                } else {
                    *(s16 *)((char *)p + 0x113A) = 0;
                    *(s16 *)((char *)p + 0x1138) = 0;
                }
            } else {
                *(s16 *)((char *)p + 0x113A) = 0;
                *(s16 *)((char *)p + 0x1138) = 0;
            }
        }
    }
    *(s16 *)((char *)p + 0x1138) = 4;
}
