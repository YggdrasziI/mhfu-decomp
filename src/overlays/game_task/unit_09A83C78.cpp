/* unit_09A83C78: 0x09A83C78-0x09A83E58, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A83C78_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern u8 func_09A87428_game_task(char *, UnkObj_A *);
u8 func_09A83C78_game_task(char *self, Unk09AC46B0 *e);
}

u8 func_09A83C78_game_task(char *self, Unk09AC46B0 *e)
{
    u8 r = 0;
    s32 i;
    s32 k;
    u32 id;

    if (e != 0) {
        if ((s32)((e->unk638 & 4) != 0) == 0) {
        if ((s32)(*(u16 *)(self + 0x29A) == e->unk29A) == 0 || e->unk298 == 5) {
            r = 1;
        }
        if (func_09A87428_game_task(self, e) == 0) {
            if (e->unk4B4 != 0) {
                r = 1;
            }
            if (e->unk3CF == 2) {
                for (i = 0; i < 20; i++) {
                    if (*(char **)(self + 0x1224) == (char *)e && *(u8 *)(self + 0x1229) == 0) {
                        r = 1;
                    }
                    self += 8;
                }
            }
            k = e->unk1E8;
            if (k == 10 || k == 0x12 || k == 0x4A ||
                       (k == 0x39 && e->unk298 == 0 && e->unk299 == 8) ||
                       ((k == 9 || k == 0x17) &&
                        ((id = e->unk29A) == 0x94 || id == 0x36 || id == 0x2B || id == 0xC4 || id == 0xDD)) ||
                       k == 0x1D ||
                       ((k == 0x42 || k == 0x49) && e->unk613 != 0) ||
                       (k == 0x3D && e->unk613 != 0)) {
                r = 1;
            }
        }
        }
    }
    return r;
}
