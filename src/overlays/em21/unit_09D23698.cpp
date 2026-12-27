/* unit_09D23698: module em21 (ULES01213)
 * Bounds (hypothesis): one function, func_09D23698_em21.
 * Same code as func_09AEDF40_game_task (src/overlays/game_task/unit_09AEDF40.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09ABAEF0(UnkObj_A *);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1E3D8_em21(Unk089BB990 *);
void func_09D23698_em21(Unk089BB990 *p);
}

static inline s32 is_set(char *e) {
    return *(u16 *)(e + 0xBC) & 1;
}

void func_09D23698_em21(Unk089BB990 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5++;
        p->unk410 &= ~2;
        func_09ABAEF0(p);
        func_09AC5228(p, 0x3C, 0, 0);
        break;
    case 1:
        if ((s32)(is_set((char *)(p->unk1D7 * 0x40) + (s32)p) != 0) == 0) {
            p->unk1D5++;
            func_09D1E3D8_em21(p);
            break;
        }
        if ((s32)(is_set((char *)&p->unk10[12]) != 0) == 0) {
            func_09AC5228(p, 1, 0, 0);
        }
        if ((s32)(is_set((char *)&p->unk80) != 0) == 0) {
            func_09AC5228(p, 1, 0, 0);
        }
        break;
    }
}
