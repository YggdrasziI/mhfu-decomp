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

struct C;
typedef void (C::*PMF)();
struct C {
    char pad[0x2C];
    PMF step;
};

extern "C" {

extern Unk089CC438 *D_089CC438;

extern void func_08850FB8(Unk089CC438 *);

void func_09A6C148_lobby_task(Unk09A0FDC4 *arg0) {
    C *obj = (C *)arg0;
    func_08850FB8(D_089CC438);
    (obj->*obj->step)();
}

}
