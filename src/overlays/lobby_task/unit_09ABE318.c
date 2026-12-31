/* unit_09ABE318: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABE318_lobby_task.
 */
#include "unk_objects.h"
#include "unk_village.h"
#include "unk_game.h"
#include "unk_classes.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern Unk089CC438 *D_089CC438;
extern Unk09CFB898 *D_09CFB898_game_sub;
extern Unk09CFBBC8 *D_09CFBBC8_game_sub;

extern s32 func_09C1B600(Unk09CFB898 *);
extern u8 func_09C275C8(Unk09CFBBC8 *);

void func_09ABE318_lobby_task(Unk089BB034 *self) {
    if (D_089CC438->unk6AF0E == 13) {
        if (func_09C1B600(D_09CFB898_game_sub) + func_09C275C8(D_09CFBBC8_game_sub) >= 3) {
            self->unk485 |= 1;
        } else {
            self->unk485 ^= 1;
        }
    }
}
