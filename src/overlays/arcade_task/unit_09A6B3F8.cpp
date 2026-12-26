/* unit_09A6B3F8: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6B3F8_arcade_task.
 */
#include "unk_task.h"
#include "unk_models.h"
#include "unk_files.h"
#include "unk_player.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09A4F0D0 *D_09A4F0D0;
extern Unk08A62C5C *D_08A62C5C;
extern Unk089CC438 *D_089CC438;

extern void func_088DB4D4(Unk09A4F0C4 *);
extern void func_088DBB5C(Unk09A4F0C4 *);
extern void func_088DDF50(Unk09A4F0D0 *, s32);
extern void func_08866D40(Unk08A62C5C *);
extern void func_088669F4(Unk08A62C5C *);
extern void func_088665A8(Unk08A62C5C *);
extern void func_08852A50(Unk089CC438 *);
}

void Unk089BAD98::func_09A6B3F8_arcade_task() {
    func_088DB4D4(D_09A4F0C4);
    func_088DBB5C(D_09A4F0C4);
    func_088DDF50(D_09A4F0D0, 7);
    func_08866D40(D_08A62C5C);
    func_088669F4(D_08A62C5C);
    func_088665A8(D_08A62C5C);
    func_08852A50(D_089CC438);
    D_089CC438->unk6AF14 &= ~8;
}
