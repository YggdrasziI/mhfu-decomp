/* unit_09AACE80: 0x09AACE80-0x09AACF70, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AACE80_game_task.
 */

/* func_09AACE80_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef short s16;

struct Obj {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14(); virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24(); virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34(); virtual void vfunc_38(); virtual void vfunc_3C(); virtual void vfunc_40(); virtual void vfunc_44(); virtual void vfunc_48(); virtual void vfunc_4C(); virtual void vfunc_50(); virtual void vfunc_54(); virtual void vfunc_58(); virtual void vfunc_5C(); virtual void vfunc_60(); virtual void vfunc_64(); virtual void vfunc_68(s16);
};

extern "C" s32 func_088D6A54(Obj *, u8);
extern "C" s32 func_088D6A1C(Obj *, u8);

extern "C" void func_09AACE80_game_task(Obj *o, s16 v) {
    if (v > 0) {
        if (func_088D6A54(o, 5)) {
            v += v / 10;
        }
        if (func_088D6A1C(o, 0x97)) {
            v += v / 4;
        } else if (func_088D6A1C(o, 0x98)) {
            v -= v / 4;
        }
    }
    o->vfunc_68(v);
}
