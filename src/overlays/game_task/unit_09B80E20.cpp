/* unit_09B80E20: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B80E20_game_task.
 */
#include "unk_lists.h"
#include "unk_model.h"
#pragma exceptions off
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef float f32;

typedef struct {
    u8 r, g, b, a;
} Color;

typedef union {
    s32 w;
    Color c;
} ColorWord;

extern "C" {

extern void func_08862354(Mtx *, char *);
extern void func_088629DC(UnkObj_A_50 *, u16, u8, u8, u8);
extern void func_08862800(UnkObj_A_50 *, u16, u8, u8, u8);
extern void func_08862BB8(UnkObj_A_50 *, u16, u8);
extern void func_08862D34(UnkObj_A_50 *, u16, u8);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);

void Unk089BD428::func_09B80E20_game_task(char *part, char *arg2, Mtx *mtx, s32 color, u16 arg5, s16 arg6) {
    ColorWord u;
    u.w = color;
    func_08862354(mtx, (char *)((UnkObj_A_50 *)part)->unk10);
    func_088629DC((UnkObj_A_50 *)part, (u16)arg6, u.c.r, u.c.g, u.c.b);
    func_08862800((UnkObj_A_50 *)part, (u16)arg6, u.c.r, u.c.g, u.c.b);
    func_08862BB8((UnkObj_A_50 *)part, (u16)arg6, u.c.a);
    func_08862D34((UnkObj_A_50 *)part, (u16)arg6, arg5);
    func_0886171C((UnkObj_A_50 *)part, 0, (UnkObj_A_70 *)arg2, (u8)arg6);
}

}
