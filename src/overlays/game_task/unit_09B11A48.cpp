/* unit_09B11A48: 0x09B11A48-0x09B11B48, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B11A48_game_task.
 */

typedef int s32;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;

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
    virtual void vfunc_64();
    virtual void vfunc_68();
    virtual void vfunc_6C();
    virtual void vfunc_70();
    virtual void vfunc_74();
    virtual void vfunc_78();
    virtual void vfunc_7C();
    virtual void vfunc_80();
    virtual void vfunc_84();
    virtual void vfunc_88(s32, s32, s32);
};

extern "C" {
extern char *D_08A62C7C;
void func_08865E40(char *);
void func_08873554(char *, char *);
void func_09AC5228_game_task(char *, s32, s32, s32);

void func_09B11A48_game_task(char *p) {
    *(u8 *)(p + 0x575) = 2;
    *(u8 *)(p + 0x276) = 2;
    *(u16 *)(p + 0x35E) = 10;
    *(u16 *)(p + 0x2BA) = 10;
    *(u8 *)(p + 0x4B4) = 5;
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x280) = 2;
        *(u8 *)(p + 0x1D5) = *(u8 *)(p + 0x1D5) + 1;
        func_08865E40(p);
        *(u8 *)(p + 0x523) = 1;
        if (*(u16 *)(p + 0x324) != 0x3E9) {
            func_09AC5228_game_task(p, 1, 0, 0);
        }
        break;
    case 1:
        if (*(u8 *)(p + 0x6DB) != 0) {
            func_08873554(D_08A62C7C, D_08A62C7C + 0x4B8);
            if ((u16)(*(u16 *)(D_08A62C7C + 0x42A) - *(u16 *)(D_08A62C7C + 0x4DE)) >= *(s8 *)(p + 0x492)) {
                ((VObj *)p)->vfunc_88(2, 0xF, 4);
            }
        }
        break;
    }
}
}
