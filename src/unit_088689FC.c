/* unit_088689FC: 0x088689FC-0x08868B6C (ULES01213)
 *
 * Bounds (hypothesis): 1 function followed by a function still in assembly.
 * Its jump tables (0x089315DC-0x08931628) are linked from this unit.
 */
#include "unk_parts.h"
#include "unk_main.h"

typedef int s32;
typedef unsigned char u8;

extern Unk08A631A0 *D_08A631A0;

void func_088689FC(Unk08A62C60 *arg0) {
    switch (D_08A631A0->unkF7A574) {
    default:
    case 0:
        arg0->unk75 = 0;
        arg0->unk76 = 0;
        break;
    case 1:
        arg0->unk75 = 1;
        arg0->unk76 = 1;
        break;
    case 2:
        arg0->unk75 = 4;
        arg0->unk76 = 1;
        break;
    case 3:
        arg0->unk75 = 2;
        arg0->unk76 = 1;
        break;
    case 4:
        arg0->unk75 = 3;
        arg0->unk76 = 1;
        break;
    case 5:
        arg0->unk75 = 5;
        arg0->unk76 = 1;
        break;
    case 6:
        arg0->unk75 = 9;
        arg0->unk76 = 0;
        break;
    }
    switch (arg0->unk75) {
    case 0:
        arg0->unk77 = 1;
        break;
    case 1:
        arg0->unk77 = 2;
        break;
    case 2:
        arg0->unk77 = 3;
        break;
    case 3:
        arg0->unk77 = 4;
        break;
    case 4:
        arg0->unk77 = 5;
        break;
    case 5:
        arg0->unk77 = 6;
        break;
    case 6:
        arg0->unk77 = 7;
        break;
    case 7:
        arg0->unk77 = 8;
        break;
    case 8:
        arg0->unk77 = 9;
        break;
    case 9:
        arg0->unk77 = 0;
        break;
    case 10:
        arg0->unk77 = 0;
        break;
    case 11:
        arg0->unk77 = 0;
        break;
    default:
        arg0->unk77 = 0;
        break;
    }
}
