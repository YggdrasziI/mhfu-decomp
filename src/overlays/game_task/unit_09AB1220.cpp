/* unit_09AB1220: func_09AB1220_game_task, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB1220_game_task.
 * Pointer to VIRTUAL member stored at +0x4C after __ptmf_test: the constant
 * {0, 0x24, 0} (D_09BB8810_game_task..0x09BB881B, v7) is the unit's .data.
 * C is a placeholder class; v0..v7 are placeholder names.
 */

typedef int s32;
typedef float f32;

struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
};
typedef void (C::*PMF)();

extern "C" {
void func_09AB1220_game_task(C *arg0);
}

static inline void vec_copy(char *dst, char *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void set_pm7(char *o) {
    PMF pm = &C::v7;
    if (pm) {
        *(PMF *)(o + 0x4C) = pm;
    }
}

void func_09AB1220_game_task(C *arg0) {
    char *o = (char *)arg0;
    s32 flags = *(s32 *)(o + 0x48);

    if ((bool)!(bool)(flags & 2) == false) {
        *(s32 *)(o + 0x48) = flags & ~0x10;
        set_pm7(o);
        return;
    } else {
        vec_copy(*(char **)(o + 0x44) + 0x10, *(char **)(o + 0xC) + 0x200);
    }
}
