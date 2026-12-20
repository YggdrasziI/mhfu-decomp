/* unit_09BA14D8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA14D8_game_task, and its jump
 * tables jtbl_09C10738, jtbl_09C10758 and jtbl_09C10778 (0x09C10738-0x09C10797).
 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    Vec c[4];
} Mtx;

typedef struct Row {
    signed char v, pad;
} Row;

extern const Row D_09C0BAA0_game_task[];
extern const Row D_09C0BAA1_game_task[];

extern char *D_089CBBE4;
extern char *D_09C18FD0_game_task;
extern void func_088D5C74(char *, s32, s32, s32);
extern void func_08865CEC(char *, s16);
extern void func_08812F90(char *arg0, s32 arg1, char *arg2);
extern s32 func_08864408(char *, s32, f32);
extern void func_09B62E48_game_task(char *, char *, s32, s32);
extern void func_09A6F4C0_game_task(char *, s32, s16, s16);
extern void func_09A677F8_game_task(char *, s32, s32, s32);
extern s32 func_09BA31E8_game_task(char *, s32);
extern void func_09BA2D68_game_task(char *, s32);
extern void func_09C5F6E0(char *, s32, s32, s32);
extern s32 func_08864348(char *, s32, f32);
extern void func_09C571D0(char *, s32, Vec *, s32);

static inline void vec_xform(Mtx *m, Vec *src, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(m)
        lv.q C210, 0x10(m)
        lv.q C220, 0x20(m)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

static inline s32 in_range(char *p, f32 lo, f32 hi) {
    s32 r;
    if ((u8)func_08864408(p + 0x80, 0, lo) != 0 && (u8)func_08864408(p + 0x80, 0, hi) == 0) {
        r = 1;
    } else {
        r = 0;
    }
    return r;
}

void func_09BA14D8_game_task(char *obj, s32 kind) {
    switch (*(u8 *)(obj + 0x1D5)) {
    case 0:
        *(u8 *)(obj + 0x1D5) += 1;
        func_09A6F4C0_game_task(obj, 0, 1, 0);
        *(s16 *)(obj + 0x468) = 0x3C;
        *(s32 *)(obj + 0x410) |= 8;
        *(s32 *)(obj + 0x614) |= 0x800;
        switch (kind) {
        case 0:
        case 1:
        default:
            *(u8 *)(obj + 0x1D5) += 1;
            func_088D5C74(obj, 0x579, 4, 0);
            func_08865CEC(obj, 0);
            return;
        case 2: func_088D5C74(obj, 0x58C, 4, 0); break;
        case 3: func_088D5C74(obj, 0x58A, 4, 0); break;
        case 4:
            *(u8 *)(obj + 0x1D5) += 1;
            func_088D5C74(obj, 0x57D, 4, 0);
            break;
        case 5: {
            s32 a = *(s32 *)(obj + 0x1F4) + 0x2000;
            *(s32 *)(obj + 0x1F4) = a & 0xFFFF;
            *(s16 *)(obj + 0x320) = a;
            func_088D5C74(obj, 0x590, 0, 0);
            break;
        }
        case 6: {
            s32 a = *(s32 *)(obj + 0x1F4) - 0x2000;
            *(s32 *)(obj + 0x1F4) = a & 0xFFFF;
            *(s16 *)(obj + 0x320) = a;
            func_088D5C74(obj, 0x592, 0, 0);
            break;
        }
        }
        break;
    case 1:
        switch (kind) {
        case 2:
        default:
            if (!(*(u16 *)(obj + 0xBC) & 1)) {
                *(u8 *)(obj + 0x1D5) += 1;
                func_088D5C74(obj, 0x579, 2, 0x32);
            }
            break;
        case 3:
            if ((u8)func_08864408(obj + 0x80, 0, 24.0f) != 0) {
                *(u8 *)(obj + 0x1D5) += 1;
                func_088D5C74(obj, 0x595, 2, 0);
            }
            break;
        case 5:
            if ((u8)func_08864408(obj + 0x80, 0, 26.0f) != 0) {
                *(u8 *)(obj + 0x1D5) += 1;
                func_088D5C74(obj, 0x596, 2, 0);
            }
            break;
        case 6:
            if (!(*(u16 *)(obj + 0xBC) & 1)) {
                *(u8 *)(obj + 0x1D5) += 1;
                func_088D5C74(obj, 0x579, 0, 0x34);
            }
            break;
        }
        break;
    case 2:
        switch (kind) {
        case 0:
        case 2:
        case 6:
        default:
            if ((u8)func_08864408(obj + 0x80, 0, 58.0f) != 0) {
                *(u8 *)(obj + 0x1D5) += 1;
                func_088D5C74(obj, 0x594, D_09C0BAA0_game_task[kind].v, D_09C0BAA1_game_task[kind].v);
            func_08865CEC(obj, 0);
            func_09B62E48_game_task(D_09C18FD0_game_task, obj, 3, 0);
            }
            break;
        case 1:
        case 3:
        case 4:
        case 5:
            if (!(*(u16 *)(obj + 0xBC) & 1)) {
                *(u8 *)(obj + 0x1D5) += 1;
                func_088D5C74(obj, 0x594, D_09C0BAA0_game_task[kind].v, D_09C0BAA1_game_task[kind].v);
            func_08865CEC(obj, 0);
            func_09B62E48_game_task(D_09C18FD0_game_task, obj, 3, 0);
                if (kind == 4) {
                    *(s32 *)(obj + 0x111C) |= 0x1000;
                }
            }
            break;
        }
        break;
    case 3:
        if (!(*(u16 *)(obj + 0xBC) & 1)) {
            func_09A677F8_game_task(obj, 0, 8, 0);
            break;
        }
        if (*(u8 *)(obj + 0x33D) != 0 && *(u8 *)(obj + 0x1D7) == 0) {
            *(u8 *)(obj + 0x1D7) = 1;
            func_08812F90(D_089CBBE4, 0, obj);
            if ((u8)func_09BA31E8_game_task(obj, 1) == 1) {
                *(u8 *)(obj + 0x1D5) += 1;
                func_08812F90(D_089CBBE4, 1, obj);
            }
            break;
        }
        if (*(u8 *)(obj + 0x1D7) == 0 && (u8)func_08864348(obj + 0x80, 0, 42.0f) != 0) {
            Vec v;
            Vec r;
            v.x = 0.0f;
            v.y = 0.0f;
            v.z = 150.0f;
            vec_xform((Mtx *)(obj + 0x10), &v, &r);
            v.x = *(f32 *)(obj + 0x200) + r.x;
            v.y = 15.0f + (*(f32 *)(obj + 0x204) + r.y);
            v.z = *(f32 *)(obj + 0x208) + r.z;
            func_09C571D0(obj, 0, &v, 1);
            func_08812F90(D_089CBBE4, 0, obj);
        }
        if ((u8)in_range(obj, 48.0f, 102.0f) != 0) {
            func_09BA2D68_game_task(obj, 3);
        }
        break;
    case 4:
        if (*(u8 *)(obj + 0x558) > 0) {
            break;
        }
        *(u8 *)(obj + 0x1D5) += 1;
        func_09C5F6E0(obj, 0x1C, 0, 0);
        break;
    case 5:
        if (!(*(u16 *)(obj + 0xBC) & 1)) {
            func_09A677F8_game_task(obj, 0, 8, 0);
            break;
        }
        if (*(u8 *)(obj + 0x33D) != 0 && *(u8 *)(obj + 0x1D7) == 0) {
            *(u8 *)(obj + 0x1D7) = 1;
            func_08812F90(D_089CBBE4, 0, obj);
            if ((u8)func_09BA31E8_game_task(obj, 1) == 1) {
                *(u8 *)(obj + 0x1D5) += 1;
                func_08812F90(D_089CBBE4, 1, obj);
            }
            break;
        }
        if (*(u8 *)(obj + 0x1D7) == 0 && (u8)func_08864348(obj + 0x80, 0, 42.0f) != 0) {
            Vec v;
            Vec r;
            v.x = 0.0f;
            v.y = 0.0f;
            v.z = 150.0f;
            vec_xform((Mtx *)(obj + 0x10), &v, &r);
            v.x = *(f32 *)(obj + 0x200) + r.x;
            v.y = 15.0f + (*(f32 *)(obj + 0x204) + r.y);
            v.z = *(f32 *)(obj + 0x208) + r.z;
            func_09C571D0(obj, 0, &v, 1);
            func_08812F90(D_089CBBE4, 0, obj);
        }
        if ((u8)in_range(obj, 48.0f, 102.0f) != 0) {
            func_09BA2D68_game_task(obj, 3);
        }
        break;
    case 6:
        if (*(u8 *)(obj + 0x558) > 0) {
            break;
        }
        *(u8 *)(obj + 0x1D5) += 1;
        func_09C5F6E0(obj, 0x1C, 0, 0);
        break;
    case 7:
    default:
        if (!(*(u16 *)(obj + 0xBC) & 1)) {
            func_09A677F8_game_task(obj, 0, 6, 0);
            break;
        }
        if ((u8)in_range(obj, 48.0f, 102.0f) != 0) {
            func_09BA2D68_game_task(obj, 3);
        }
        break;
    }
}
