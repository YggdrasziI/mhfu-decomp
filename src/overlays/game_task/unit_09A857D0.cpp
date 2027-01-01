/* unit_09A857D0: 0x09A857D0-0x09A85848, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A857D0_game_task.
 */
#include "unk_ground.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern Unk09D1A060 *D_09D1A060_game_sub;
extern s32 func_09C3E598(Unk09D1A060 *arg0, UnkObj_A *obj, void *pos, void *out, f32 *outH, s32 *outW,
                         s32 *outN);
void func_09A857D0_game_task(Unk089BB330 *obj);
}

void func_09A857D0_game_task(Unk089BB330 *obj) {
    func_09C3E598(D_09D1A060_game_sub, obj, (char *)&obj->unk200, ((char *)&obj->unk290), (f32 *)&obj->unk2CC,
                  (s32 *)((char *)&obj->unk2A0), 0);
    if (obj->unk13CB == 1) {
        f32 h = obj->unk2CC;
        if (obj->unk200.y < h) {
            obj->unk200.y = h;
            obj->unk240.y = 0.0f;
        }
    }
}
