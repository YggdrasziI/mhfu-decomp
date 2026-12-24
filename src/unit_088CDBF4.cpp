/* unit_088CDBF4: 0x088CDBF4-0x088CDCB0 (ULES01213)
 *
 * Bounds (hypothesis): 2 functions of the former text_088CD964 asm piece
 * (0x088CD964-0x088CDCB0), split around the NonMatching func_088CDA74.
 *
 * Scans four 0x20-byte slots; reads the 16-bit value of the current one.
 *
 * C++: the flag tests are bool conversions.
 */
#include "unk_parts.h"
#include "unk_camera.h"
#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern "C" {

extern Unk089CBBE4 *D_089CBBE4;
extern void func_08813560(Unk089CBBE4 *, signed char, UnkObj_A *, signed char);
extern s32 func_088CD2D4(Unk09A4F06C *, Unk09A4F06C_4 *);

void func_088CDBF4(Unk09A4F06C *arg0, s32 arg1) {
    Unk09A4F06C_4 *p;
    s32 i;

    p = arg0->unk4;
    i = 0;
    do {
        if (p->unk0 != 0 && func_088CD2D4(arg0, p) > 0) {
            arg0->unk88 = 1;
            arg0->unk1 = i;
            func_08813560(D_089CBBE4, 0x6A, 0, 0);
            return;
        }
        i++;
        p++;
    } while (i < 4);
    arg0->unk88 = 0;
}

s32 func_088CDC8C(Unk09A4F06C *arg0) {
    u16 v;

    v = *(u16 *)(*(char **)((char *)arg0 + arg0->unk1 * 0x20 + 0x20) + 8);
    return v != 0 ? v : 0xFFFF;
}

}
