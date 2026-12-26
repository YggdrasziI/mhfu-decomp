/* unit_09A6C148: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6C148_lobby_task.
 */
#include "unk_task.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern "C" {

extern Unk089CC438 *D_089CC438;

extern void func_08850FB8(Unk089CC438 *);

void Unk09A0FDC4::func_09A6C148_lobby_task() {
    func_08850FB8(D_089CC438);
    (this->*this->unk2C)();
}

}
