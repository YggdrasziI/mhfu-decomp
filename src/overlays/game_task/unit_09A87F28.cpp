/* unit_09A87F28: 0x09A87F28-0x09A882D0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A87F28_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" void func_09A87F28_game_task(Unk089BB330 *o)
{
    Unk089BB330 *p = o;
    s32 lv = p->unk11D8;
    u16 t;

    if (lv == 0) {
        p->unk11F4 = 500;
        p->unk11F8 = 10;
        p->unk11F9 = 40;
        p->unk11FA = 30;
        p->unk11FB = 25;
        p->unk11F0 = 50;
        p->unk11F1 = 50;
        p->unk11FC = 0;
        p->unk11FD = 25;
        p->unk11FE = 3;
        p->unk11FF = 3;
        p->unk1200 = 4;
        p->unk1201 = 4;
        p->unk1202 = 2;
        p->unk1203 = 2;
        p->unk1204 = 2;
        p->unk1205 = 2;
        p->unk1206 = 25;
        p->unk1208 = 4;
        p->unk1207 = 5;
        ((char *)p)[0x1209] = 2;
        p->unk120A = 15;
    } else if (lv == 1) {
        p->unk11F4 = 375;
        p->unk11F8 = 50;
        p->unk11F9 = 20;
        p->unk11FA = 50;
        p->unk11FB = 60;
        p->unk11F0 = 35;
        p->unk11F1 = 35;
        p->unk11FC = 0;
        p->unk11FD = 60;
        p->unk11FE = 10;
        p->unk11FF = 10;
        p->unk1200 = 8;
        p->unk1201 = 8;
        p->unk1202 = 4;
        p->unk1203 = 4;
        p->unk1204 = 4;
        p->unk1205 = 4;
        p->unk1206 = 60;
        p->unk1208 = 5;
        p->unk1207 = 8;
        ((char *)p)[0x1209] = 5;
        p->unk120A = 30;
    } else if (lv == 2) {
        p->unk11F4 = 250;
        p->unk11F8 = 70;
        p->unk11F9 = 5;
        p->unk11FA = 90;
        p->unk11FB = 80;
        p->unk11F0 = 15;
        p->unk11F1 = 15;
        p->unk11FC = 100;
        p->unk11FD = 85;
        p->unk11FE = 20;
        p->unk11FF = 40;
        p->unk1200 = 14;
        p->unk1201 = 20;
        p->unk1202 = 8;
        p->unk1203 = 16;
        p->unk1204 = 8;
        p->unk1205 = 8;
        p->unk1206 = 85;
        p->unk1208 = 7;
        p->unk1207 = 10;
        ((char *)p)[0x1209] = 10;
        p->unk120A = 60;
    } else if (lv == 3) {
        p->unk11F4 = 125;
        p->unk11F8 = 80;
        p->unk11F9 = 0;
        p->unk11FA = 95;
        p->unk11FB = 90;
        p->unk11F0 = 5;
        p->unk11F1 = 5;
        p->unk11FC = 100;
        p->unk11FD = 95;
        p->unk11FE = 25;
        p->unk11FF = 50;
        p->unk1200 = 18;
        p->unk1201 = 24;
        p->unk1202 = 12;
        p->unk1203 = 24;
        p->unk1204 = 10;
        p->unk1205 = 10;
        p->unk1206 = 95;
        p->unk1208 = 8;
        p->unk1207 = 12;
        ((char *)p)[0x1209] = 15;
        p->unk120A = 70;
    } else if (lv == 4 || lv == 5) {
        p->unk11F4 = 0;
        p->unk11F8 = 100;
        p->unk11F9 = 0;
        p->unk11FA = 100;
        p->unk11FB = 100;
        p->unk11F0 = 1;
        p->unk11F1 = 1;
        p->unk11FC = 100;
        p->unk11FD = 100;
        p->unk11FE = 30;
        p->unk11FF = 60;
        p->unk1200 = 22;
        p->unk1201 = 28;
        p->unk1202 = 16;
        p->unk1203 = 32;
        p->unk1204 = 12;
        p->unk1205 = 12;
        p->unk1206 = 100;
        p->unk1208 = 9;
        p->unk1207 = 15;
        ((char *)p)[0x1209] = 20;
        p->unk120A = 80;
    }
    o->vfunc_5C();
    o->vfunc_60();
    t = p->unk420;
    if (t <= 150) {
        p->unk11ED = 0;
        p->unk5F2 = 2;
    } else if (t <= 300) {
        p->unk11ED = 1;
        p->unk5F2 = 3;
    } else {
        p->unk11ED = 2;
        p->unk5F2 = 4;
    }
    if (p->unk11E8 == 1) {
        p->unk10F0 = 100;
        p->unk10F1 = 0;
    } else {
        p->unk10F0 = 0;
        p->unk10F1 = 100;
    }
}
