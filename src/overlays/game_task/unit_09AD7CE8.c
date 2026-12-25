/* unit_09AD7CE8: 0x09AD7CE8-0x09AD7EA8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD7CE8_game_task.
 */
#include "unk_objects.h"
#include "unk_parts.h"
#include "unk_game.h"

/* func_09AD7CE8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;

extern Unk089CC438 *D_089CC438;
extern Unk09A4F06C *D_09A4F06C;

extern s32 func_088CDCF4(Unk09A4F06C *arg0);
extern s32 func_088CDCC8(Unk09A4F06C *arg0);

static inline u8 flag2(Unk09AC46B0 *p) {
    return (p->unk638 & 2) != 0;
}

s32 func_09AD7CE8_game_task(Unk09AC46B0 *arg0) {
    u8 v;

    if (D_089CC438->unk422 != 0 && !flag2(arg0)) {
        if ((u8)func_088CDCF4(D_09A4F06C) == 1) {
            switch (func_088CDCC8(D_09A4F06C)) {
            case 0x14A:
                v = arg0->unk1E8;
                if (v != 0x3D) {
                    arg0->unk276 = 1;
                    return 0;
                }
                break;
            case 0x15C:
            case 0x15B:
                v = arg0->unk1E8;
                if (v != 0xC && v != 0x46) {
                    arg0->unk276 = 1;
                    return 0;
                }
                break;
            case 0x164:
                v = arg0->unk1E8;
                if (v != 0x53 && v != 0x19 && v != 0x13) {
                    arg0->unk276 = 1;
                    return 0;
                }
                break;
            case 0x166:
                v = arg0->unk1E8;
                if (v != 0x51 && v != 0x3) {
                    arg0->unk276 = 1;
                    return 0;
                }
                break;
            case 0x165:
                v = arg0->unk1E8;
                if (v != 0x52 && v != 0x10) {
                    arg0->unk276 = 1;
                    return 0;
                }
                break;
            default:
                arg0->unk276 = 1;
                return 0;
            }
        } else {
            v = arg0->unk1E8;
            if (v == 0xA || v == 0x4A) {
                return 0;
            }
        }
    }
    return 1;
}
