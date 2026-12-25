/* unit_09A601B8: 0x09A601B8-0x09A603F8, overlay gallery_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09A601B8_gallery_task.
 */
#include "unk_demo.h"
#include "unk_sound.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;

extern F2 D_09A614A8_gallery_task;
extern f32 D_09A614B0_gallery_task;
extern F2 D_09A614B8_gallery_task;
extern f32 D_09A614C0_gallery_task;
extern s32 D_09A61500_gallery_task;
extern u16 D_09A60F86_gallery_task;
extern Unk089CC438 *D_089CC438;
extern s32 D_08A62C6C;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09C1C0C8 *D_09C1C0C8;
extern s32 __ptmf_test(f32 *);
extern s32 sceKernelSetEventFlag(s32, u32);
extern s32 func_088855C4(Unk08A62D8C *, s32, s32, s32);
extern void func_09C1A248(Unk09C1C0C8 *, s32);
extern void func_09C1A2D0(Unk09C1C0C8 *);
extern void func_09C1A308(Unk09C1C0C8 *, s32);
extern void func_09C1A358(Unk09C1C0C8 *);

void func_09A601B8_gallery_task(char *arg0) {
    s32 state = *(s32 *)(arg0 + 0x1C);
    s32 n;

    switch (state) {
    case 0:
        if (func_088855C4(D_08A62D8C, 1, 0, 0) != 0) {
            break;
        }
        func_09C1A248(D_09C1C0C8, D_089CC438->unk6ADDA);
        func_09C1A308(D_09C1C0C8, *(u16 *)((char *)&D_09A60F86_gallery_task + ((s8 *)(arg0 + 0x22))[*(s8 *)(arg0 + 0x21)] * 12));
        *(s32 *)(arg0 + 0x1C) = *(s32 *)(arg0 + 0x1C) + 1;
        break;
    case 1:
        if (*(u8 *)D_09C1C0C8 == 0) {
            F3 sp24;

            func_09C1A358(D_09C1C0C8);
            *(s32 *)(arg0 + 0x1C) = 0;
            sp24.a = D_09A614A8_gallery_task.a;
            sp24.b = D_09A614A8_gallery_task.b;
            sp24.c = D_09A614B0_gallery_task;
            if (__ptmf_test((f32 *)&sp24) != 0) {
                *(F3 *)(arg0 + 0x4) = sp24;
            }
        } else if (D_08A62C6C & 0x2000) {
            *(s32 *)(arg0 + 0x1C) = state + 1;
            D_09A61500_gallery_task = 0x10;
        }
        break;
    case 2:
        n = D_09A61500_gallery_task - 1;
        D_09A61500_gallery_task = n;
        if (n < 0) {
            *(s32 *)(arg0 + 0x1C) = state + 1;
            if (*(u8 *)D_09C1C0C8 != 0) {
                sceKernelSetEventFlag(D_09C1C0C8->unk830, 8);
            }
        } else {
            Unk09C1C0C8 *p = D_09C1C0C8;

            p->unk984 = (u32)(p->unk988 * n) >> 4;
            p->unk98C = n;
        }
        /* fall through */
    case 3:
        if (*(u8 *)D_09C1C0C8 == 0) {
            F3 sp18;

            func_09C1A358(D_09C1C0C8);
            *(s32 *)(arg0 + 0x1C) = 0;
            sp18.a = D_09A614B8_gallery_task.a;
            sp18.b = D_09A614B8_gallery_task.b;
            sp18.c = D_09A614C0_gallery_task;
            if (__ptmf_test((f32 *)&sp18) != 0) {
                *(F3 *)(arg0 + 0x4) = sp18;
            }
        }
        break;
    }
    func_09C1A2D0(D_09C1C0C8);
}
