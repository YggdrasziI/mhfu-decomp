/* unit_09B113D8: 0x09B113D8-0x09B117C0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B113D8_game_task.
 */

/* func_09B113D8_game_task (game_task.ovl, ULES01213): state machine on the
 * byte at +0x1D5, then the virtual method at vtable +0xDC and a clamp of the
 * float at +0x204. C++ for the virtual call. Names and structures are
 * hypotheses read from the code.
 */
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

struct ObjBase {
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
    virtual s32 vDC(s32);
};

struct Sub790 {
    char pad0[0x50];
    s16 h50;
};

struct Obj : ObjBase {
    char pad4[0x1D5 - 4];
    u8 b1D5;
    u8 b1D6;
    char pad1D7[0x1F4 - 0x1D7];
    s32 i1F4;
    char pad1F8[0x204 - 0x1F8];
    f32 f204;
    char pad208[0x240 - 0x208];
    Vec v240;
    Vec v250;
    char pad260[0x280 - 0x260];
    u8 b280;
    char pad281[0x2CC - 0x281];
    f32 f2CC;
    char pad2D0[0x322 - 0x2D0];
    u16 h322;
    char pad324[0x414 - 0x324];
    s32 i414;
    char pad418[0x637 - 0x418];
    u8 b637;
    char pad638[0x76C - 0x638];
    f32 f76C;
    char pad770[0x790 - 0x770];
    Sub790 sub790;
};

extern "C" {

extern void func_09AD9B50_game_task(Obj *, s32, s32);
extern void func_08865E94(Obj *);
extern void func_08865E78(Obj *);
extern void func_08865E40(Obj *);
extern void func_09AC5228_game_task(Obj *, s32, s32, s32);
extern void func_09B0FF38_game_task(Obj *);

static inline void rot_yp(Vec *v, f32 a) {
    f32 *pa = &a;
    asm {
        lv.q C000, 0(v)
        lv.q C100, 0(v)
        lv.s S110, 0(pa)
        vcst.s S111, VFPU_2_PI
        vmul.s S122, S110, S111
        vsin.s S120, S122
        vcos.s S121, S122
        vmul.s S000, S121, S100
        vmul.s S130, S120, S102
        vadd.s S000, S000, S130
        vmul.s S002, S120, S100
        vmul.s S130, S121, S102
        vsub.s S002, S130, S002
        sv.q C000, 0(v)
    }
}

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09B113D8_game_task(Obj *o) {
    Sub790 *sub = &o->sub790;

    switch (o->b1D5) {
    case 0:
        o->b280 = 2;
        o->b1D5++;
        o->b1D6 = 0;
        break;
    case 1:
        if (o->b637) {
            func_09AD9B50_game_task(o, 0x71C, 0);
            o->f76C -= 30.0f;
            if (o->f76C <= 0.0f) {
                o->i414 = 1;
            }
        }
        func_08865E94(o);
        if (o->f204 < o->f2CC) {
            o->f204 = o->f2CC;
        }
        if (--o->i414 <= 0) {
            o->b1D5++;
            func_08865E40(o);
            if ((o->h322 >> o->b1D6) & 1) {
                o->v240.x = 8.0f;
            } else {
                o->v240.x = -8.0f;
            }
            o->v240.y = (f32)(((o->h322 >> o->b1D6) & 7) - 4);
            o->v240.z = (f32)(((o->h322 >> (o->b1D6 + 4)) & 7) - 4);
            if (o->v240.z >= 0.0f) {
                func_09AC5228_game_task(o, 2, 0, 0);
            } else {
                func_09AC5228_game_task(o, 3, 0, 0);
            }
            rot_yp(&o->v240, 6.2831855f * (360.0f * (f32)o->i1F4 / 65536.0f / 360.0f));
            vec_copy(&o->v240, &o->v250);
            o->i414 = 3;
            sub->h50 = 3;
        }
        break;
    case 2:
        func_08865E94(o);
        if (o->b637) {
            func_09AD9B50_game_task(o, 0x71C, 0);
        }
        if (--o->i414 <= 0) {
            o->i414 = ((o->h322 >> o->b1D6) & 3) + 4;
            o->v250.x = -o->v250.x;
            o->v250.y = -o->v250.y;
            o->v250.z = -o->v250.z;
            o->b1D5++;
        }
        break;
    case 3:
        func_08865E78(o);
        if (o->b637) {
            func_09AD9B50_game_task(o, 0x71C, 0);
        }
        if (--o->i414 <= 0) {
            o->b1D5++;
            o->i414 = 3;
        }
        break;
    case 4:
        func_08865E94(o);
        if (o->b637) {
            func_09AD9B50_game_task(o, 0x71C, 0);
        }
        if (--o->i414 <= 0) {
            o->b1D5 = 1;
            o->b1D6++;
            if (o->b1D6 > 4) {
                o->b1D6 = 0;
            }
        }
        break;
    }

    if (!(u8)o->vDC(0)) {
        func_09B0FF38_game_task(o);
    }
    if (o->f204 < o->f2CC) {
        o->f204 = o->f2CC;
    } else if (o->f204 > o->f2CC + 1000.0f) {
        o->f204 -= 20.0f;
    }
}

}
