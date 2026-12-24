/* func_09B55B60_game_task, overlay game_task.ovl (ULES01213)
 *
 * Owns the jump table jtbl_09C0F7F8_game_task (7 words).
 */
#include "unk_quest.h"
#include "unk_objects.h"

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

struct VObj {
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6C();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7C();
    virtual void v80();
    virtual void v84();
    virtual void v88(s32 a, s32 b, s32 c);
    char pad004[0xBC - 0x4];
    u16 hBC;            /* 0x0BC */
    char padBE[0x1D5 - 0xBE];
    u8 b1D5;            /* 0x1D5 */
    char pad1D6[0x1E8 - 0x1D6];
    u8 b1E8;            /* 0x1E8 */
    char pad1E9[0x1F4 - 0x1E9];
    s32 w1F4;           /* 0x1F4 */
    char pad1F8[0x204 - 0x1F8];
    f32 f204;           /* 0x204 */
    char pad208[0x230 - 0x208];
    u8 b230;            /* 0x230 */
    char pad231[0x244 - 0x231];
    f32 f244;           /* 0x244 */
    char pad248[0x250 - 0x248];
    s32 w250;           /* 0x250 */
    f32 f254;           /* 0x254 */
    s32 w258;           /* 0x258 */
    char pad25C[0x280 - 0x25C];
    u8 b280;            /* 0x280 */
    char pad281[0x2BA - 0x281];
    s16 h2BA;           /* 0x2BA */
    char pad2BC[0x2CC - 0x2BC];
    f32 f2CC;           /* 0x2CC */
    char pad2D0[0x35E - 0x2D0];
    s16 h35E;           /* 0x35E */
    char pad360[0x414 - 0x360];
    s32 w414;           /* 0x414 */
    char pad418[0x4B0 - 0x418];
    f32 f4B0;           /* 0x4B0 */
    char pad4B4[0x638 - 0x4B4];
    u32 w638;           /* 0x638 */
    char pad63C[0x6DB - 0x63C];
    u8 b6DB;            /* 0x6DB */
    char pad6DC[0x790 - 0x6DC];
    s32 sub[12];        /* 0x790 */
};

extern "C" {

extern Unk08A62C7C *D_08A62C7C;

extern void func_08865E40(UnkObj_A *);
extern void func_0886AB7C(Unk08A62C7C *, UnkObj_A *);
extern void func_09ABAEF0_game_task(UnkObj_A *);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09AC8DE0_game_task(UnkObj_A *, void *);
extern s32 func_09AC92B0_game_task(UnkObj_A *, u8, s16);
extern s32 func_09AC93D8_game_task(UnkObj_A *);
extern s32 func_09AC9558_game_task(UnkObj_A *);
extern void func_09AC9608_game_task(UnkObj_A *);

void func_09B55B60_game_task(VObj *o);

}

void func_09B55B60_game_task(VObj *o) {
    s32 *s;
    u8 st;

    o->h35E = 10;
    o->h2BA = 10;
    s = o->sub;
    func_09AC92B0_game_task((UnkObj_A *)o, 0, 0);
    st = o->b1D5;
    switch (st) {
    case 0:
        o->b1D5 = st + 1;
        o->b280 = 2;
        func_09ABAEF0_game_task((UnkObj_A *)o);
        func_09AC5228_game_task((UnkObj_A *)o, 0x45, 0, 0);
        func_08865E40((UnkObj_A *)o);
        if (o->f244 > -5.0f) {
            o->f244 = -5.0f;
        }
        o->w250 = 0;
        o->f254 = -1.0f;
        o->w258 = 0;
        s[8] = 0;
        s[10] = 0;
        func_0886AB7C(D_08A62C7C, (UnkObj_A *)o);
        o->f4B0 = 1.0f;
        break;
    case 1:
        s[9] = o->w1F4;
        func_09AC8DE0_game_task((UnkObj_A *)o, &s[8]);
        if (o->f204 <= o->f2CC) {
            o->b1D5++;
            o->f204 = o->f2CC;
            o->b280 = 0;
            func_09AC5228_game_task((UnkObj_A *)o, 0x46, 0, 0);
            func_08865E40((UnkObj_A *)o);
        }
        break;
    case 2:
        if ((s32)((o->hBC & 1) != 0) != 0) break;
        o->b1D5 = st + 1;
        func_09AC5228_game_task((UnkObj_A *)o, 0x40, 0, 0);
        break;
    case 3:
        if ((s32)((o->hBC & 1) != 0) != 0) break;
        o->b1D5 = st + 1;
        func_09AC5228_game_task((UnkObj_A *)o, 0x44, 0, 0);
        break;
    case 4:
        if ((s32)((o->hBC & 1) != 0) != 0) break;
        o->b1D5 = st + 1;
        o->w414 = 0x960;
        func_09AC93D8_game_task((UnkObj_A *)o);
        break;
    case 5:
        if (o->b1E8 == 0x4F) {
            func_09AC9558_game_task((UnkObj_A *)o);
            if (--o->w414 <= 0) {
                o->b1D5++;
                o->w414 = 100;
                func_09AC9608_game_task((UnkObj_A *)o);
            }
        } else {
            if (func_09AC9558_game_task((UnkObj_A *)o) <= 0 || --o->w414 <= 0) {
                o->b1D5++;
                o->w414 = 100;
                func_09AC9608_game_task((UnkObj_A *)o);
            }
        }
        break;
    case 6:
        o->f4B0 = 0.0f;
        if (o->w414 > 0) {
            o->w414--;
        }
        if (o->w414 <= 0) {
            o->w638 &= ~0x8000;
            if (o->b6DB) {
                o->v88(5, 2, 4);
            }
        } else {
            o->b230 = (u32)(255.0f * ((f32)o->w414 / 100.0f));
        }
        break;
    }
}
