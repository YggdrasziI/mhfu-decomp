/* unit_09D254D8: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D254D8_em59.
 */
/* func_09D254D8_em59: if the height +0x204 is at most 1000 above +0x2CC, calls
 * func_09D25310_em59 with the same arguments and, when the last one is set,
 * func_09B63C58 at the entity position. Offsets are raw. */

typedef unsigned char u8;
typedef int s32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern char *D_09C18FD0;
extern void func_09B63C58(char *, char *, Vec *, s32);
extern void func_09D25310_em59(char *p, s32 k, u8 type, f32 scale);

void func_09D254D8_em59(char *p, s32 k, u8 type, f32 scale, s32 flag) {
    if (*(f32 *)(p + 0x204) <= 1000.0f + *(f32 *)(p + 0x2CC)) {
        func_09D25310_em59(p, k, type, scale);
        if ((u8)flag) {
            func_09B63C58(D_09C18FD0, p, (Vec *)(p + 0x200), 3);
        }
    }
}
