/* unit_09B38708: 0x09B38708-0x09B388D0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B38708_game_task.
 */
#include "unk_quest.h"
#include "unk_ui.h"
#include "unk_objects.h"
#include "unk_game.h"

/* func_09B38708_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;

extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern Unk08A62C7C *D_08A62C7C;
extern u16 D_09BF4648_game_task[];

extern s32 func_0886A30C(Unk08A62C7C *, s32);
extern u8 func_088D6A1C(UnkObj_A *, u8);
extern u16 *func_08856884(Unk089CC438 *, s32);
extern s32 func_088D72A4(UnkObj_A *, u16, s16, u8);
extern u8 func_08830728(Unk089CBBEC *, s8, s16, s16);

#define IS_LOCAL(o) ((s32)(*(u16 *)((o) + 0x1E6) == D_089CC438->unk28))

void func_09B38708_game_task(char *self, char *obj) {
    s32 list[24];
    s32 i;
    s32 n;
    s32 j;
    s16 id;
    s32 local;

    local = IS_LOCAL(obj);
    if (local) {
        if (func_0886A30C(D_08A62C7C, 1) != 0) {
            return;
        }
        if (func_088D6A1C((UnkObj_A *)obj, 0x5C) == 1 || func_088D6A1C((UnkObj_A *)obj, 0xD6) == 1) {
            return;
        }
        n = 0;
        for (i = 0; i < 24; i++) {
            if (*func_08856884(D_089CC438, i) != 0) {
                for (j = 0; j < 8; j++) {
                    if (D_09BF4648_game_task[j] == *func_08856884(D_089CC438, i)) {
                        list[n++] = i;
                    }
                }
            }
        }
        if (n != 0) {
            id = *(s16 *)func_08856884(D_089CC438, list[*(u16 *)(self + 0x322) % n]);
            func_088D72A4((UnkObj_A *)obj, id, -1, 0);
            if (*(u16 *)(obj + 0x1E6) == D_089CC438->unk28) {
                func_08830728(D_089CBBEC, 1, 6, id);
            }
        }
    }
}
