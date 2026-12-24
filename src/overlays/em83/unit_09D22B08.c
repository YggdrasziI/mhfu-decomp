/* unit_09D22B08: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D22B08_em83.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef float f32;

/* Action step: start an animation, then time its events until it ends. */

#define U8(p, o) (*(u8 *)((p) + (o)))
#define U16(p, o) (*(u16 *)((p) + (o)))
#define S32(p, o) (*(s32 *)((p) + (o)))

extern Unk09C18FD0 *D_09C18FD0;

extern u8 func_08864348(char *, s32, f32);
extern u8 func_08864408(char *, s32, f32);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u8 func_09AD9B50(UnkObj_A *, u16, s32);
extern void func_09B63E40(Unk09C18FD0 *, UnkObj_A *, s32, s32, s32, s32, s32, s32);
extern void func_09D1E8D0_em83(UnkObj_A *, s32);
extern void func_09D1E958_em83(UnkObj_A *, u8, u8);
extern void func_09D28A78_em83(UnkObj_A *, s32);
extern void func_09D2C540_em83(UnkObj_A *);

void func_09D22B08_em83(char *p, s32 a1) {
    switch (U8(p, 0x1D5)) {
    case 0:
        U8(p, 0x1D5)++;
        S32(p, 0x410) &= ~2;
        func_09AC5228((UnkObj_A *)p, 0x91, 0, 0);
        func_09D1E958_em83((UnkObj_A *)p, 4, 0);
        break;
    case 1:
        if ((u8)func_08864408(p + 0x80, 0, 40.0f) == 0) {
            func_09AD9B50((UnkObj_A *)p, 0xB6, 1);
        }
        if (func_08864348(p + 0x80, 0, 58.0f)) {
            func_09B63E40(D_09C18FD0, (UnkObj_A *)p, 0x22, 0x26, 0, 0x1555, 0, (s16)a1);
            func_09D2C540_em83((UnkObj_A *)p);
        }
        if (func_08864348(p + 0x80, 0, 30.0f)) {
            func_09D28A78_em83((UnkObj_A *)p, 0);
        }
        if (func_08864348(p + 0x80, 0, 100.0f)) {
            func_09D28A78_em83((UnkObj_A *)p, 0);
        }
        if ((s32)((U16(p, 0xBC) & 1) != 0) == 0) {
            U8(p, 0x1D5)++;
            func_09D1E8D0_em83((UnkObj_A *)p, 0);
        }
        break;
    }
}
