/* unit_08812BD0: 0x08812BD0-0x08812DB8 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_camera.h"

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef int s32;

extern "C" {
extern s8 func_08815024(Unk089CBBE4 *);
extern void func_08814D84(Unk089CBBE4 *);
extern s32 func_08815108(Unk089CBBE4 *, Unk089CBBE4_A90 *, s32);
extern void func_08814E18(Unk089CBBE4 *);
extern void func_08815384(Unk089CBBE4 *);

void func_08812BD0(Unk089CBBE4 *p);
}

void func_08812BD0(Unk089CBBE4 *p) {
    s32 i;
    char *e;

    p->unkA88 = 0;
    p->unkB14 = 0;
    p->unkB18 = 0;
    p->unkB16 = 0;
    p->unkA8B = 0;
    if (p->unkB10 == 0) {
        p->unkB10 += 1;
        p->unkA90 = 0;
        p->unkA94 = 0xFF;
        p->unkAAB = 0xFF;
        func_08815024(p);
        p->unkAAB = p->unkA90->unk1;
        p->unkA8D = 0;
        if (p->unkA90->unk2 == 0) {
            p->unkA8D = 0;
        } else {
            p->unkA8D = 2;
        }
        p->unkA8C = p->unkA8D;
        for (i = 0, e = (char *)p; i < 6; i++, e += sizeof(Unk089CBBE4_B0)) {
            ((Unk089CBBE4_B0 *)(e + 0xB0))->func_088868AC(i);
        }
        p->unkA74 = 0;
        p->unkA72 = 0;
        p->unkA70 = 0;
        p->unkA78 = 0;
        p->unkA76 = 0;
    } else {
        func_08814D84(p);
    }
    if (p->unkAAB == 0) {
        if (func_08815024(p) > 0) {
            p->unkA94 = p->unkAAB;
            p->unkAAB = p->unkA90->unk1;
            p->unkA8B = 1;
        }
    } else if ((u8)func_08815108(p, p->unkA90, 2)) {
        p->unkA94 = p->unkAAB;
        p->unkA8B = 1;
        if (func_08815024(p) >= 0) {
            p->unkAAB = p->unkA90->unk1;
        }
    }
    p->unkA8C = p->unkA8D;
    switch (p->unkA90->unk2) {
    case 0:
        p->unkA8D = 0;
        break;
    case 1:
    case 2:
    case 3:
        p->unkA8D = 2;
        break;
    }
    for (i = 0, e = (char *)p; i < 6; i++, e += sizeof(Unk089CBBE4_B0)) {
        ((Unk089CBBE4_B0 *)(e + 0xB0))->func_08886B2C();
    }
    func_08814E18(p);
    p->unkA81 = 0;
    func_08815384(p);
}
