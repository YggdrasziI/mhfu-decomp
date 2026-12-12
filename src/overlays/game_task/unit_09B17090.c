/* unit_09B17090: 0x09B17090-0x09B171D0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B17090_game_task.
 */

/* func_09B17090_game_task (game_task.ovl, ULES01213)
 *
 * State step of the object `o` (meaning is a hypothesis). Fields are raw
 * offsets; the record at +0x790 is updated; 1000.0f is stored as its bit
 * pattern. The flag test at +0xBC goes through an inline returning u8.
 */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} Vec;

extern char *D_09C121B0_game_task;

extern s32 func_08864408(f32, char *, s32);
extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern s32 func_09AB34A0_game_task(char *list, char *item);
extern void func_09AB3460_game_task(char *s, char *id);
extern void func_09B16F60_game_task(char *, s32, s32);

static inline void vec_set(Vec *dst, f32 x, f32 y, f32 z, f32 w) {
    f32 *px = &x;
    f32 *py = &y;
    f32 *pz = &z;
    f32 *pw = &w;
    asm {
        lv.s S000, 0(px)
        lv.s S001, 0(py)
        lv.s S002, 0(pz)
        lv.s S003, 0(pw)
        sv.q C000, 0(dst)
    }
}

static inline u8 flag_bc(char *o) {
    return (*(u16 *)(o + 0xBC) & 1) != 0;
}

void func_09B17090_game_task(char *o) {
    char *s = o + 0x790;
    u8 st = *(u8 *)(o + 0x1D5);

    switch (st) {
    case 0:
        *(u8 *)(o + 0x1D5) = st + 1;
        *(u8 *)(o + 0x280) = 0;
        func_09AC5228_game_task(o, 0x33, 0, 0);
        break;
    case 1:
        if (func_08864408(40.0f, o + 0x80, 0) != 0) {
            vec_set((Vec *)(s + 0x30), *(f32 *)(o + 0x200), *(f32 *)(o + 0x204),
                    *(f32 *)(o + 0x208), 0.0f);
            *(s32 *)(s + 0x40) = 0x447A0000; /* 1000.0f */
            *(u16 *)(s + 0x48) = *(u16 *)(o + 0x29A);
            *(u8 *)(s + 0x46) = 0;
            func_09AB34A0_game_task(D_09C121B0_game_task, s + 0x30);
            *(u8 *)(s + 0x67) = 1;
        }
        if (!flag_bc(o)) {
            if (*(u8 *)(s + 0x67) != 0) {
                func_09AB3460_game_task(D_09C121B0_game_task, s + 0x30);
                *(u8 *)(s + 0x67) = 0;
            }
            *(u8 *)(o + 0x1D5) = *(u8 *)(o + 0x1D5) + 1;
            func_09B16F60_game_task(o, 0, 0);
        }
        break;
    }
}
