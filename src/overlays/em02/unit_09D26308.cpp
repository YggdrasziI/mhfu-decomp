/* func_09D26308_em02: when the byte at +0x1E8 is 0x47 and bit 0x20 of +0x638
 * is set, calls func_09C9BAF0(p, 0x28, 1.0f) every 30 counts of the u16 at
 * D_089CC438 + 0x1C while the s16 at +0x792 is one of a fixed set of ids. */
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_game.h"

typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern void func_09C9BAF0(char *p, s32 b, f32 f);
void func_09D26308_em02(Unk089BE6B0 *p);
}

static inline unsigned char flag_on(Unk09AC46B0 *p) {
    return (p->unk638 & 0x20) != 0;
}

void func_09D26308_em02(Unk089BE6B0 *p) {
    Unk089BE6B0_790 *s = &p->unk790;

    if (p->unk1E8 != 0x47) {
        return;
    }
    if (!flag_on(p)) {
        return;
    }
    switch (s->unk2) {
    case 0x3E9:
    case 0x3EA:
    case 0x3EB:
    case 0x3EC:
    case 0x3ED:
    case 0x3EE:
    case 0x3F0:
    case 0x3F1:
    case 0x3F2:
    case 0x3F3:
    case 0x3F4:
    case 0x3F7:
    case 0x3FB:
    case 0x406:
    case 0x407:
    case 0x40B:
    case 0x40C:
    case 0x40D:
    case 0x40E:
        if (D_089CC438->unk1C % 30 == 0) {
            func_09C9BAF0((char *)p, 0x28, 1.0f);
        }
        break;
    }
}
