/* unit_09A97138: 0x09A97138-0x09A97F70, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A97138_game_task.
 */

/* func_09A97138_game_task (0x09A97138, size 0xE38)
 *
 * C++. Optimized for speed. Same shape as func_088D168C (BOOT.BIN): stack
 * vectors built with a VFPU `set` member (temporaries above the vectors),
 * then func_08865044 / func_088D18F0. func_08864408 is declared with the
 * float LAST (char *, s32, float): with the float first, `mov.s f12` of a
 * float variable leaves the `jal` slot. `scale.x = 1.0f; scale.y = 1.0f;`
 * as two statements (a chain keeps 1.0f in a second saved float register).
 */
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct Vec {
    float x;
    float y;
    float z;
    float w;
} Vec;

extern "C" {

extern char *D_09D19760;

extern void func_08862BB8(char *, s32, u8);
extern s32 func_08864408(char *, s32, float);
extern void func_08865044(char *, float *, s32, Vec *, Vec *, Vec *);
extern void func_088D168C(char *arg0);
extern void func_088D18F0(char *arg0, float *arg1, s32 arg2);
extern void func_088D1978(char *arg0, u16 arg1);
extern void func_09A97F70_game_task(char *, float *, u8, s16);
extern void func_09A981D8_game_task(char *, u16);
extern void func_09A98A10_game_task(char *, s32);
extern char *func_09C34360(char *, u16);

struct VecC {
    float x;
    float y;
    float z;
    float w;
    void set(float x_, float y_, float z_, float w_) {
        float *dst = &x;
        float *px = &x_;
        float *py = &y_;
        float *pz = &z_;
        float *pw = &w_;
        asm {
            lv.s S000, 0(px)
            lv.s S001, 0(py)
            lv.s S002, 0(pz)
            lv.s S003, 0(pw)
            sv.q C000, 0(dst)
        }
    }
} __attribute__((aligned(16)));

static inline s32 in_range(char *arg0, float a, float b) {
    s32 r;
    if ((u8) func_08864408(arg0 + 0x80, 0, a) != 0 && (u8) func_08864408(arg0 + 0x80, 0, b) == 0) {
        r = 1;
    } else {
        r = 0;
    }
    return r;
}

void func_09A97138_game_task(char *arg0) {
    VecC rot;
    VecC pos;
    VecC scale;
    float mtx[16] __attribute__((aligned(16)));
    char *a;
    s16 s;
    s32 n;
    float t;
    u16 id;

    scale.set(1.0f, 1.0f, 1.0f, 0.0f);
    a = D_09D19760 + 0x19040;
    if (*(u16 *)(arg0 + 0x1138) != 0) {
        func_09A98A10_game_task(arg0, *(u16 *)(arg0 + 0x113A));
        return;
    }
    if (*(u16 *)(arg0 + 0x424) & 0x40) {
        pos.set(1.0f, 1.0f, 1.0f, 0.0f);
        rot.set(0.0f, 0.0f, 0.0f, 0.0f);
        func_08865044(arg0, mtx, 2, (Vec *) &pos, (Vec *) &rot, (Vec *) &scale);
        func_088D18F0(arg0, mtx, 0x91);
        return;
    }
    id = *(u16 *)(arg0 + 0x324);
    switch (id) {
    case 0x320:
    case 0x321:
    case 0x322:
    case 0x323:
        func_09A981D8_game_task(arg0, id);
        return;
    case 0x1A0:
        if (!((*(s8 *)(arg0 + 0xBE) != 0 && *(u8 *)(arg0 + 0x1D7) != 0) || (func_08864408(arg0 + 0x80, 0, 16.0f) != 0 && func_08864408(arg0 + 0x80, 0, 164.0f) == 0))) {
            return;
        }
        switch (*(u16 *)(arg0 + 0x694)) {
        case 0xE6:
        case 0xED:
        case 0xEE:
        case 0x4CB:
            s = *(u16 *)(arg0 + 0x694);
            {
                char *r = func_09C34360(D_09D19760, s);
                scale.set(*(float *)(r + 8), *(float *)(r + 8), *(float *)(r + 8), 0.0f);
            }
            rot.set(-1.2217306f, 0.08726647f, -0.38397244f, 0.0f);
            switch (*(u16 *)(arg0 + 0x694)) {
            case 0xE6:
                pos.set(-8.0f, -3.0f, 0.0f, 0.0f);
                break;
            case 0xED:
                pos.set(2.0f, 15.0f, 15.0f, 0.0f);
                break;
            case 0xEE:
                pos.set(2.0f, 30.0f, 15.0f, 0.0f);
                break;
            case 0x4CB:
                pos.set(-2.0f, 12.0f, 5.0f, 0.0f);
                break;
            }
            n = 6;
            break;
        case 0x35:
        case 0x36:
        case 0x37:
        case 0x38:
            s = 0x80;
            scale.set(0.75f, 0.75f, 0.75f, 0.0f);
            rot.set(-0.38397244f, 0.296706f, -1.9722221f, 0.0f);
            pos.set(-17.0f, -30.0f, 1.0f, 0.0f);
            n = 2;
            break;
        default:
            s = 0x3A;
            rot.set(-0.38397244f, 0.296706f, -1.9722221f, 0.0f);
            pos.set(-17.0f, -30.0f, 1.0f, 0.0f);
            n = 2;
            break;
        }
        func_08865044(arg0, mtx, 0x12, (Vec *) &pos, (Vec *) &rot, (Vec *) &scale);
        func_09A97F70_game_task(arg0, mtx, n, s);
        return;
    case 0x1A3:
    case 0x1A6:
        switch (id) {
        case 0x1A3:
            if (func_08864408(arg0 + 0x80, 0, 26.0f) == 0) {
                return;
            }
            if (func_08864408(arg0 + 0x80, 0, 248.0f) != 0) {
                return;
            }
            break;
        case 0x1A6:
            if ((u8) func_08864408(arg0 + 0x80, 0, 20.0f) == 0) {
                return;
            }
            break;
        }
        rot.set(0.0f, 0.0f, 0.0f, 0.0f);
        pos.set(8.0f, 0.0f, -6.0f, 0.0f);
        func_08865044(arg0, mtx, 0xE, (Vec *) &pos, (Vec *) &rot, (Vec *) &scale);
        func_088D18F0(arg0, mtx, 0x78);
        return;
    case 0x1A4:
    case 0x1A5:
        if (id == 0x1A4) {
            if (func_08864408(arg0 + 0x80, 0, 6.0f) == 0) {
                return;
            }
        } else if (id == 0x1A5) {
            if (func_08864408(arg0 + 0x80, 0, 34.0f) != 0) {
                return;
            }
        }
        rot.set(-1.0821042f, -2.9670596f, 0.69813174f, 0.0f);
        pos.set(-8.4f, -3.8f, -5.2f, 0.0f);
        func_08865044(arg0, mtx, 0x12, (Vec *) &pos, (Vec *) &rot, (Vec *) &scale);
        func_088D18F0(arg0, mtx, 0x13);
        return;
    case 0x1A8:
    case 0x1A9:
        if (id == 0x1A8) {
            if (*(s8 *)(arg0 + 0xBE) != 0) {
                return;
            }
        } else {
            if (func_08864408(arg0 + 0x80, 0, 58.0f) != 0) {
                return;
            }
        }
        rot.set(2.86234f, -0.41887906f, -1.0646509f, 0.0f);
        pos.set(-12.0f, -7.0f, -3.0f, 0.0f);
        func_08865044(arg0, mtx, 0x12, (Vec *) &pos, (Vec *) &rot, (Vec *) &scale);
        func_088D18F0(arg0, mtx, 0x53);
        return;
    case 0x32A:
        if ((u8) func_08864408(arg0 + 0x80, 0, 22.0f) == 0) {
            func_088D1978(arg0, 0x32A);
        }
        return;
    case 0x3F1:
    case 0x3F4:
    case 0x3F5:
    case 0x57D:
    case 0x58A:
        if (*(u8 *)(arg0 + 0x1E8) != 10) {
            return;
        }
        switch (id) {
        case 0x3F4:
            t = 6.0f;
            if (func_08864408(arg0 + 0x80, 0, t) == 0) {
                return;
            }
            break;
        case 0x3F5:
            t = 4.0f;
            if (func_08864408(arg0 + 0x80, 0, t) == 0) {
                return;
            }
            break;
        default:
            t = 0.0f;
            break;
        }
        scale.x = 1.0f;
        scale.y = 1.0f;
        id = *(u16 *)(arg0 + 0x324);
        if ((id == 0x3F4 || id == 0x3F5 || id == 0x57D || id == 0x58A) && in_range(arg0, t, t + 12.0f)) {
            scale.z = 0.5f * (*(float *)(arg0 + 0x90) - t) / 12.0f;
        } else {
            scale.z = scale.x;
        }
        rot.set(1.5707964f, 0.0f, -1.5707964f, 0.0f);
        pos.set(-10.0f, 0.0f, 0.0f, 0.0f);
        func_08865044(arg0, mtx, 0x12, (Vec *) &pos, (Vec *) &rot, (Vec *) &scale);
        func_08862BB8(a, 0x95, 0xFF);
        func_088D18F0(arg0, mtx, 0x95);
        return;
    case 0x3F6:
    case 0x583:
    case 0x585:
    case 0x586:
        if (*(u8 *)(arg0 + 0x1E8) != 10) {
            return;
        }
        switch (id) {
        case 0x3F6:
            if (func_08864408(arg0 + 0x80, 0, 12.0f) == 0) {
                return;
            }
            break;
        case 0x583:
            if (func_08864408(arg0 + 0x80, 0, 76.0f) != 0) {
                return;
            }
            break;
        case 0x585:
            if (func_08864408(arg0 + 0x80, 0, 12.0f) == 0) {
                return;
            }
            if (func_08864408(arg0 + 0x80, 0, 98.0f) != 0) {
                return;
            }
            break;
        case 0x586:
            if (func_08864408(arg0 + 0x80, 0, 100.0f) != 0) {
                return;
            }
            break;
        }
        rot.set(3.1415927f, 0.0f, -1.5707964f, 0.0f);
        pos.set(-10.0f, 0.0f, 80.0f, 0.0f);
        scale.set(0.9f, 0.9f, 0.9f, 0.0f);
        func_08865044(arg0, mtx, 0x12, (Vec *) &pos, (Vec *) &rot, (Vec *) &scale);
        func_088D18F0(arg0, mtx, 0x95);
        return;
    default:
        func_088D168C(arg0);
        return;
    }
}

}
