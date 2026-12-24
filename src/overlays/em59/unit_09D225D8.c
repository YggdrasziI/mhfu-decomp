/* unit_09D225D8: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D225D8_em59.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern Unk09C18FD0 *D_09C18FD0;

extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u8 func_08864348(f32, char *, s32);
extern void func_09B658B8(Unk09C18FD0 *, UnkObj_A *, s32, s32, s32, s32);
extern void func_09B65B58(Unk09C18FD0 *, char *, s32, s32, s32, s32, s32);
extern void func_09D1DFA8_em59(UnkObj_A *);

void func_09D225D8_em59(char *p, u8 arg) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        p[0x280] = 0;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AC5228((UnkObj_A *)p, 0x2A, 0, 0);
        break;
    case 1:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            if (arg == 0) {
                *(s32 *)(p + 0x414) = 10;
            } else {
                *(s32 *)(p + 0x414) = 60;
            }
            func_09AC5228((UnkObj_A *)p, 0x34, 0, 0);
        }
        break;
    case 2:
        if (arg == 0) {
            if (func_08864348(6.0f, p + 0x80, 0)) {
                func_09B658B8(D_09C18FD0, (UnkObj_A *)p, 9, 0, 0, 0);
            }
        } else {
            if (func_08864348(6.0f, p + 0x80, 0)) {
                func_09B65B58(D_09C18FD0, p, 11, 0, 0, 0, (s16)(*(s32 *)(p + 0x414) - 20));
            }
        }
        if (--*(s32 *)(p + 0x414) <= 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228((UnkObj_A *)p, 0x35, 0, 0);
        }
        break;
    case 3:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1DFA8_em59((UnkObj_A *)p);
        }
        break;
    }
}
