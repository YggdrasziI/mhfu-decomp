/* unit_09ACD5B0: 0x09ACD5B0-0x09ACD758, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACD5B0_game_task.
 */

/* func_09ACD5B0_game_task (game_task.ovl, ULES01213)
 *
 * Applies the bits of the mask `m` to the object `o`. C++ for the virtual
 * calls at vtable offsets 0x48 and 0xE4. Obj is a placeholder type; field
 * names are their offsets.
 */

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef int s32;
typedef unsigned int u32;

struct Obj {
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
    virtual void v88();
    virtual void v8C();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9C();
    virtual void vA0();
    virtual void vA4();
    virtual void vA8();
    virtual void vAC();
    virtual void vB0();
    virtual void vB4();
    virtual void vB8();
    virtual void vBC();
    virtual void vC0();
    virtual void vC4();
    virtual void vC8();
    virtual void vCC();
    virtual void vD0();
    virtual void vD4();
    virtual void vD8();
    virtual void vDC();
    virtual void vE0();
    virtual void vE4();

    char pad_4[0x3CC];
    u8 b3D0;
    char pad_3D1[0x1];
    s16 h3D2;
    char pad_3D4[0x7C];
    s16 h450;
    char pad_452[0x72];
    s16 h4C4;
    char pad_4C6[0x4C];
    s8 b512;
    char pad_513[0xF];
    u8 b522;
    char pad_523[0x4D];
    s16 h570;
    char pad_572[0x8];
    s8 b57A;
    char pad_57B[0xBD];
    u32 w638;
    char pad_63C[0xA2];
    u8 b6DE;
};

extern "C" {
extern void func_09ACC180_game_task(Obj *o, s16 v);
extern void func_09AD37F8_game_task(Obj *o, s16 n);
extern void func_09AD23D0_game_task(Obj *);
extern void func_09ABAEF0_game_task(Obj *);

void func_09ACD5B0_game_task(Obj *o, u8 m) {
    if ((m & 1) && !(o->b522 & 4)) {
        func_09ACC180_game_task(o, o->h450);
    }
    if ((m & 2) && o->h4C4 == 0) {
        o->vE4();
    } else if (!(m & 2) && o->h4C4 != 0) {
        o->h4C4 = 1;
    }
    if (m & 4) {
        if (o->b57A == 0) {
            o->b57A = 2;
        }
    }
    if (m & 8) {
        if (o->b512 == 0) {
            o->b512 = 2;
        }
    }
    if (m & 0x10) {
        if (o->b3D0 == 0) {
            o->b3D0 = 1;
            o->h3D2 = 0x4650;
        }
    }
    if (!(m & 0x10)) {
        if (o->b3D0 != 0) {
            o->b3D0 = 0;
            o->h3D2 = 0;
        }
    }
    if (m & 0x20) {
        if ((s32)((o->w638 & 0x20) != 0) == 0) {
            func_09AD37F8_game_task(o, o->h570);
            func_09AD23D0_game_task(o);
        }
    } else {
        o->w638 &= ~0x20;
    }
    if (m & 0x40) {
        o->v48();
        func_09ABAEF0_game_task(o);
        o->b6DE = 0;
    }
    if (m & 0x80) {
        func_09ABAEF0_game_task(o);
        o->b6DE = 0;
    }
}
}
