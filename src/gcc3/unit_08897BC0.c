/* unit_08897BC0: 0x08897BC0-0x08897E1C (ULES01213)
 *
 * Small mathematical functions on the VFPU, one asm block each. The roles in the comments
 * are read from the instructions.
 * Bounds (hypothesis): 9 functions between the audio wrappers and Metrowerks code.
 * Sony GCC 3.3.3 (decomp.toml [compiler.dirs."src/gcc3"]).
 */

typedef struct Vec4 {
    float x, y, z, w;
} __attribute__((aligned(16))) Vec4;

/* Sets the FPU control register, returns the old value. */
int func_08897BC0(int v) {
    int old;
    __asm__ volatile("cfc1 %0, $31" : "=r"(old));
    __asm__ volatile("ctc1 $0, $31\n"
        "nop\n"
        "ctc1 %0, $31\n" : : "r"(v));
    return old;
}

/* d = a + b */
Vec4 *func_08897BD8(Vec4 *d, const Vec4 *a, const Vec4 *b) {
    __asm__ volatile(
        ".set push\n"
        ".set noreorder\n"
        "lv.q C010, %1\n"
        "lv.q C020, %2\n"
        "vadd.q C000, C010, C020\n"
        "sv.q C000, %0\n"
        ".set pop\n"
        : "=m"(*d) : "m"(*a), "m"(*b));
    return d;
}

/* acos(x) */
float func_08897BF4(float x) {
    float r;
    __asm__ volatile(
        ".set push\n"
        ".set noreorder\n"
        "lv.s S000, %1\n"
        "vcst.s S001, VFPU_SQRT1_2\n"
        "vcst.s S002, VFPU_PI_2\n"
        "vpfxs |X|, Y, Z, W\n"
        "vcmp.s lt, S000, S001\n"
        "vmul.s S003, S000, S000\n"
        "vsgn.s S001, S000\n"
        "bvtl 0, 1f\n"
        "vasin.s S000, S000\n"
        "vpfxd 0, M, M, M\n"
        "vocp.s S003, S003\n"
        "vsqrt.s S003, S003\n"
        "vasin.s S003, S003\n"
        "vocp.s S000, S003\n"
        "vmul.s S000, S000, S001\n"
        "1:\n"
        "vocp.s S000, S000\n"
        "vmul.s S000, S000, S002\n"
        "sv.s S000, %0\n"
        ".set pop\n"
        : "=m"(r) : "m"(x));
    return r;
}

/* asin(x) */
float func_08897C50(float x) {
    float r;
    __asm__ volatile(
        ".set push\n"
        ".set noreorder\n"
        "lv.s S000, %1\n"
        "vcst.s S001, VFPU_SQRT1_2\n"
        "vcst.s S002, VFPU_PI_2\n"
        "vpfxs |X|, Y, Z, W\n"
        "vcmp.s lt, S000, S001\n"
        "vmul.s S003, S000, S000\n"
        "vsgn.s S001, S000\n"
        "bvtl 0, 1f\n"
        "vasin.s S000, S000\n"
        "vpfxd 0, M, M, M\n"
        "vocp.s S003, S003\n"
        "vsqrt.s S003, S003\n"
        "vmul.s S002, S002, S001\n"
        "vasin.s S003, S003\n"
        "vocp.s S000, S003\n"
        "1:\n"
        "vmul.s S000, S000, S002\n"
        "sv.s S000, %0\n"
        ".set pop\n"
        : "=m"(r) : "m"(x));
    return r;
}

/* atan(x) */
float func_08897CA8(float x) {
    float r;
    __asm__ volatile(
        ".set push\n"
        ".set noreorder\n"
        "lv.s S000, %1\n"
        "vcmp.s en, S000\n"
        "vmul.s S001, S000, S000\n"
        "bvt 0, 3f\n"
        "vone.s S002\n"
        "vpfxs |X|, Y, Z, W\n"
        "vcmp.s lt, S000, S002\n"
        "vadd.s S003, S001, S002\n"
        "vcst.s S002, VFPU_PI_2\n"
        "bvfl 0, 1f\n"
        "vrcp.s S003, S003\n"
        "vrsq.s S003, S003\n"
        "vmul.s S000, S000, S003\n"
        "b 2f\n"
        "vasin.s S000, S000\n"
        "1:\n"
        "vmul.s S003, S001, S003\n"
        "vsgn.s S001, S000\n"
        "vcmp.s es, S003, S003\n"
        "vsocp.s C012, S003\n"
        "vsqrt.s S003, S012\n"
        "vmul.s S002, S002, S001\n"
        "bvtl 0, 2f\n"
        "vone.s S000\n"
        "vasin.s S003, S003\n"
        "vocp.s S000, S003\n"
        "2:\n"
        "vmul.s S000, S000, S002\n"
        "3:\n"
        "sv.s S000, %0\n"
        ".set pop\n"
        : "=m"(r) : "m"(x));
    return r;
}

/* Rounds x down to an integer. */
float func_08897D28(float x) {
    float r;
    __asm__ volatile(
        ".set push\n"
        ".set noreorder\n"
        "lv.s S000, %1\n"
        "vf2id.s S000, S000, 0\n"
        "vi2f.s S000, S000, 0\n"
        "sv.s S000, %0\n"
        ".set pop\n"
        : "=m"(r) : "m"(x));
    return r;
}

/* x to the power y */
float func_08897D4C(float x, float y) {
    float r;
    __asm__ volatile(
        ".set push\n"
        ".set noreorder\n"
        "lv.s S000, %1\n"
        "lv.s S001, %2\n"
        "vlog2.s S000, S000\n"
        "vmul.s S000, S000, S001\n"
        "vexp2.s S000, S000\n"
        "sv.s S000, %0\n"
        ".set pop\n"
        : "=m"(r) : "m"(x), "m"(y));
    return r;
}

/* Rotation matrix of a unit quaternion. */
Vec4 *func_08897D7C(Vec4 *d, const Vec4 *q) {
    __asm__ volatile(
        ".set push\n"
        ".set noreorder\n"
        "lv.q C130, %4\n"
        "vpfxs W, Z, -Y, -X\n"
        "vmov.q C100, C130\n"
        "vpfxs -Z, W, X, -Y\n"
        "vmov.q C110, C130\n"
        "vpfxs Y, -X, W, -Z\n"
        "vmov.q C120, C130\n"
        "vpfxs W, Z, -Y, X\n"
        "vmov.q C200, C130\n"
        "vpfxs -Z, W, X, Y\n"
        "vmov.q C210, C130\n"
        "vpfxs Y, -X, W, Z\n"
        "vmov.q C220, C130\n"
        "vpfxs -X, -Y, -Z, W\n"
        "vmov.q C230, C130\n"
        "vmmul.q E000, E200, E100\n"
        "vidt.q R003\n"
        "vidt.q C030\n"
        "sv.q C000, %0\n"
        "sv.q C010, %1\n"
        "sv.q C020, %2\n"
        "sv.q C030, %3\n"
        ".set pop\n"
        : "=m"(d[0]), "=m"(d[1]), "=m"(d[2]), "=m"(d[3]) : "m"(*q));
    return d;
}

/* w = cos(t); x, y, z = the axis a, scaled to length sin(t). */
Vec4 *func_08897DE0(Vec4 *d, const Vec4 *a, float t) {
    __asm__ volatile(
        ".set push\n"
        ".set noreorder\n"
        "lv.q C000, %1\n"
        "mfc1 $8, %2\n"
        "vdot.t S010, C000, C000\n"
        "vcst.s S020, VFPU_1_PI\n"
        "mtv $8, S021\n"
        "vmul.s S020, S020, S021\n"
        "vcos.s S003, S020\n"
        "vsin.s S020, S020\n"
        "vrsq.s S010, S010\n"
        "vmul.s S010, S010, S020\n"
        "vscl.t C000, C000, S010\n"
        "sv.q C000, %0\n"
        ".set pop\n"
        : "=m"(*d) : "m"(*a), "f"(t) : "$8");
    return d;
}
