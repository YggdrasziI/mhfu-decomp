/* unit_09D1FB88: module em14 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1FB88_em14.
 * Same code as func_09D1A440_em01 (src/overlays/em01/unit_09D1A440.c) with other symbols.
 */
/* func_09D1FB88_em14 (em01.ovl, ULES01213) */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned short u16;

typedef struct {
    u16 flags;
    char pad[0x3E];
} Entry;

extern "C" {
extern void func_09AC5520(UnkObj_A *self, s32 id, s32 a2, s32 a3, s32 i);
void func_09D1FB88_em14(Unk089BBD80 *self, s32 i);
}

void func_09D1FB88_em14(Unk089BBD80 *self, s32 i) {
    if ((s32)((((Entry *)&self->unk80.unk10[0].unk2C)[i].flags & 1) != 0) != 0) {
        return;
    }
    switch (i) {
    case 0:
        func_09AC5520(self, 0x3E9, 10, 0, 0);
        break;
    case 1:
        func_09AC5520(self, 0x4B1, 10, 0, 1);
        break;
    case 2:
        func_09AC5520(self, 0x579, 10, 0, 2);
        break;
    }
}
