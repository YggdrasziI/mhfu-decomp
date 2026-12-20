/* unit_09A60F70: module install_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A60F70_install_task.
 */
/* Copy of a 0x600-byte record: a structure assignment. Member names are
 * placeholders, their widths and grouping come from the copy. */

typedef signed char s8;
typedef unsigned char u8;
typedef int s32;
typedef float f32;

struct Quad { f32 v[4]; };

struct Obj {
    Quad q00;
    Quad q10;
    Quad q20;
    s32 w30;
    s32 w34;
    s32 w38;
    s8 s3C[13];
    u8 b49[3];
    s8 s4C[20];
    s32 w60;
    s8 s64[13];
    u8 b71[3];
    s32 w74;
    s32 w78;
    s32 w7C;
    s8 s80[0x504];
    Quad q584;
    Quad q594;
    Quad q5A4;
    Quad q5B4;
    s32 w5C4;
    s32 w5C8;
    s32 w5CC;
    s32 w5D0;
    s32 w5D4;
    s32 w5D8;
    s8 s5DC[16];
    s32 w5EC;
    s32 w5F0;
    s32 w5F4;
    s32 w5F8;
    s32 w5FC;

};

extern "C" Obj *func_09A60F70_install_task(Obj *dst, Obj *src) {
    *dst = *src;
    return dst;
}
