/* unit_09AC7228: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AC7228_lobby_task.
 */
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern char *D_089CC438;
extern char *D_08A631A0;
extern char *D_09CFB898;
extern char *D_09D19760;
extern Vec D_09B087C0_lobby_task;
extern char D_09B087D0_lobby_task[];
extern char D_09B08818_lobby_task[];
extern f32 D_09B08838_lobby_task[];
extern const struct { f32 v; char pad[12]; } D_09B08888_lobby_task[];
extern const struct { f32 v; char pad[12]; } D_09B0888C_lobby_task[];
extern const struct { f32 v; char pad[12]; } D_09B08890_lobby_task[];
extern const struct { u16 v; char pad[14]; } D_09B08894_lobby_task[];
extern s32 func_08864348(char *, s32, f32);
extern s32 func_08864408(char *, s32, f32);
extern void func_08865F24(char *, Vec *, s32);
extern f32 func_088526B4(char *);
extern f32 func_088526F8(char *);
extern u32 func_088900C4(char *, s32);
extern s32 func_09C1B6F0(char *, s32);
extern s32 func_09C1B720(char *, s32);
extern s32 func_09CAE3D0(s32, char *, char *, s32, s32, Vec *, Vec *, Vec *, char *, char *);
extern void func_09ABD108_lobby_task(char *, s32, s32, s32, s32);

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

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_add(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(dst)
        lv.q C010, 0(src)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void rot_y(Vec *v, f32 a) {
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

static inline s32 window(char *p, f32 a, f32 b) {
    s32 r;
    if ((u8)func_08864408(p + 0x80, 0, a) && !(u8)func_08864408(p + 0x80, 0, b)) {
        r = 1;
    } else {
        r = 0;
    }
    return r;
}

static inline char *fx_a(char *g) {
    return g + 0x19040;
}

static inline char *fx_b(char *g) {
    return g + 0x19460;
}

void func_09AC7228_lobby_task(char *obj) {
    Vec pos;
    Vec off;
    Vec ang;
    Vec scl;
    s32 i;
    s32 n;
    f32 s;

    if (*(u8 *)(obj + 0x1D5) == 0) {
        if (*(u8 *)(obj + 0x4EF) != *(u8 *)(obj + 0x299)) {
            n = func_09C1B6F0(D_09CFB898, *(u16 *)(obj + 0x1E6));
            *(u8 *)(obj + 0x4EF) = *(u8 *)(obj + 0x299);
            *(f32 *)(obj + 0x200) = D_09B08888_lobby_task[n].v;
            *(f32 *)(obj + 0x204) = D_09B0888C_lobby_task[n].v;
            *(f32 *)(obj + 0x208) = D_09B08890_lobby_task[n].v;
            *(f32 *)(obj + 0x20C) = 0.0f;
            *(s32 *)(obj + 0x1F0) = 0;
            *(s32 *)(obj + 0x1F4) = D_09B08894_lobby_task[n].v;
            *(s32 *)(obj + 0x1F8) = 0;
            *(s32 *)(obj + 0x1FC) = 0;
        }
        (*(u8 *)(obj + 0x1D5))++;
    }
    switch (func_09C1B720(D_09CFB898, *(u16 *)(obj + 0x1E6))) {
    case 0:
        *(u8 *)(obj + 0x4EE) = 2;
        break;
    case 5:
        if (*(u16 *)(obj + 0x324) == 0x450) {
            if (!(*(u16 *)(obj + 0xBC) & 1)) {
                func_09ABD108_lobby_task(obj, 0x451, 4, 0, 0);
                (*(u8 *)(obj + 0x1D6))++;
            }
        } else {
            if ((u8)window(obj, 0.0f, 524.0f) == 1) {
                *(u8 *)(obj + 0x4EE) = 3;
            } else if ((u8)window(obj, 524.0f, 580.0f) == 1) {
                *(u8 *)(obj + 0x4EE) = 1;
            } else if ((u8)window(obj, 580.0f, 583.0f) == 1) {
                *(u8 *)(obj + 0x4EE) = 3;
            } else if ((u8)window(obj, 583.0f, 587.0f) == 1) {
                *(u8 *)(obj + 0x4EE) = 1;
            } else if ((u8)window(obj, 587.0f, 591.0f) == 1) {
                *(u8 *)(obj + 0x4EE) = 3;
            } else if ((u8)window(obj, 591.0f, 838.0f) == 1) {
                *(u8 *)(obj + 0x4EE) = 1;
            } else {
                *(u8 *)(obj + 0x4EE) = 3;
            }
            if (!(*(u16 *)(obj + 0xBC) & 1)) {
                func_09ABD108_lobby_task(obj, 0x450, 4, 0, 0);
                *(u8 *)(obj + 0x4EE) = 3;
                (*(u8 *)(obj + 0x1D6))--;
            }
        }
        break;
    case 3:
        if (*(u16 *)(obj + 0x324) == 0x44C) {
            for (i = 0; D_09B08838_lobby_task[i] >= 0.0f; i++) {
                if ((u8)func_08864348(obj + 0x80, 0, D_09B08838_lobby_task[i]) == 1) {
                    func_08865F24(obj, &pos, 10);
                    vec_copy(&off, &D_09B087C0_lobby_task);
                    rot_y(&off, 6.2831855f * (360.0f * (f32)*(s32 *)(obj + 0x1F4) / 65536.0f / 360.0f));
                    vec_add(&pos, &off);
                    pos.x += 15.0f * func_088526F8(D_089CC438);
                    vec_set(&ang, 0.0f, 0.0f, 6.2831855f * (360.0f * (f32)func_088900C4(D_08A631A0, 1) / 65536.0f / 360.0f), 0.0f);
                    s = 0.8f + 0.4f * func_088526B4(D_089CC438);
                    vec_set(&scl, s, s, 1.0f, 0.0f);
                    func_09CAE3D0(0x210D, fx_a(D_09D19760), fx_b(D_09D19760), 0x23, 10, &pos, &ang, &scl,
                                  D_09B087D0_lobby_task, D_09B08818_lobby_task);
                }
            }
        }
        break;
    }
}
