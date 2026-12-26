/* unit_09A77938: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A77938_lobby_task.
 */
#include "unk_task.h"
#include "unk_stage.h"
#include "unk_effects.h"

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef float f32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089BB28C_4C D_09B03A70_lobby_task[];
extern Unk089BB28C_4C D_09B03A90_lobby_task[];
extern Unk09B009B0_1 D_09B03AB0_lobby_task[];
extern Unk09B009B0_1 D_09B03AF0_lobby_task[];
extern Unk09B009B0_1 D_09B03B30_lobby_task[];
extern Unk09B009B0_1 D_09B03B70_lobby_task[];
extern Unk09B009B0_1 D_09B03BB0_lobby_task[];
extern Unk09B009B0_1 D_09B03BF0_lobby_task[];

extern void func_088C6234(Unk09A4F060 *, unsigned short, unsigned char, float, Unk089BB28C_4C *);
extern void func_088C635C(Unk09A4F060 *, Unk09B009B0_1 *);

void Unk09A0FDC4::func_09A77938_lobby_task() {
    s32 i;
    s32 n;
    s32 m;

    n = 0;
    m = 0;
    switch (this->unk28) {
    case 0x5F:
        func_088C635C(D_09A4F060, D_09B03AB0_lobby_task);
        break;
    case 0x71:
        func_088C6234(D_09A4F060, 3, 1, 1.0f, D_09B03A90_lobby_task);
        break;
    case 0x8C:
        func_088C635C(D_09A4F060, D_09B03AF0_lobby_task);
        func_088C635C(D_09A4F060, D_09B03B30_lobby_task);
        break;
    case 0x96:
    case 0x98:
        func_088C6234(D_09A4F060, 3, 1, 1.0f, D_09B03A90_lobby_task);
        break;
    case 0xAA:
        func_088C635C(D_09A4F060, D_09B03B70_lobby_task);
        func_088C635C(D_09A4F060, D_09B03BB0_lobby_task);
        func_088C635C(D_09A4F060, D_09B03BF0_lobby_task);
        break;
    case 0xB4:
    case 0xB6:
    case 0xB8:
    case 0xBA:
        func_088C6234(D_09A4F060, 3, 1, 1.0f, D_09B03A90_lobby_task);
        break;
    case 0xBE:
    case 0xC3:
    case 0xC8:
    case 0xCD:
    case 0xD2:
    case 0xD7:
        func_088C6234(D_09A4F060, 3, 1, 1.0f, D_09B03A90_lobby_task);
        func_088C6234(D_09A4F060, 3, 1, 1.0f, D_09B03A90_lobby_task);
    case 0xDC:
    case 0xE0:
    case 0xE4:
    case 0xE8:
    case 0xEC:
    case 0xF0:
    case 0xF4:
        m = 2;
        n = 2;
        break;
    case 0xF8:
    case 0xFC:
    case 0x102:
    case 0x104:
    case 0x108:
    case 0x10C:
        m = 3;
        n = 3;
        break;
    case 0x110:
    case 0x114:
    case 0x118:
    case 0x11C:
    case 0x120:
    case 0x122:
        m = 4;
        n = 3;
        break;
    case 0x124:
    case 0x125:
    case 0x126:
    case 0x127:
    case 0x128:
        m = 5;
        break;
    case 0x12C:
    case 0x12E:
    case 0x130:
    case 0x133:
    case 0x136:
    case 0x139:
    case 0x13D:
    case 0x141:
        m = 2;
        break;
    }
    for (i = 0; i < n; i++) {
        func_088C6234(D_09A4F060, 0, 0, 1.0f, D_09B03A70_lobby_task);
    }
    for (i = 0; i < m; i++) {
        func_088C6234(D_09A4F060, 0, 1, 1.0f, D_09B03A90_lobby_task);
    }
    this->unk28 += 1;
}

}
