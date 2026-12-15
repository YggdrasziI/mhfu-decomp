/* unit_09AF6878: 0x09AF6878-0x09AF6AF8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF6878_game_task.
 */

#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;

struct Obj {
    virtual void v_0();
    virtual void v_1();
    virtual void v_2();
    virtual void v_3();
    virtual void v_4();
    virtual void v_5();
    virtual void v_6();
    virtual void v_7();
    virtual void v_8();
    virtual void v_9();
    virtual void v_10();
    virtual void v_11();
    virtual void v_12();
    virtual void v_13();
    virtual void v_14();
    virtual void v_15();
    virtual void v_16();
    virtual void v_17();
    virtual void v_18();
    virtual void v_19();
    virtual void v_20();
    virtual void v_21();
    virtual void v_22();
    virtual void v_23();
    virtual void v_24();
    virtual void v_25();
    virtual void v_26();
    virtual void v_27();
    virtual void v_28();
    virtual void v_29();
    virtual void v_30();
    virtual void v_31();
    virtual void v_32(s32 a1, s32 a2, s32 a3);
};

extern "C" {

extern char *D_09C18FD0_game_task;

extern void func_09AC5228_game_task(Obj *o, s32 idx, s32 a2, s32 a3);
extern void * func_09B63140_game_task(char *, Obj *, s32);
extern void func_08865E94(Obj *);
extern void func_09AF4288_game_task(Obj *);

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

/* func_09AF6878_game_task (game_task.ovl, ULES01213) */
void func_09AF6878_game_task(Obj *o) {
    char *b = (char *)o;

    switch (*(u8 *)(b + 0x1D5)) {
    case 0:
        *(u8 *)(b + 0x1D5) = *(u8 *)(b + 0x1D5) + 1;
        *(u8 *)(b + 0x280) = 2;
        ((Vec *)(b + 0x240))->x = 0.0f;
        ((Vec *)(b + 0x240))->y = 16.0f;
        ((Vec *)(b + 0x240))->y = 30.0f;
        ((Vec *)(b + 0x240))->z = 5.0f;
        rot_yp((Vec *)(b + 0x240), 6.2831855f * (360.0f * (f32)*(s32 *)(b + 0x1F4) / 65536.0f / 360.0f));
        ((Vec *)(b + 0x250))->x = 0.0f;
        ((Vec *)(b + 0x250))->y = -1.0f;
        ((Vec *)(b + 0x250))->y = -3.0f;
        ((Vec *)(b + 0x250))->z = 0.0f;
        func_09AC5228_game_task(o, 0x16, 0, 0);
        func_09B63140_game_task(D_09C18FD0_game_task, o, 1);
        *(u8 *)(b + 0x1D6) = 0;
        break;
    case 1:
        func_08865E94(o);
        if ((bool)(*(u16 *)(b + 0xBC) & 1) == 0) {
            if (*(f32 *)(b + 0x204) - 50.0f <= *(f32 *)(b + 0x2CC)) {
                if (*(u8 *)(b + 0x33D) == 0) {
                    *(u8 *)(b + 0x1D5) = *(u8 *)(b + 0x1D5) + 1;
                    func_09AC5228_game_task(o, 0x18, 0, 0);
                    ((Vec *)(b + 0x240))->y = ((Vec *)(b + 0x240))->y * 0.5f;
                    ((Vec *)(b + 0x250))->y = -0.5f;
                    *(u8 *)(b + 0x1D7) = 0;
                } else {
                    *(u8 *)(b + 0x1D5) = *(u8 *)(b + 0x1D5) + 1;
                    func_09AC5228_game_task(o, 0x18, 0, 0);
                    *(u8 *)(b + 0x1D7) = 1;
                }
            }
        }
        break;
    case 2:
        if (*(u8 *)(b + 0x280) != 0) {
            if (*(f32 *)(b + 0x204) <= *(f32 *)(b + 0x2CC) && *(u8 *)(b + 0x280) != 0) {
                *(f32 *)(b + 0x204) = *(f32 *)(b + 0x2CC);
                *(u8 *)(b + 0x280) = 0;
            } else {
                func_08865E94(o);
            }
        }
        if ((bool)(*(u16 *)(b + 0xBC) & 1) == 0) {
            *(f32 *)(b + 0x204) = *(f32 *)(b + 0x2CC);
            *(u8 *)(b + 0x280) = 0;
            if (*(u8 *)(b + 0x1D7) != 0) {
                *(u8 *)(b + 0x1D7) = 0;
                func_09AF4288_game_task(o);
            } else {
                o->v_32(0, 3, 4);
            }
        }
        break;
    }
}

}
