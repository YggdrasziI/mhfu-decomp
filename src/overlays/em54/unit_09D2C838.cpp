/* unit_09D2C838: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2C838_em54.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_game.h"

/* func_09D2C838_em54: for a list of animation ids, when bit 5 of the flags at
 * +0x638 is set, calls func_09C9BAF0 every 45 ticks. Offsets are raw. */

typedef int s32;
typedef short s16;
typedef unsigned int u32;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern Unk089CC438 *D_089CC438;

extern void func_09C9BAF0(char *p, s32 b, f32 f);
void func_09D2C838_em54(Unk089BECA0 *p, s16 id);
}

void func_09D2C838_em54(Unk089BECA0 *p, s16 id) {
    switch (id) {
    case 0x3E9:
    case 0x3EA:
    case 0x3EB:
    case 0x3ED:
    case 0x3EE:
    case 0x3EF:
    case 0x3F3:
    case 0x3F7:
    case 0x400:
    case 0x402:
    case 0x406:
    case 0x407:
    case 0x40A:
    case 0x40D:
    case 0x413:
    case 0x42E:
    case 0x433:
        if ((s32)((p->unk638 & 0x20) != 0) != 0) {
            if (D_089CC438->unk1C % 0x2D == 0) {
                func_09C9BAF0((char *)p, 0xD, 2.0f * p->unk220.x);
            }
        }
        break;
    }
}
