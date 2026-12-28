/* unit_0885C580: 0x0885C580-0x0885C5BC (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_empty.h"
#include "unk_types_boot.h"
#include "unk_game.h"

typedef unsigned short u16;
typedef int s32;

extern Unk0899D198 D_0899D198[];
extern Unk089CC438 *D_089CC438;
extern u16 *func_08856884(Unk089CC438 *, s32);

char *func_0885C580(Unk08A62C50 *arg0, s32 arg1) {
    return (char *)&D_0899D198[*func_08856884(D_089CC438, arg1)];
}
