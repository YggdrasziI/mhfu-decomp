/* unit_09D1FE60: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1FE60_em17.
 */

#pragma exceptions off

typedef int s32;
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
    char pad004[0x1D5 - 0x4];
    u8 state; /* 0x1D5 */
    char pad1D6[0x276 - 0x1D6];
    u8 byte276; /* 0x276 */
    char pad277[0x280 - 0x277];
    u8 flag280; /* 0x280 */
    char pad281[0x410 - 0x281];
    s32 flags410; /* 0x410 */
    s32 timer414; /* 0x414 */
    char pad418[0x4B6 - 0x418];
    u8 byte4B6; /* 0x4B6 */
    char pad4B7[0x523 - 0x4B7];
    u8 byte523; /* 0x523 */
    char pad524[0x575 - 0x524];
    u8 byte575; /* 0x575 */
    char pad576[0x6DB - 0x576];
    u8 flag6DB; /* 0x6DB */
};

extern "C" {
void func_09AD8778(Obj *o, s32 v);
void func_09AC5228(Obj *o, s32 idx, s32 a2, s32 a3);
void func_09AC73B0(Obj *o, s32 i);

void func_09D1FE60_em17(Obj *obj) {
    obj->byte575 = 2;
    obj->byte276 = 2;
    obj->byte4B6 = 2;
    func_09AD8778(obj, 3);
    switch (obj->state) {
    case 0:
        obj->byte523 = 0;
        obj->state++;
        obj->flag280 = 0;
        obj->flags410 &= ~2;
        func_09AC5228(obj, 0x6B, 0, 0);
        func_09AC73B0(obj, 1);
        obj->timer414 = 600;
        break;
    case 1:
        if (--obj->timer414 <= 0) {
            obj->state++;
            obj->timer414 = 5400;
        }
        break;
    case 2:
        if (--obj->timer414 <= 0) {
            obj->state++;
            obj->vfunc_88(0, 0xC, 4);
        }
        break;
    case 3:
        if (obj->flag6DB) {
            obj->vfunc_88(0, 0xC, 4);
        }
        break;
    }
}
}
