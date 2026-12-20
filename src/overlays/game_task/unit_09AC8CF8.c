/* unit_09AC8CF8: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): three functions, func_09AC8CF8_game_task,
 * func_09AC8DC8_game_task and func_09AC8DE0_game_task. func_09AC8DC8_game_task
 * is static: func_09AC8DE0_game_task keeps $a0 across the call. It is also
 * called by func_09AD10A0_game_task, still in assembly, which reaches it through
 * `config/ULES01213/game_task.aliases.ld`; the original unit probably runs up to
 * there.
 */

/* func_09AC8CF8_game_task (game_task.ovl, ULES01213)
 *
 * Builds a rotation matrix from the angles in `ang`, transforms the vector at
 * 0x240 of the object by it and adds the result to the position at 0x200.
 * Names and structures are hypotheses read from the code.
 */

#pragma optimize_for_size off

typedef int s32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    Vec r[4];
} __attribute__((aligned(16))) Mtx;

typedef struct Vec3 {
    f32 x, y, z;
} Vec3;

typedef struct IVec {
    s32 x, y, z;
} __attribute__((aligned(16))) IVec;

typedef struct Obj {
    char pad0[0x200];
    Vec3 pos;               /* 0x200 */
    char pad20C[0x240 - 0x20C];
    Vec3 vel;               /* 0x240 */
    char pad24C[0x250 - 0x24C];
    Vec3 acc;               /* 0x250 */
} Obj;

extern void func_09AB9F78_game_task(Vec *, IVec *);
static void func_09AC8DC8_game_task(float *dst);
extern void func_09AB9EB0_game_task(Mtx *, Mtx *, f32);
extern void func_09AB9E00_game_task(Mtx *, Mtx *, f32);
extern void func_09AB9D50_game_task(Mtx *, Mtx *, f32);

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

void func_09AC8CF8_game_task(Obj *o, IVec *ang) {
    Vec in;
    Vec out;
    Mtx m;
    Vec fa;

    in.x = o->vel.x;
    in.y = o->vel.y;
    in.z = o->vel.z;
    func_09AB9F78_game_task(&fa, ang);
    func_09AC8DC8_game_task((float *)&m);
    func_09AB9EB0_game_task(&m, &m, fa.y);
    func_09AB9E00_game_task(&m, &m, fa.x);
    func_09AB9D50_game_task(&m, &m, fa.z);
    vec_xform(&m, &in, &out);
    o->pos.x += out.x;
    o->pos.y += out.y;
    o->pos.z += out.z;
}

static void func_09AC8DC8_game_task(float *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

/* func_09AC8DE0_game_task (game_task.ovl, ULES01213)
 *
 * Builds a rotation matrix from the angles in `ang`, transforms the vector at
 * 0x240 of the object by it, adds the result to the position at 0x200, then adds
 * the vector at 0x250 to the one at 0x240.
 * Names and structures are hypotheses read from the code.
 */

void func_09AC8DE0_game_task(Obj *o, IVec *ang) {
    Vec in;
    Vec out;
    Mtx m;
    Vec fa;

    func_09AB9F78_game_task(&fa, ang);
    func_09AC8DC8_game_task((float *)&m);
    func_09AB9EB0_game_task(&m, &m, fa.y);
    func_09AB9E00_game_task(&m, &m, fa.x);
    func_09AB9D50_game_task(&m, &m, fa.z);
    in.x = o->vel.x;
    in.y = o->vel.y;
    in.z = o->vel.z;
    vec_xform(&m, &in, &out);
    o->pos.x += out.x;
    o->pos.y += out.y;
    o->pos.z += out.z;
    o->vel.x += o->acc.x;
    o->vel.y += o->acc.y;
    o->vel.z += o->acc.z;
}
