/* unit_09AC49D8: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09AC49D8_game_task.
 */
#include "unk_files.h"
#include "unk_sound.h"
#include "unk_main.h"
#include "unk_quest.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;

typedef struct V38_0 { virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14(); virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24(); virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34(); virtual s32 vfunc_38(); } V38_0;

extern "C" {

extern V38_0 *D_089CC434;
extern Unk09A4F0D0 *D_09A4F0D0;
extern Unk08A62D8C *D_08A62D8C;
extern Unk08A62C7C *D_08A62C7C;
extern Unk08A631A0 *D_08A631A0;
extern char *D_09C121B0_game_task;

extern void func_088DE0B8(Unk09A4F0D0 *, u8, s32, s32);
extern s32 func_088DDF94(Unk09A4F0D0 *, u8);
extern u8 func_08881970(Unk08A62D8C *);
extern void func_08872108(Unk08A62C7C *, s32);
extern s32 func_088714CC(char *, s32);
extern void func_08890144(Unk08A631A0 *, s32, s32);
extern s32 func_088901E0(Unk08A631A0 *, ...);
extern void func_088901F8(Unk08A631A0 *, s32, s32);
extern void func_0886A77C(char *, s32);
extern u8 func_0886A7D8(Unk08A62C7C *, s32);
extern void func_09AB2A90_game_task(char *, char *);

/* func_09AC49D8_game_task: step machine on the byte at +0x1D4. */
void func_09AC49D8_game_task(char *p)
{
    u16 v;

    switch (*(u8 *)(p + 0x1D4)) {
    case 0:
        if (D_089CC434->vfunc_38() != 0) {
            return;
        }
        func_088DE0B8(D_09A4F0D0, *(u8 *)(p + 0x1E8), 0, 0);
        (*(u8 *)(p + 0x1D4))++;
        break;
    case 1:
        if (func_088DDF94(D_09A4F0D0, *(u8 *)(p + 0x1E8)) == 0) {
            break;
        }
        if (func_08881970(D_08A62D8C)) {
            break;
        }
        func_08872108(D_08A62C7C, *(u8 *)(p + 0x1E6));
        (*(u8 *)(p + 0x1D4))++;
        break;
    case 2:
        if (func_08881970(D_08A62D8C)) {
            break;
        }
        v = func_088714CC((char *)D_08A62C7C, *(u8 *)(p + 0x1E6));
        if (v != 0xFFFF) {
            func_08890144(D_08A631A0, v, 3);
            (*(u8 *)(p + 0x1D4))++;
            break;
        }
        *(u8 *)(p + 0x1D4) += 2;
        if ((s32)((D_08A631A0->unkF7A57C & 1) != 0) != 0) {
            func_0886A77C((char *)D_08A62C7C, *(u8 *)(p + 0x1E6));
        }
        break;
    case 3:
        if (func_088901E0(D_08A631A0) != 0) {
            break;
        }
        func_088901F8(D_08A631A0, func_088714CC((char *)D_08A62C7C, *(u8 *)(p + 0x1E6)), 3);
        (*(u8 *)(p + 0x1D4))++;
        if ((s32)((D_08A631A0->unkF7A57C & 1) != 0) != 0) {
            func_0886A77C((char *)D_08A62C7C, *(u8 *)(p + 0x1E6));
        }
        break;
    case 4:
        if ((s32)((D_08A631A0->unkF7A57C & 1) != 0) == 0) {
            (*(u8 *)(p + 0x1D4))++;
            break;
        }
        if (func_0886A7D8(D_08A62C7C, *(u8 *)(p + 0x1E6))) {
            (*(u8 *)(p + 0x1D4))++;
        }
        break;
    case 5:
        func_09AB2A90_game_task(D_09C121B0_game_task, p);
        break;
    }
}

}
