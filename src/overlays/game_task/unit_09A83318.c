/* unit_09A83318: 0x09A83318-0x09A83460, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A83318_game_task.
 */
#include "unk_objects.h"
#include "unk_main.h"

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned short u16;

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern char *func_09A83460_game_task(char *, s32, s32, s32);
extern char *func_09A83870_game_task(char *, s32, s32, s32);

char *func_09A83318_game_task(Unk09A652A0 *self, s32 a, s32 b, s32 c) {
    char *result;
    char *e;

    result = 0;
    self->unk1218 = -1;
    if (self->unk29A != *(u16 *)(((char *)self->unk1214) + 0x29A)) {
        return 0;
    }
    if (func_088900C4(D_08A631A0, 1) % 100 < *(s8 *)&self->unk11EB) {
        if ((e = func_09A83870_game_task((char *)self, b, c, 0)) != 0) {
            self->unk1218 = *(s16 *)(e + 0x4AC);
            result = e;
        } else if ((e = func_09A83460_game_task((char *)self, a, c, 0)) != 0) {
            self->unk1218 = *(s16 *)(e + 0x4AC);
            result = e;
        }
    } else {
        if ((e = func_09A83460_game_task((char *)self, a, c, 0)) != 0) {
            self->unk1218 = *(s16 *)(e + 0x4AC);
            result = e;
        } else if ((e = func_09A83870_game_task((char *)self, b, c, 0)) != 0) {
            self->unk1218 = *(s16 *)(e + 0x4AC);
            result = e;
        }
    }
    return result;
}
