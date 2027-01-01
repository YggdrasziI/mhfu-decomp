/* unit_0888FBD4: 0x0888FBD4-0x0888FCE4 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_camera.h"
#include "unk_objects.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned char u8;
typedef signed char s8;

extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CC438 *D_089CC438;

extern "C" s32 func_09A6F6B0(Unk09A652A0 *);

static inline bool check(Unk088CE05C *obj) {
    if (obj->unk298 != 2) {
        return false;
    }
    switch (obj->unk299) {
    case 2:
    case 5:
    case 7:
    case 14:
        return true;
    }
    return false;
}

extern "C" void func_0888FBD4(char *arg0) {
    Unk088CE05C *obj = D_089CBBE4->unkA84;
    Unk089CBBE4_B0_A0_0 *p = &((Unk089CBBE4_B0 *)arg0)->unkA0.view0;
    s32 t;
    s8 r;

    ((Unk089CBBE4_B0 *)arg0)->unkA0.view0.unk93 = 0;
    if ((bool)(D_089CC438->unk6AF14 & 1) == 0) {
        if ((u8)check(obj) == 1) {
            p->unk93 = 1;
        }
    }
    if (p->unk93 == 0) {
        t = func_09A6F6B0((Unk09A652A0 *)obj);
    } else {
        t = -1;
    }
    r = t;
    if (r >= 0) {
        if (p->unk91 < 0) {
            if (--*(s8 *)&p->unk92 > 0) {
                r = -1;
            }
        }
    } else {
        p->unk92 = 3;
    }
    p->unk91 = r;
}
