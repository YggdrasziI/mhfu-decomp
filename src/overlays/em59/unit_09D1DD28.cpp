/* unit_09D1DD28: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1DD28_em59.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_player.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern Unk09A4F0C4 *D_09A4F0C4;
s32 func_09D1DD28_em59(Unk089BF0D8 *p);
}

s32 func_09D1DD28_em59(Unk089BF0D8 *p) {
    char *e;
    char *q;

    if (p->unk33D != 0) {
        e = ((char *)p->unk2E8);
        if (e != 0 && *(u16 *)(e + 0x1E6) < 4 && e == (char *)func_088DCEBC(D_09A4F0C4, *(u16 *)(e + 0x1E6))) {
            q = ((char *)p->unk2EC);
            if (*(u8 *)(q + 0xC) == 0x28 && (s32)((*(s32 *)(e + 4) & 1) != 0) != 0 &&
                (u32)(*(u8 *)(q + 0xD) - 1) < 2) {
                return 1;
            }
        }
    }
    return 0;
}
