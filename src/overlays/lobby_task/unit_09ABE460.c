/* unit_09ABE460: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABE460_lobby_task.
 */
#include "unk_sound.h"
#include "unk_objects.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned short u16;
typedef float f32;

extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern s32 func_08866284(UnkObj_A *);
extern void func_08884748(Unk08A62D8C *, s32, s32, s32, s32, char *, s32, s32, s32);
extern void func_09ABE018_lobby_task(char *, UnkObj_A *, f32);

void func_09ABE460_lobby_task(char *o, UnkObj_A *a1, f32 frame) {
    func_09ABE018_lobby_task(o, a1, frame);
    if (D_089CC438->unk1C % 4 == 0) {
        func_08884748(D_08A62D8C, 7, 0, func_08866284((UnkObj_A *)o), 0, o + 0x200, 2, *(s32 *)(o + 0x40C), 0);
    }
}
