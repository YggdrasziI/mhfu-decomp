/* unit_09D1A7F0: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1A7F0_em58.
 */
#include "unk_sound.h"

/* func_09D1A7F0_em58 (em58.ovl, ULES01213) */
#pragma exceptions off

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

/* Placeholder class; field names are their offsets. */
struct Obj {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48();
    char pad004[0x4B0 - 0x4];
    f32 f4B0;                /* 0x4B0 */
    char pad4B4[0x50A - 0x4B4];
    u16 h50A;                /* 0x50A */
    u16 h50C;                /* 0x50C */
    char pad50E[0x542 - 0x50E];
    u8 b542;                 /* 0x542 */
    char pad543[0x5F6 - 0x543];
    u8 b5F6;                 /* 0x5F6 */
    char pad5F7[0x6DB - 0x5F7];
    u8 b6DB;                 /* 0x6DB */
    char pad6DC[0x790 - 0x6DC];
    u8 sub[0x48];            /* 0x790 */
};

extern "C" {

extern Unk08A62D8C *D_08A62D8C;
extern void func_088854C4(Unk08A62D8C *arg0, s32 arg1, s32 arg2);
extern void func_09AC8690(Obj *o, s32 a1, s32 a2, u8 a3);
extern void func_09ADA700(Obj *o);

void func_09D1A7F0_em58(Obj *o, s32 id, u8 a2) {
    u8 *sub = o->sub;

    o->f4B0 = 1.0f;
    switch ((u16)id) {
    case 2:
    case 3:
        if (o->b6DB != 0 && o->h50A == 1 && o->h50C == 0 && o->b542 == 0xFF) {
            id = 0;
        }
        break;
    case 4:
    case 6:
        break;
    case 0x11:
        sub[0x44] = 2;
        break;
    case 0x12:
        sub[0x44] = 2;
        break;
    case 0x14:
        o->v48();
        func_09ADA700(o);
        func_088854C4(D_08A62D8C, o->b5F6, 0);
        break;
    }
    func_09AC8690(o, 2, id, a2);
}

}
