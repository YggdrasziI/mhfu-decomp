/* unit_088BA704: 0x088BA704-0x088BA760 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_text.h"
#include "unk_game.h"

typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern u16 D_089AD050;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A8 *D_08A631A8;
extern void *func_0885151C(Unk089CC438 *, u16);
extern void func_08892148(Unk08A631A8 *, s16, s16, signed char, char *, ...);

void func_088BA704(s32 arg0, s32 arg1) {
    func_08892148(D_08A631A8, arg0, arg1, 0, func_0885151C(D_089CC438, D_089AD050));
}
