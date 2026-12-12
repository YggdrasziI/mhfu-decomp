/* unit_09B3C8A0: 0x09B3C8A0-0x09B3CBD8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B3C8A0_game_task.
 */

/* func_09B3C8A0_game_task: sets +0x5F0 to 5, then steps the byte state at
 * +0x1D5 (states 0 to 3); states 2 and 3 call the virtual method at
 * vtable +0x88 with an argument chosen by the kind.
 * C++ for the virtual call at vtable +0x88. */

#pragma exceptions off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

/* Placeholder class; field names are their offsets. */
struct Obj {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84();
    virtual void v88(s32 a, s32 b, s32 c);
    char pad004[0x80 - 0x4];
    char k080[0x9C - 0x80];  /* 0x080 */
    f32 f09C;                /* 0x09C */
    char pad0A0[0xBE - 0xA0];
    s8 bBE;                  /* 0x0BE */
    char pad0BF[0x1D5 - 0xBF];
    u8 state;                /* 0x1D5 */
    char pad1D6[0x1E8 - 0x1D6];
    u8 b1E8;                 /* 0x1E8 */
    char pad1E9[0x280 - 0x1E9];
    u8 b280;                 /* 0x280 */
    char pad281[0x2BA - 0x281];
    u16 h2BA;                /* 0x2BA */
    char pad2BC[0x324 - 0x2BC];
    u16 h324;                /* 0x324 */
    char pad326[0x414 - 0x326];
    s32 timer;               /* 0x414 */
    char pad418[0x523 - 0x418];
    u8 b523;                 /* 0x523 */
    char pad524[0x5F0 - 0x524];
    u8 b5F0;                 /* 0x5F0 */
    char pad5F1[0x5F7 - 0x5F1];
    u8 b5F7;                 /* 0x5F7 */
    char pad5F8[0x613 - 0x5F8];
    u8 b613;                 /* 0x613 */
    char pad614[0x6DB - 0x614];
    u8 b6DB;                 /* 0x6DB */
};

extern "C" {

void func_09AC5228_game_task(Obj *o, s32 idx, s32 a2, s32 a3);
void func_09ABAEF0_game_task(Obj *o);
void func_09C97120(Obj *ent, s32 a, s32 b, f32 x, f32 y, s32 c);
s32 func_08864408(f32, char *, s32);
void func_09AD09E8_game_task(Obj *o);
void func_09ACD3F0_game_task(Obj *o, s32 a1);

void func_09B3C8A0_game_task(Obj *o, u8 kind) {
    o->b5F0 = 5;
    switch (o->state) {
    case 0:
        o->state++;
        o->b280 = 0;
        if ((o->b1E8 == 0x33 || o->b1E8 == 0x54) && o->h324 != 0x3FE &&
            o->h324 != 0x431 && o->h324 != 0x432 && o->h324 != 0x433) {
            func_09AC5228_game_task(o, 0x16, 0, 0);
            o->b613 = 1;
            o->h2BA = 5;
        } else {
            o->state++;
            func_09AC5228_game_task(o, 0x4B, 0, 0);
        }
        o->b5F7 = 0;
        func_09ABAEF0_game_task(o);
        switch (kind) {
        case 0:
            break;
        case 1:
            func_09C97120(o, 1, 0x11, 100.0f, 2.0f, (s32)((f32)o->timer + o->f09C / 2.0f));
            break;
        }
        o->b523 = 1;
        break;
    case 1:
        if (o->bBE != 0) {
            o->b613 = 1;
            o->h2BA = 5;
        }
        if (func_08864408(14.0f, o->k080, 0)) {
            o->state++;
            func_09AC5228_game_task(o, 0x4B, 0, 0);
        }
        break;
    case 2:
        if (--o->timer <= 0) {
            o->state++;
            func_09AD09E8_game_task(o);
            switch (kind) {
            case 0:
            default:
                o->v88(4, 0xA, 3);
                break;
            case 1:
                o->v88(4, 0xF, 3);
                break;
            case 2:
                o->v88(4, 0x1C, 3);
                break;
            case 3:
                o->v88(4, 0x1F, 3);
                break;
            }
        }
        break;
    case 3:
        if (o->b6DB != 0) {
            switch (kind) {
            case 0:
            default:
                o->v88(4, 0xA, 3);
                break;
            case 1:
                o->v88(4, 0xF, 3);
                break;
            case 2:
                o->v88(4, 0x1C, 3);
                break;
            case 3:
                o->v88(4, 0x1F, 3);
                break;
            }
        }
        break;
    }
    if (kind != 1) {
        func_09ACD3F0_game_task(o, 2);
    }
}

}
