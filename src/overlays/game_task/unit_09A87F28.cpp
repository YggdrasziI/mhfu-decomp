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
        ((char *)p)[0x11F8] = 10;
        ((char *)p)[0x11F9] = 40;
        ((char *)p)[0x11FA] = 30;
        ((char *)p)[0x11FB] = 25;
        ((char *)p)[0x11F0] = 50;
        ((char *)p)[0x11F1] = 50;
        ((char *)p)[0x11FC] = 0;
        ((char *)p)[0x11FD] = 25;
        ((char *)p)[0x11FE] = 3;
        ((char *)p)[0x11FF] = 3;
        ((char *)p)[0x1200] = 4;
        ((char *)p)[0x1201] = 4;
        ((char *)p)[0x1202] = 2;
        ((char *)p)[0x1203] = 2;
        ((char *)p)[0x1204] = 2;
        ((char *)p)[0x1205] = 2;
        ((char *)p)[0x1206] = 25;
        ((char *)p)[0x1208] = 4;
        ((char *)p)[0x1207] = 5;
        ((char *)p)[0x1209] = 2;
        ((char *)p)[0x120A] = 15;
    } else if (lv == 1) {
        p->unk11F4 = 375;
        ((char *)p)[0x11F8] = 50;
        ((char *)p)[0x11F9] = 20;
        ((char *)p)[0x11FA] = 50;
        ((char *)p)[0x11FB] = 60;
        ((char *)p)[0x11F0] = 35;
        ((char *)p)[0x11F1] = 35;
        ((char *)p)[0x11FC] = 0;
        ((char *)p)[0x11FD] = 60;
        ((char *)p)[0x11FE] = 10;
        ((char *)p)[0x11FF] = 10;
        ((char *)p)[0x1200] = 8;
        ((char *)p)[0x1201] = 8;
        ((char *)p)[0x1202] = 4;
        ((char *)p)[0x1203] = 4;
        ((char *)p)[0x1204] = 4;
        ((char *)p)[0x1205] = 4;
        ((char *)p)[0x1206] = 60;
        ((char *)p)[0x1208] = 5;
        ((char *)p)[0x1207] = 8;
        ((char *)p)[0x1209] = 5;
        ((char *)p)[0x120A] = 30;
    } else if (lv == 2) {
        p->unk11F4 = 250;
        ((char *)p)[0x11F8] = 70;
        ((char *)p)[0x11F9] = 5;
        ((char *)p)[0x11FA] = 90;
        ((char *)p)[0x11FB] = 80;
        ((char *)p)[0x11F0] = 15;
        ((char *)p)[0x11F1] = 15;
        ((char *)p)[0x11FC] = 100;
        ((char *)p)[0x11FD] = 85;
        ((char *)p)[0x11FE] = 20;
        ((char *)p)[0x11FF] = 40;
        ((char *)p)[0x1200] = 14;
        ((char *)p)[0x1201] = 20;
        ((char *)p)[0x1202] = 8;
        ((char *)p)[0x1203] = 16;
        ((char *)p)[0x1204] = 8;
        ((char *)p)[0x1205] = 8;
        ((char *)p)[0x1206] = 85;
        ((char *)p)[0x1208] = 7;
        ((char *)p)[0x1207] = 10;
        ((char *)p)[0x1209] = 10;
        ((char *)p)[0x120A] = 60;
    } else if (lv == 3) {
        p->unk11F4 = 125;
        ((char *)p)[0x11F8] = 80;
        ((char *)p)[0x11F9] = 0;
        ((char *)p)[0x11FA] = 95;
        ((char *)p)[0x11FB] = 90;
        ((char *)p)[0x11F0] = 5;
        ((char *)p)[0x11F1] = 5;
        ((char *)p)[0x11FC] = 100;
        ((char *)p)[0x11FD] = 95;
        ((char *)p)[0x11FE] = 25;
        ((char *)p)[0x11FF] = 50;
        ((char *)p)[0x1200] = 18;
        ((char *)p)[0x1201] = 24;
        ((char *)p)[0x1202] = 12;
        ((char *)p)[0x1203] = 24;
        ((char *)p)[0x1204] = 10;
        ((char *)p)[0x1205] = 10;
        ((char *)p)[0x1206] = 95;
        ((char *)p)[0x1208] = 8;
        ((char *)p)[0x1207] = 12;
        ((char *)p)[0x1209] = 15;
        ((char *)p)[0x120A] = 70;
    } else if (lv == 4 || lv == 5) {
        p->unk11F4 = 0;
        ((char *)p)[0x11F8] = 100;
        ((char *)p)[0x11F9] = 0;
        ((char *)p)[0x11FA] = 100;
        ((char *)p)[0x11FB] = 100;
        ((char *)p)[0x11F0] = 1;
        ((char *)p)[0x11F1] = 1;
        ((char *)p)[0x11FC] = 100;
        ((char *)p)[0x11FD] = 100;
        ((char *)p)[0x11FE] = 30;
        ((char *)p)[0x11FF] = 60;
        ((char *)p)[0x1200] = 22;
        ((char *)p)[0x1201] = 28;
        ((char *)p)[0x1202] = 16;
        ((char *)p)[0x1203] = 32;
        ((char *)p)[0x1204] = 12;
        ((char *)p)[0x1205] = 12;
        ((char *)p)[0x1206] = 100;
        ((char *)p)[0x1208] = 9;
        ((char *)p)[0x1207] = 15;
        ((char *)p)[0x1209] = 20;
        ((char *)p)[0x120A] = 80;
    }
    o->vfunc_5C();
    o->vfunc_60();
    t = p->unk420;
    if (t <= 150) {
        ((char *)p)[0x11ED] = 0;
        ((char *)p)[0x5F2] = 2;
    } else if (t <= 300) {
        ((char *)p)[0x11ED] = 1;
        ((char *)p)[0x5F2] = 3;
    } else {
        ((char *)p)[0x11ED] = 2;
        ((char *)p)[0x5F2] = 4;
    }
    if (p->unk11E8 == 1) {
        ((char *)p)[0x10F0] = 100;
        ((char *)p)[0x10F1] = 0;
    } else {
        ((char *)p)[0x10F0] = 0;
        ((char *)p)[0x10F1] = 100;
    }
}
