/* unit_09B4FF18: 0x09B4FF18-0x09B4FFB8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B4FF18_game_task.
 */
#include "unk_objects.h"
#include "unk_quest.h"

/* func_09B4FF18_game_task (game_task.ovl, ULES01213): calls
 * func_09AC92B0_game_task(p, 0, 0); when 0x1D5 is 0, asks
 * func_0886A58C(D_08A62C7C, p): on success adds 300.0f to 0x204, clears
 * 0x230 and calls virtual slot 0x88 with (7, 0, 0); otherwise sets 0x1D4
 * to 2. Same shape as func_09B13E88_game_task without the
 * func_09AC8EE0_game_task call. VObj is a placeholder class.
 */
typedef unsigned char u8;
typedef int s32;
typedef float f32;

extern "C" {
s32 func_09AC92B0_game_task(Unk09AC46B0 *o, u8 a, short b);
s32 func_0886A58C(Unk08A62C7C *arg0, char *arg1);
extern Unk08A62C7C *D_08A62C7C;
}

extern "C" void func_09B4FF18_game_task(Unk09AC46B0 *p) {
    func_09AC92B0_game_task(p, 0, 0);
    switch (p->unk1D5) {
    case 0:
        if (func_0886A58C(D_08A62C7C, (char *)p)) {
            p->unk200.y += 300.0f;
            p->unk230 = 0;
            p->vfunc_88(7, 0, 0);
        } else {
            p->unk1D4 = 2;
        }
        break;
    case 1:
        break;
    }
}
