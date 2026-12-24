/* unit_09D1CBB0: module em33 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1CBB0_em33.
 * Same code as func_09D1C6A0_em33 (src/overlays/em33/unit_09D1C6A0.c) with other symbols and constants.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09C5BAB8(UnkObj_A *, s32, f32, s32, s32);
extern u8 func_08864348(f32, char *, s32);
extern void func_09B63D30(Unk09C18FD0 *, UnkObj_A *, s32, s32, s32, s32, s32);
extern void func_09D1E330_em33(UnkObj_A *);
extern Unk09C18FD0 *D_09C18FD0;

void func_09D1CBB0_em33(char *o, s32 flag)
{
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) += 1;
        func_09AC5228((UnkObj_A *)o, 0x28, 0, 0);
        break;
    case 1:
        func_09C5BAB8((UnkObj_A *)o, 8, 1.0f, 0x5A, *(u16 *)(o + 0x324));
        *(u8 *)(o + 0x1D5) += 1;
    case 2:
        if (func_08864348(90.0f, o + 0x80, 0)) {
            if ((u8)flag == 0) {
                func_09B63D30(D_09C18FD0, (UnkObj_A *)o, 0x17, 8, 14, 0, 0);
            } else {
                func_09B63D30(D_09C18FD0, (UnkObj_A *)o, 0x17, 8, 0xF, 0, 0);
            }
        }
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x1D5) += 1;
            func_09D1E330_em33((UnkObj_A *)o);
        }
        break;
    }
}
