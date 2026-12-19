/* unit_09D1B5E0: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1B5E0_em58.
 */
/* em58 0x09D1B5E0: monster state init. */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} Vec;

extern char *D_089CC438;
extern char *D_09A4F060;
extern Vec D_09CE10A0[];
extern f32 D_09D27480_em58;
extern f32 D_09D27484_em58;
extern f32 D_09D27488_em58;

extern s32 func_09AC9020(char *o, s16 a1);
extern void func_09AC8EE0(char *o, s32 idx, s32 a2, s32 a3);
extern void func_09AC8630(char *, s32, s32);
extern void func_09D1AE70_em58(char *);

void func_09D1B5E0_em58(char *p) {
    char *q = p + 0x790;
    s16 r;

    if (*(u16 *)(D_089CC438 + 0x6AF12) == 0) {
        Vec *v = &D_09CE10A0[*(u16 *)(D_09A4F060 + 0x288)];
        *(f32 *)(p + 0x200) = v->x;
        *(f32 *)(p + 0x204) = v->y;
        *(f32 *)(p + 0x208) = v->z;
    }
    if (*(u8 *)(p + 0x1E8) == 0x48) {
        *(f32 *)(p + 0x200) = D_09D27480_em58;
        *(f32 *)(p + 0x204) = D_09D27484_em58;
        *(f32 *)(p + 0x208) = D_09D27488_em58;
        *(u8 *)(p + 0x4B6) = 2;
        *(u8 *)(p + 0x4B9) = 1;
        *(u8 *)(q + 0x47) = 0;
        *(s8 *)(q + 0x46) = -1;
        *(u8 *)(q + 0x48) = 1;
    } else {
        *(u8 *)(p + 0x4B9) = 1;
        *(u8 *)(p + 0x4BA) = 0xF;
        *(u8 *)(p + 0x4B6) = 0;
        *(u8 *)(q + 0x48) = 0;
        *(u8 *)(q + 0x47) = 0x63;
        func_09D1AE70_em58(p);
    }
    r = func_09AC9020(p, 0);
    *(s16 *)(p + 0x2E4) = r;
    *(s16 *)(p + 0x41E) = r;
    *(u8 *)(p + 0x4B5) = 1;
    func_09AC8EE0(p, 1, 0, 0);
    func_09AC8630(p, 2, 0);
    *(u8 *)(q + 0x3E) = 0;
    *(u8 *)(q + 0x0) = 0;
    *(u8 *)(q + 0x43) = 0xF;
    *(u8 *)(q + 0x44) = 2;
    *(u8 *)(q + 0x45) = 0;
    *(f32 *)(q + 0x30) = 1.0f;
    *(f32 *)(q + 0x34) = 1.0f;
    *(f32 *)(q + 0x38) = 1.0f;
    *(s16 *)(q + 0x2) = 0x96;
    *(u8 *)(p + 0x280) = 2;
}
