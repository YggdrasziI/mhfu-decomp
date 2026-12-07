/* unit_09AA99B0: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09AA99B0_game_task.
 */

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;
typedef short s16;

struct Obj {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14(); virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24(); virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34(); virtual void vfunc_38(); virtual void vfunc_3C(); virtual void vfunc_40(); virtual void vfunc_44(); virtual void vfunc_48(); virtual void vfunc_4C(); virtual void vfunc_50(); virtual void vfunc_54(); virtual void vfunc_58(); virtual void vfunc_5C(); virtual void vfunc_60(); virtual void vfunc_64(); virtual void vfunc_68(s16); virtual void vfunc_6C(u16, s32, s32);
    char pad4[0x410 - 0x4];
    u32 w410;               /* 0x410 */
    char pad414[0x480 - 0x414];
    u32 w480;               /* 0x480 */
    u32 w484;               /* 0x484 */
};

extern "C" {

extern void func_09A67778_game_task(Obj *, u16, s32, s32);
extern u8 func_08865CB8(Obj *, s32, s32);
extern void func_09AA9BA8_game_task(Obj *);

static inline u8 flag_200(Obj *p, u32 f) {
    if ((s32)((p->w410 & 8) != 0) == 0) {
        if (f & 0x200) return 1;
    }
    return 0;
}

u8 func_09AA99B0_game_task(Obj *p, s16 a1) {
    u32 f = p->w480;

    if (f & 0x100000) {
        if (flag_200(p, f) == 1) {
            if (func_08865CB8(p, 0, 0x77) == 0) {
                func_09A67778_game_task(p, 0, 0x77, 0xC);
                if (a1 == 0) func_09AA9BA8_game_task(p);
            }
        } else if (func_08865CB8(p, 0, 0x28) == 0) {
            func_09A67778_game_task(p, 0, 0x28, 0xC);
        }
        return 1;
    }
    if (f & 0x400000) {
        if (flag_200(p, f) == 1) {
            if (func_08865CB8(p, 0, 0x78) == 0) {
                func_09A67778_game_task(p, 0, 0x78, 0xC);
                if (a1 == 0) func_09AA9BA8_game_task(p);
            }
        } else if (func_08865CB8(p, 0, 0x29) == 0) {
            func_09A67778_game_task(p, 0, 0x29, 0xC);
        }
        return 1;
    }
    if (p->w484 & 0x4000) {
        p->vfunc_6C(0, 0x30, 0);
        return 1;
    }
    return 0;
}

}
