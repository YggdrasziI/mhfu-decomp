/* unit_088860A0: 0x088860A0-0x08886124 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_sound.h"

typedef unsigned short u16;
typedef int s32;
typedef short s16;

typedef struct {
    u16 unk0;
    u16 pad[11];
} Entry;

extern Entry D_0899D1A2[];

extern void func_08885E3C(Unk08A62D90 *arg0, s32 arg1);

void func_088860A0(Unk08A62D90 *arg0, u16 arg1) {
    switch (D_0899D1A2[arg1].unk0) {
    case 0:
        func_08885E3C(arg0, 0x18F6);
        break;
    case 2:
        func_08885E3C(arg0, 0x18F7);
        break;
    case 3:
        func_08885E3C(arg0, 0x18F8);
        break;
    }
}
