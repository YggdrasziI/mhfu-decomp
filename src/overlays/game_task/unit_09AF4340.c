/* unit_09AF4340: 0x09AF4340-0x09AF4558, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF4340_game_task.
 */
#include "unk_empty.h"
#include "unk_quest.h"
#include "unk_ui.h"
#include "unk_objects.h"
#include "unk_game.h"

/* func_09AF4340_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;

extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern Unk08A62C7C *D_08A62C7C;
extern Unk08A62C50 *D_08A62C50;

extern s32 func_0886A30C(Unk08A62C7C *, s32);
extern u8 func_088D6A1C(UnkObj_A *, u8);
extern s32 func_088568AC(Unk089CC438 *, s32);
extern u16 *func_08856884(Unk089CC438 *, s32);
extern u8 *func_0885C580(Unk08A62C50 *, s32);
extern s16 func_088D72A4(UnkObj_A *, u16, s16, u8);
extern u8 func_08830728(Unk089CBBEC *, s8, s16, s16);

s32 func_09AF4340_game_task(Unk09AC46B0 *ctx, char *self, char *out) {
    s32 list[24];
    s32 i;
    s32 n;
    s32 *p;

    if (!((s32)(*(u16 *)(self + 0x1E6) == D_089CC438->unk28) != 0)) {
        return 0;
    }
    if (func_0886A30C(D_08A62C7C, 1) != 0) {
        return 0;
    }
    if (func_088D6A1C((UnkObj_A *)self, 0x5C) == 1 || func_088D6A1C((UnkObj_A *)self, 0xD6) == 1) {
        return 0;
    }
    if (func_088568AC(D_089CC438, 0xA9) > 0) {
        *(u16 *)(out + 0x56) = 0xA9;
        *(s16 *)(out + 0x58) = -1;
    } else if (func_088568AC(D_089CC438, 0xF1) > 0) {
        *(u16 *)(out + 0x56) = 0xF1;
        *(s16 *)(out + 0x58) = -1;
    } else {
        i = 0;
        n = 0;
        p = list;
        do {
            if (*func_08856884(D_089CC438, i) != 0) {
                if (func_0885C580(D_08A62C50, i)[0] == 0 && func_0885C580(D_08A62C50, i)[2] < 4) {
                    *p++ = i;
                    n++;
                }
            }
            i++;
        } while (i < 24);
        if (n == 0) {
            return 0;
        }
        *(u16 *)(out + 0x56) = *func_08856884(D_089CC438, list[ctx->unk322 % n]);
        *(s16 *)(out + 0x58) = -1;
    }
    *(char **)(out + 4) = self;
    func_088D72A4((UnkObj_A *)self, *(u16 *)(out + 0x56), *(s16 *)(out + 0x58), 0);
    func_08830728(D_089CBBEC, 1, 6, *(s16 *)(out + 0x56));
    return 1;
}
