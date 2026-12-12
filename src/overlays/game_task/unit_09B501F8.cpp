/* unit_09B501F8: 0x09B501F8-0x09B504B0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B501F8_game_task.
 * Owns jtbl_09C0F5D0_game_task (8 words) and jtbl_09C0F5F0_game_task
 * (19 words + one zero padding word).
 */

/* func_09B501F8_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;
typedef int s32;
typedef short s16;
typedef float f32;

struct Sub {
    char pad0[0x6];
    s16 h6;                 /* 0x6 */
};

struct Obj {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14(); virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24(); virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34(); virtual void vfunc_38(); virtual void vfunc_3C(); virtual void vfunc_40(); virtual void vfunc_44(); virtual void vfunc_48(); virtual void vfunc_4C(); virtual void vfunc_50(); virtual void vfunc_54(); virtual void vfunc_58(); virtual void vfunc_5C(); virtual void vfunc_60(); virtual void vfunc_64(); virtual void vfunc_68(); virtual void vfunc_6C(); virtual void vfunc_70(); virtual void vfunc_74(); virtual void vfunc_78(); virtual void vfunc_7C(); virtual void vfunc_80(); virtual void vfunc_84(); virtual void vfunc_88(s32, s32, s32);
    char pad4[0x280 - 0x4];
    u8 b280;                /* 0x280 */
    char pad281[0x298 - 0x281];
    u8 b298;                /* 0x298 */
    u8 b299;                /* 0x299 */
    char pad29A[0x4B0 - 0x29A];
    f32 f4B0;               /* 0x4B0 */
    char pad4B4[0x4B5 - 0x4B4];
    u8 b4B5;                /* 0x4B5 */
    char pad4B6[0x4B7 - 0x4B6];
    u8 b4B7;                /* 0x4B7 */
    char pad4B8[0x790 - 0x4B8];
    Sub s790;               /* 0x790 */
};

extern "C" {
extern s32 func_09AC9810_game_task(Obj *o);
extern u8 func_09AC7908_game_task(Obj *o, s32 *out);
extern s32 func_09B4E5B0_game_task(Obj *o);
extern void func_09B4E5F0_game_task(Obj *o, s32 a1);
extern void func_09ACC930_game_task(Obj *o);
extern void func_09AD8278_game_task(Obj *o);
extern void func_09AD8248_game_task(Obj *o);
extern void func_09B504B0_game_task(Obj *o);
extern void func_09B4E128_game_task(Obj *o);
extern void func_09B4E260_game_task(Obj *o);

void func_09B501F8_game_task(Obj *o);
}

void func_09B501F8_game_task(Obj *o) {
    Sub *s;
    s32 tmp;

    o->f4B0 = 1.0f;
    s = &o->s790;
    func_09AC9810_game_task(o);
    switch (func_09AC7908_game_task(o, &tmp)) {
    case 0:
    case 3:
    case 4:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 13:
    case 15:
    case 16:
    case 18:
        break;
    case 1:
    case 2:
        if (o->b298 != 5) {
            o->vfunc_88(5, 0, 2);
            if ((u8)func_09B4E5B0_game_task(o) == 1) {
                func_09B4E5F0_game_task(o, 4);
            }
        }
        o->b4B5 = 0;
        break;
    case 5:
        if ((u8)func_09B4E5B0_game_task(o) == 1) {
            o->vfunc_88(5, 0, 2);
            func_09B4E5F0_game_task(o, 4);
        } else if (o->b298 != 4 || o->b299 != 1) {
            o->vfunc_88(4, 1, 2);
            func_09B4E5F0_game_task(o, 5);
        }
        o->b4B5 = 0;
        break;
    case 12:
    case 14:
        if ((u8)func_09B4E5B0_game_task(o) == 1) {
            o->vfunc_88(5, 0, 2);
            func_09B4E5F0_game_task(o, 4);
        } else {
            if (o->b280 == 2) {
                o->vfunc_88(4, 0, 2);
            } else {
                o->vfunc_88(4, 3, 2);
            }
            func_09B4E5F0_game_task(o, 5);
        }
        o->b4B5 = 0;
        break;
    case 17:
        func_09ACC930_game_task(o);
        break;
    }
    if (s->h6 > 0) {
        s->h6--;
    }
    if (s->h6 == 0) {
        switch (o->b298) {
        case 0:
        case 1:
        case 2:
            o->vfunc_88(5, 0, 2);
            o->b4B5 = 0;
            break;
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
            break;
        }
    }
    func_09AD8278_game_task(o);
    func_09AD8248_game_task(o);
    func_09B504B0_game_task(o);
    if (o->b4B7 != 0) {
        func_09B504B0_game_task(o);
        o->b4B7 = 0;
    }
    func_09B4E128_game_task(o);
    func_09B4E260_game_task(o);
}
