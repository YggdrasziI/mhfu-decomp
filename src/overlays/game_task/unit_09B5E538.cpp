/* unit_09B5E538: 0x09B5E538-0x09B5E620, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B5E538_game_task.
 */

/* func_09B5E538_game_task: sets a group of state fields, clears bit 0 of the
 * word at +0x410, then steps the byte state at +0x1D5. State 0 advances,
 * clears +0x280 and calls func_09AC5228_game_task(obj, 0x16, 0, 0). State 1
 * advances and calls its virtual method at vtable +0x88 with (2, 1, 4) unless
 * bit 0 of the halfword at +0xBC is set. State 2 makes the same virtual call
 * while the byte at +0x6DB is set. C++ for the virtual call. */

#pragma exceptions off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

struct Obj {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14();
    virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24();
    virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34();
    virtual void vfunc_38(); virtual void vfunc_3C(); virtual void vfunc_40(); virtual void vfunc_44();
    virtual void vfunc_48(); virtual void vfunc_4C(); virtual void vfunc_50(); virtual void vfunc_54();
    virtual void vfunc_58(); virtual void vfunc_5C(); virtual void vfunc_60(); virtual void vfunc_64();
    virtual void vfunc_68(); virtual void vfunc_6C(); virtual void vfunc_70(); virtual void vfunc_74();
    virtual void vfunc_78(); virtual void vfunc_7C(); virtual void vfunc_80(); virtual void vfunc_84();
    virtual void vfunc_88(s32, s32, s32);
    char pad004[0xBC - 0x4];
    u16 hBC; /* 0xBC */
    char pad0BE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x276 - 0x1D6];
    u8 b276; /* 0x276 */
    char pad277[0x280 - 0x277];
    u8 b280; /* 0x280 */
    char pad281[0x2BA - 0x281];
    s16 h2BA; /* 0x2BA */
    char pad2BC[0x35E - 0x2BC];
    s16 h35E; /* 0x35E */
    char pad360[0x410 - 0x360];
    s32 w410; /* 0x410 */
    char pad414[0x4B4 - 0x414];
    u8 b4B4; /* 0x4B4 */
    char pad4B5[0x4C0 - 0x4B5];
    u8 b4C0; /* 0x4C0 */
    char pad4C1[0x523 - 0x4C1];
    u8 b523; /* 0x523 */
    char pad524[0x575 - 0x524];
    u8 b575; /* 0x575 */
    char pad576[0x613 - 0x576];
    u8 b613; /* 0x613 */
    char pad614[0x6DB - 0x614];
    u8 b6DB; /* 0x6DB */
};

extern "C" {
void func_09AC5228_game_task(Obj *o, s32 idx, s32 a2, s32 a3);

void func_09B5E538_game_task(Obj *obj) {
    obj->b613 = 1;
    obj->h2BA = 2;
    obj->b4C0 = 2;
    obj->b523 = 1;
    obj->b575 = 2;
    obj->b276 = 2;
    obj->w410 &= ~1;
    obj->h35E = 5;
    obj->b4B4 = 5;
    switch (obj->state) {
    case 0:
        obj->b280 = 0;
        obj->state++;
        func_09AC5228_game_task(obj, 0x16, 0, 0);
        break;
    case 1:
        if ((s32)((obj->hBC & 1) != 0) == 0) {
            obj->state++;
            obj->vfunc_88(2, 1, 4);
        }
        break;
    case 2:
        if ((obj->b6DB != 0) == 1) {
            obj->vfunc_88(2, 1, 4);
        }
        break;
    }
}
}
