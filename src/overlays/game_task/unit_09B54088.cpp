/* unit_09B54088: 0x09B54088-0x09B54130, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B54088_game_task.
 */

/* func_09B54088_game_task: sets several state bytes, then runs a two-step
 * state machine on the byte at +0x1D5 calling virtual slot 0x88.
 * Obj is a placeholder class. */
typedef int s32;
typedef unsigned char u8;
typedef short s16;

struct Obj {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14(); virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24(); virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34(); virtual void vfunc_38(); virtual void vfunc_3C(); virtual void vfunc_40(); virtual void vfunc_44(); virtual void vfunc_48(); virtual void vfunc_4C(); virtual void vfunc_50(); virtual void vfunc_54(); virtual void vfunc_58(); virtual void vfunc_5C(); virtual void vfunc_60(); virtual void vfunc_64(); virtual void vfunc_68(); virtual void vfunc_6C(); virtual void vfunc_70(); virtual void vfunc_74(); virtual void vfunc_78(); virtual void vfunc_7C(); virtual void vfunc_80(); virtual void vfunc_84(); virtual void vfunc_88(s32, s32, s32);
    char pad4[0x1D5 - 0x4];
    u8 b1D5;                /* 0x1D5 */
    char pad1D6[0x230 - 0x1D6];
    u8 b230;                /* 0x230 */
    char pad231[0x276 - 0x231];
    u8 b276;                /* 0x276 */
    char pad277[0x280 - 0x277];
    u8 b280;                /* 0x280 */
    char pad281[0x2BA - 0x281];
    s16 h2BA;               /* 0x2BA */
    char pad2BC[0x4C0 - 0x2BC];
    u8 b4C0;                /* 0x4C0 */
    char pad4C1[0x523 - 0x4C1];
    u8 b523;                /* 0x523 */
    char pad524[0x575 - 0x524];
    u8 b575;                /* 0x575 */
    char pad576[0x613 - 0x576];
    u8 b613;                /* 0x613 */
    char pad614[0x6DB - 0x614];
    u8 b6DB;                /* 0x6DB */
    char pad6DC[0x7E3 - 0x6DC];
    u8 b7E3;                /* 0x7E3 */
};


extern "C" void func_09B54088_game_task(Obj *o);

void func_09B54088_game_task(Obj *o) {
    u8 s;

    o->b7E3 = 0;
    o->b230 = 0xFF;
    o->b613 = 1;
    o->h2BA = 2;
    o->b4C0 = 2;
    o->b523 = 1;
    o->b575 = 2;
    o->b276 = 2;
    s = o->b1D5;
    switch (s) {
    case 0:
        o->b1D5 = s + 1;
        o->b280 = 0;
        o->vfunc_88(3, 6, 4);
        break;
    case 1:
        if ((s32)(o->b6DB != 0) == 1) {
            o->vfunc_88(2, 6, 4);
        }
        break;
    }
}
