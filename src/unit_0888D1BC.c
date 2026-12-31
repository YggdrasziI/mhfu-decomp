/* unit_0888D1BC: 0x0888D1BC-0x0888D2B4 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_ground.h"
#include "unk_camera.h"

typedef int s32;

extern Unk089CBBE4 *D_089CBBE4;
extern Unk09D1A060 *D_09D1A060_game_sub;
extern s32 func_09C3DE10(Unk09D1A060 *, Vec *, Unk089CBBE4 *, char *);
extern float func_09C3DA00(Unk09D1A060 *, Vec *);

float func_0888D1BC(Unk089CBBE4_B0 *arg0) {
    char buf[0x10];
    Unk089CBBE4_B0_A0_0 *p = &arg0->unkA0.view0;

    if (func_09C3DE10(D_09D1A060_game_sub, &p->unk0, (Unk089CBBE4 *)(*(char * *)&D_089CBBE4->unkA84->unk80.unk110[0] + 0x2F40), buf) != 0 &&
        func_09C3DA00(D_09D1A060_game_sub, &p->unk0) - func_09C3DA00(D_09D1A060_game_sub, &p->unk10) > 150.0f) {
        *(float *)&p->unk38 += 20.0f;
        if (*(float *)&p->unk38 > 300.0f) {
            *(float *)&p->unk38 = 300.0f;
        }
        return *(float *)&p->unk38;
    }
    *(float *)&p->unk38 -= 20.0f;
    if (*(float *)&p->unk38 < 0.0f) {
        *(float *)&p->unk38 = 0.0f;
    }
    return *(float *)&p->unk38;
}
