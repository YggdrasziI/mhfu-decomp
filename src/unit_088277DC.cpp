/* unit_088277DC: 0x088277DC-0x08827918 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 *
 * C++: virtual calls.
 */
#include "unk_objects.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern void func_08821BD4(Unk09A652A0 *, u8 *);
extern void func_088D897C(UnkObj_A *);
extern s32 func_08828658(Unk089CBBEC *, Unk09A652A0 *);

void func_088277DC(Unk089CBBEC *arg0, Unk09A652A0 *arg1) {
    s16 v;
    s16 r;
    s16 t;

    func_08821BD4(arg1, (u8 *)&arg1->unk4E8.unk0);
    func_088D897C(arg1);
    r = (s16)func_08828658(arg0, arg1);
    v = D_089CC438->unk4A0.unk69254.unk248 + 100 + r;
    if (v > 0x96) {
        v = 0x96;
    }
    arg1->unk2E4 = v;
    arg1->unk41E = v;
    t = D_089CC438->unk4A0.unk69254.unk244 + 300;
    arg1->unk62E = t;
    if (t < 0x4B) {
        arg1->unk62E = 0x4B;
    }
    if (arg1->unk62E > 0x1C2) {
        arg1->unk62E = 0x1C2;
    }
    arg1->unk38A = D_089CC438->unk4A0.unk69254.unk246;
    arg1->unk3D4 = 0;
    arg1->vfunc_5C();
    arg1->unk38B = D_089CC438->unk4A0.unk69254.unk247;
    arg1->unk3D8 = 0;
    arg1->vfunc_60();
    arg1->vfunc_64();
}

}
