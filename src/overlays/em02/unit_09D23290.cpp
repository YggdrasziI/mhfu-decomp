/* func_09D23290_em02 (em02.ovl, ULES01213) */
#include "unk_nodes.h"
#pragma exceptions off
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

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
    char pad004[0xBC - 0x4];
    u16 hBC;                 /* 0xBC */
    char pad0BE[0x1D5 - 0xBE];
    u8 state;                /* 0x1D5 */
    u8 b1D6;                 /* 0x1D6 */
    char pad1D7[0x280 - 0x1D7];
    u8 b280;                 /* 0x280 */
    char pad281[0x322 - 0x281];
    u16 h322;                /* 0x322 */
    char pad324[0x410 - 0x324];
    s32 flags410;            /* 0x410 */
    s32 timer;               /* 0x414 */
    char pad418[0x6DB - 0x418];
    u8 b6DB;                 /* 0x6DB */
};

extern "C" {

extern Unk09C18FD0 *D_09C18FD0;
extern char *D_09D29F7C_em02[];
void func_09AC5228(Obj *o, s32 idx, s32 a2, s32 a3);
void func_08865A64(Obj *o, s32 a);
void func_09B658B8(Unk09C18FD0 *, Obj *, s32, s32, s32, s32);

void func_09D23290_em02(Obj *o) {
    switch (o->state) {
    case 0:
        o->state++;
        o->b280 = 2;
        o->flags410 &= ~2;
        func_09AC5228(o, 0x20, 0, 0);
        func_08865A64(o, 0x20000);
        o->timer = 10;
        break;
    case 1:
        if (o->b1D6 < 8) {
            if (--o->timer <= 0) {
                { char *t = D_09D29F7C_em02[o->h322 & 1]; t += o->b1D6; func_09B658B8(D_09C18FD0, o, 0xE, (s8)*t, 0, 0); }
                o->b1D6++;
                o->timer = 10;
            }
        }
        if ((u8)((o->hBC & 1) != 0) == 0) {
            o->state++;
            func_09AC5228(o, 0x20, 0, 0);
            o->timer = 10;
        }
        break;
    case 2:
        if (o->b1D6 < 16) {
            if (--o->timer <= 0) {
                { char *t = D_09D29F7C_em02[o->h322 & 1]; t += o->b1D6; func_09B658B8(D_09C18FD0, o, 0xE, (s8)*t, 0, 0); }
                o->b1D6++;
                o->timer = 10;
            }
        }
        if ((u8)((o->hBC & 1) != 0) == 0) {
            o->state++;
            func_09AC5228(o, 0x20, 0, 0);
            o->timer = 10;
        }
        break;
    case 3:
        if (o->b1D6 < 24) {
            if (--o->timer <= 0) {
                { char *t = D_09D29F7C_em02[o->h322 & 1]; t += o->b1D6; func_09B658B8(D_09C18FD0, o, 0xE, (s8)*t, 0, 0); }
                o->b1D6++;
                o->timer = 10;
            }
        }
        if ((u8)((o->hBC & 1) != 0) == 0) {
            o->state++;
            o->v88(2, 0xF, 4);
        }
        break;
    case 4:
        if (o->b6DB) {
            o->v88(2, 0xF, 4);
        }
        break;
    }
}

}
