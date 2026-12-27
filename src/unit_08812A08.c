/* unit_08812A08: 0x08812A08-0x08812B1C (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_draw.h"
#include "unk_camera.h"

#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned int u32;
typedef int s32;
typedef float f32;

typedef struct {
    f32 x;
    f32 y;
} V2;

typedef struct {
    V2 a;
    V2 b;
} V4;

extern V4 D_08933A70;
extern V4 D_08933A80;
extern Unk08A62C40 *D_08A62C40;

extern void func_08816264(Unk089CBBE4 *arg0);
extern void func_08814268(Unk089CBBE4 *, V4 *, V4 *, V4 *);
extern void func_08812B9C(Unk089CBBE4 *);

void func_08812A08(Unk089CBBE4 *arg0) {
    V4 a = D_08933A70;
    V4 b = { 0 };
    V4 c = D_08933A80;

    D_08A62C40->unk0 = 1.0f;
    *(s32 *)&arg0->unk0 = 0x41F00000;
    *(s32 *)&arg0->unk4 = 0x477DE800;
    *(s32 *)&arg0->unkC = 0x3F5F49F5;
    *(s32 *)&arg0->unk8 = 0x3FE1E1E2;
    func_08816264(arg0);
    func_08814268(arg0, &a, &b, &c);
    arg0->unkDC0 = 0;
    arg0->unkAA9 = 0;
    func_08812B9C(arg0);
    arg0->unk14 = 3;
    arg0->unkA80 = 0;
    arg0->unkA7C = 0;
}
