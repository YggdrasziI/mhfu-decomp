/* unit_09BADFF8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BADFF8_game_task.
 */
#include "unk_objects.h"
#include "unk_camera.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {

extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CC438 *D_089CC438;
extern u16 func_088147C8(Unk089CBBE4 *);
extern s32 func_09AA5EB0_game_task(Unk09A652A0 *);

void func_09BADFF8_game_task(Unk09A652A0 *p, u16 a, u16 b, s32 c, s32 turn) {
    s32 ang;
    s32 diff;

    if ((u8)turn == 1) {
        if (D_089CC438->unk6ADE4 == 1) {
            if (func_09AA5EB0_game_task(p) > 0) {
                ang = (u16)(p->unk49C + func_088147C8(D_089CBBE4));
                diff = (u16)(ang - p->unk1F4);
                if (diff + 0x1000 < 0x2000) {
                    p->unk1F4 = ang;
                } else if (diff < 0x8000) {
                    p->unk1F4 += 0x1000;
                } else {
                    p->unk1F4 -= 0x1000;
                }
                p->unk320 = p->unk1F4;
            }
        } else if (*(s32 *)&p->unk480 & 0x800000) {
            p->unk320 += 0x1000;
        } else if (*(s32 *)&p->unk480 & 0x200000) {
            p->unk320 -= 0x1000;
        }
    }
    p->vfunc_6C(a, b, c);
}

}
