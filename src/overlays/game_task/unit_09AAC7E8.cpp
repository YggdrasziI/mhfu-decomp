/* unit_09AAC7E8: 0x09AAC7E8-0x09AAC870, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AAC7E8_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"

/* func_09AAC7E8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern Unk089CC438 *D_089CC438;
void func_09AACC58_game_task(char *);
short func_09AACCF8_game_task(char *, short);
void func_09C60CA0(char *, s32, s32, s32, Vec *, f32);
void func_09AAC790_game_task(char *);

void func_09AAC7E8_game_task(Unk09A652A0 *self) {
    bool eq;

    func_09AACC58_game_task((char *)self);
    eq = self->unk1E6 == D_089CC438->unk28;
    if (eq == true) {
        self->unk3D4 = 10;
        self->unk3D6 = func_09AACCF8_game_task((char *)self, 0x1518);
    }
    func_09C60CA0((char *)self, 0, 2, 10, 0, 4.0f);
    func_09AAC790_game_task((char *)self);
}
}
