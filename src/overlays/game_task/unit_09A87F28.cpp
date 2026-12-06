/* unit_09A87F28: 0x09A87F28-0x09A882D0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A87F28_game_task.
 */

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;

struct VObj {
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual void vfunc_20();
    virtual void vfunc_24();
    virtual void vfunc_28();
    virtual void vfunc_2C();
    virtual void vfunc_30();
    virtual void vfunc_34();
    virtual void vfunc_38();
    virtual void vfunc_3C();
    virtual void vfunc_40();
    virtual void vfunc_44();
    virtual void vfunc_48();
    virtual void vfunc_4C();
    virtual void vfunc_50();
    virtual void vfunc_54();
    virtual void vfunc_58();
    virtual void vfunc_5C();
    virtual void vfunc_60();
};

extern "C" void func_09A87F28_game_task(VObj *o)
{
    char *p = (char *)o;
    s32 lv = *(s32 *)(p + 0x11D8);
    u16 t;

    if (lv == 0) {
        *(s32 *)(p + 0x11F4) = 500;
        p[0x11F8] = 10;
        p[0x11F9] = 40;
        p[0x11FA] = 30;
        p[0x11FB] = 25;
        p[0x11F0] = 50;
        p[0x11F1] = 50;
        p[0x11FC] = 0;
        p[0x11FD] = 25;
        p[0x11FE] = 3;
        p[0x11FF] = 3;
        p[0x1200] = 4;
        p[0x1201] = 4;
        p[0x1202] = 2;
        p[0x1203] = 2;
        p[0x1204] = 2;
        p[0x1205] = 2;
        p[0x1206] = 25;
        p[0x1208] = 4;
        p[0x1207] = 5;
        p[0x1209] = 2;
        p[0x120A] = 15;
    } else if (lv == 1) {
        *(s32 *)(p + 0x11F4) = 375;
        p[0x11F8] = 50;
        p[0x11F9] = 20;
        p[0x11FA] = 50;
        p[0x11FB] = 60;
        p[0x11F0] = 35;
        p[0x11F1] = 35;
        p[0x11FC] = 0;
        p[0x11FD] = 60;
        p[0x11FE] = 10;
        p[0x11FF] = 10;
        p[0x1200] = 8;
        p[0x1201] = 8;
        p[0x1202] = 4;
        p[0x1203] = 4;
        p[0x1204] = 4;
        p[0x1205] = 4;
        p[0x1206] = 60;
        p[0x1208] = 5;
        p[0x1207] = 8;
        p[0x1209] = 5;
        p[0x120A] = 30;
    } else if (lv == 2) {
        *(s32 *)(p + 0x11F4) = 250;
        p[0x11F8] = 70;
        p[0x11F9] = 5;
        p[0x11FA] = 90;
        p[0x11FB] = 80;
        p[0x11F0] = 15;
        p[0x11F1] = 15;
        p[0x11FC] = 100;
        p[0x11FD] = 85;
        p[0x11FE] = 20;
        p[0x11FF] = 40;
        p[0x1200] = 14;
        p[0x1201] = 20;
        p[0x1202] = 8;
        p[0x1203] = 16;
        p[0x1204] = 8;
        p[0x1205] = 8;
        p[0x1206] = 85;
        p[0x1208] = 7;
        p[0x1207] = 10;
        p[0x1209] = 10;
        p[0x120A] = 60;
    } else if (lv == 3) {
        *(s32 *)(p + 0x11F4) = 125;
        p[0x11F8] = 80;
        p[0x11F9] = 0;
        p[0x11FA] = 95;
        p[0x11FB] = 90;
        p[0x11F0] = 5;
        p[0x11F1] = 5;
        p[0x11FC] = 100;
        p[0x11FD] = 95;
        p[0x11FE] = 25;
        p[0x11FF] = 50;
        p[0x1200] = 18;
        p[0x1201] = 24;
        p[0x1202] = 12;
        p[0x1203] = 24;
        p[0x1204] = 10;
        p[0x1205] = 10;
        p[0x1206] = 95;
        p[0x1208] = 8;
        p[0x1207] = 12;
        p[0x1209] = 15;
        p[0x120A] = 70;
    } else if (lv == 4 || lv == 5) {
        *(s32 *)(p + 0x11F4) = 0;
        p[0x11F8] = 100;
        p[0x11F9] = 0;
        p[0x11FA] = 100;
        p[0x11FB] = 100;
        p[0x11F0] = 1;
        p[0x11F1] = 1;
        p[0x11FC] = 100;
        p[0x11FD] = 100;
        p[0x11FE] = 30;
        p[0x11FF] = 60;
        p[0x1200] = 22;
        p[0x1201] = 28;
        p[0x1202] = 16;
        p[0x1203] = 32;
        p[0x1204] = 12;
        p[0x1205] = 12;
        p[0x1206] = 100;
        p[0x1208] = 9;
        p[0x1207] = 15;
        p[0x1209] = 20;
        p[0x120A] = 80;
    }
    o->vfunc_5C();
    o->vfunc_60();
    t = *(u16 *)(p + 0x420);
    if (t <= 150) {
        p[0x11ED] = 0;
        p[0x5F2] = 2;
    } else if (t <= 300) {
        p[0x11ED] = 1;
        p[0x5F2] = 3;
    } else {
        p[0x11ED] = 2;
        p[0x5F2] = 4;
    }
    if (*(u8 *)(p + 0x11E8) == 1) {
        p[0x10F0] = 100;
        p[0x10F1] = 0;
    } else {
        p[0x10F0] = 0;
        p[0x10F1] = 100;
    }
}
