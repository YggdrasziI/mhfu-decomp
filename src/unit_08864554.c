/* unit_08864554: 0x08864554-0x08864634 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;

extern F2 D_089A6050;
extern f32 D_089A6058;
extern f32 D_089A605C;
extern s32 __ptmf_test(f32 *);
extern int memset(void *, s32, s32);
extern void func_088626E4(s32);

void func_08864554(UnkObj_A *arg0) {
    F3 sp14;

    func_088626E4((s32)arg0);
    memset((void *) ((s32)arg0 + 0x1F0), 0, 0x10);
    memset((void *) ((s32)arg0 + 0x200), 0, 0x10);
    memset(((char *)arg0 + 0x210), 0, 0x10);
    *(s32 *)&arg0->unk228 = 0x3F800000;
    *(s32 *)&arg0->unk224 = 0x3F800000;
    *(s32 *)&arg0->unk220 = 0x3F800000;
    arg0->unk32A = 0;
    arg0->unk328 = 0;
    arg0->unk326 = 0;
    arg0->unk324 = 0;
    arg0->unk2AC = -1;
    arg0->unk2B0 = -1;
    arg0->unk2B4 = -1;
    arg0->unk2BA = 0;
    arg0->unk2BC = 0;
    arg0->unk230 = 0xFF;
    sp14.a = D_089A6050.b;
    sp14.b = D_089A6058;
    sp14.c = D_089A605C;
    if (__ptmf_test((float *) (&sp14)) != 0) {
        *(F3 *)((char *)arg0 + 0x3FC) = sp14;
    }
}
