/* unit_088AEFCC: 0x088AEFCC-0x088AF020 (ULES01213)
 *
 * Bounds (hypothesis): small tests and getters on globals between unrelated code.
 */
#include "unk_types_boot.h"

typedef unsigned char u8;
typedef unsigned short u16;

extern Unk09A1FDE0 D_09A1FDE0;

int func_088AEFCC(u8 v) { return D_09A1FDE0.unk4FE != v; }
int func_088AEFE4(signed char v) { return D_09A1FDE0.unk504 != v; }
u16 func_088AEFFC(void) { return D_09A1FDE0.unk506; }
int func_088AF008(u16 v) { return D_09A1FDE0.unk500[0] != v; }
