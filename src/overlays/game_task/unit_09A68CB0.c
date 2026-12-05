/* unit_09A68CB0: 0x09A68CB0-0x09A68EC8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A68CB0_game_task.
 */

typedef struct Obj {
    char pad0[0x480];
    int unk480;
    int unk484;
    char pad488[0x1120 - 0x488];
    int unk1120;
    int unk1124;
    int unk1128;
    int unk112C;
    int unk1130;
    int unk1134;
} Obj;

void func_09A68CB0_game_task(Obj *o)
{
    int f;

    switch (o->unk112C) {
    default:
        if ((o->unk480 & 0x3000) == 0x3000 && (o->unk484 & 0x3000)) {
            o->unk1120 = 3;
        } else {
            o->unk1120 = 0;
            o->unk1124 = 0;
            if (o->unk484 & 0xB000) {
                o->unk1128 = 0;
                o->unk112C = 1;
                o->unk1130 = o->unk484 & 0xB000;
                o->unk1134 = o->unk480 & 0x1000;
            }
        }
        break;
    case 1:
        o->unk1128++;
        if ((o->unk484 & 0xB000) || o->unk1128 >= 2) {
            f = o->unk480;
            if ((f & 0x3000) == 0x3000) {
                o->unk1120 = 3;
            } else if (f & 0x2000) {
                o->unk1120 = 1;
            } else if (f & 0x1000) {
                o->unk1120 = 2;
                if (o->unk1134 & 0x1000) {
                    o->unk1124 = 2;
                }
            } else if (f & 0x8000) {
                o->unk1120 = 4;
            }
            if (o->unk1120 == 0) {
                f = o->unk1130;
                if (f & 0x2000) {
                    o->unk1120 = 1;
                } else if (f & 0x1000) {
                    o->unk1120 = 2;
                    o->unk1124 = 2;
                } else if (f & 0x8000) {
                    o->unk1120 = 4;
                }
            }
            if (o->unk1124 == 0) {
                o->unk112C = 0;
            } else {
                o->unk112C = 2;
            }
        } else {
            if (!(o->unk480 & 0xB000)) {
                f = o->unk1130;
                if (f & 0x2000) {
                    o->unk1120 = 1;
                } else if (f & 0x1000) {
                    o->unk1120 = 2;
                    o->unk1124 = 2;
                } else if (f & 0x8000) {
                    o->unk1120 = 4;
                }
                o->unk112C = 0;
            }
            if (!(o->unk480 & 0x1000)) {
                o->unk1134 &= ~0x1000;
            }
        }
        break;
    case 2:
        o->unk1120 = 0;
        if (!(o->unk480 & 0x1000)) {
            o->unk112C = 0;
        }
        break;
    }
}
