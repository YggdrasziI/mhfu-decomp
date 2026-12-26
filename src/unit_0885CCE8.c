/* unit_0885CCE8: 0x0885CCE8-0x0885CD18 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_empty.h"
#include "unk_equip.h"

typedef unsigned char u8;
typedef int s32;

extern char D_08978488;
extern unsigned short func_0885DF38(Unk08A62C54 *, Unk089CC438_4C0 *);

u8 func_0885CCE8(Unk08A62C54 *arg0, Unk089CC438_4C0 *arg1) {
    return *(&D_08978488 + (func_0885DF38(arg0, arg1) & 0xFFFF));
}
