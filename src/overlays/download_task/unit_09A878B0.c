/* unit_09A878B0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A878B0_download_task.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;

extern u8 D_09AB6910_download_task;
extern char D_09A9E1B0_download_task[];
extern char D_09A9E1B8_download_task[];
extern char D_09A9E1C0_download_task[];
extern char D_09A9E1C8_download_task[];
extern void *memset(void *, s32, u32);
extern char *strcpy(char *, char *);
extern s32 func_09A668C8_download_task(void);
extern void func_09A8CAC0_download_task(s32);
extern s32 func_09A8CE90_download_task(char *);

/* Resets the page reader for a given mode. */
void func_09A878B0_download_task(s32 mode) {
    D_09AAE4D0_download_task->unk0 = 0;
    D_09AAE4D0_download_task->unk181 = mode;
    *(s16 *)&D_09AAE4D0_download_task->unk182 = 0;
    D_09AAE4D0_download_task->unk180 = 0;
    D_09AAE4D0_download_task->unk8 = 0;
    D_09AAE4D0_download_task->unkC = 0;
    D_09AAE4D0_download_task->unk4 = 0;
    D_09AAE4D0_download_task->unkCCDC.unk0[0] = 0;
    *(s16 *)&D_09AAE4D0_download_task->unkCCB2[0].unk4 = 0;
    *(s16 *)&D_09AAE4D0_download_task->unkCCB2[0].unk0 = 0;
    *(s16 *)&D_09AAE4D0_download_task->unkCCB2[0].unk6 = 0;
    *(s16 *)&D_09AAE4D0_download_task->unkCCB2[0].unk2 = 0;
    *(s16 *)&D_09AAE4D0_download_task->unk14 = 0;
    *(s16 *)&D_09AAE4D0_download_task->unkCCB2[0].unkC = 0;
    D_09AAE4D0_download_task->unkCCB2[0].unk10 = 0;
    D_09AAE4D0_download_task->unk18 = 0;
    *(s16 *)&D_09AAE4D0_download_task->unkCC8A = 0;
    D_09AAE4D0_download_task->unkCC88 = 0;
    *(s16 *)&D_09AAE4D0_download_task->unkCC8C = 0;
    D_09AAE4D0_download_task->unkCC8E = 0;
    D_09AAE4D0_download_task->unk20A8[0].unk54 = 0;
    D_09AAE4D0_download_task->unk184 = 0;
    D_09AAE4D0_download_task->unk185 = 0;
    D_09AAE4D0_download_task->unk20A8[0].unk53 = 0;
    D_09AAE4D0_download_task->unk20A8[0].unk55 = 0;
    D_09AAE4D0_download_task->unk178 = 0;
    D_09AAE4D0_download_task->unk179 = 0;
    *(s16 *)&D_09AAE4D0_download_task->unk20A8[0].unk42 = 0;
    D_09AAE4D0_download_task->unk20A8[0].unk1F = 0;
    D_09AAE4D0_download_task->unk20A8[0].unk4E = 0;
    *(s16 *)&D_09AAE4D0_download_task->unk20A8[0].unk3E = 0;
    *(s16 *)&D_09AAE4D0_download_task->unk20A8[0].unk40 = 0;
    D_09AAE4D0_download_task->unk18C.unk104 = func_09A8CE90_download_task(D_09A9E1B0_download_task);
    D_09AAE4D0_download_task->unk18C.unk108 = func_09A8CE90_download_task(D_09A9E1B8_download_task);
    D_09AAE4D0_download_task->unk18C.unk100 = func_09A8CE90_download_task(D_09A9E1C0_download_task);
    strcpy(D_09AAE4D0_download_task->unk18C.unk0, D_09A9E1C8_download_task);
    D_09AAE4D0_download_task->unk120 = 0;
    D_09AAE4D0_download_task->unk164[D_09AAE4D0_download_task->unk120] = 3;
    D_09AAE4D0_download_task->unkF641 = 3;
    D_09AAE4D0_download_task->unk124[D_09AAE4D0_download_task->unk120] = D_09AAE4D0_download_task->unk18C.unk104;
    D_09AAE4D0_download_task->unk174 = D_09AAE4D0_download_task->unk18C.unk108;
    D_09AAE4D0_download_task->unk11C = D_09AAE4D0_download_task->unk18C.unk100;
    func_09A8CAC0_download_task(D_09AAE4D0_download_task->unk20A8[0].unk53);
    memset(((char *)&D_09AAE4D0_download_task->unk8D0), 0, 0x108);
    D_09AAE4D0_download_task->unk186 = 0;
    D_09AAE4D0_download_task->unk187 = 0;
    D_09AAE4D0_download_task->unk188 = 0;
    D_09AAE4D0_download_task->unk189 = 0;
    D_09AAE4D0_download_task->unkF644 = func_09A668C8_download_task();
    D_09AB6910_download_task = D_09AAE4D0_download_task->unkF644;
    memset(D_09AAE4D0_download_task->unkEDAC, 0, 0x100);
    if (D_09AAE4D0_download_task->unk181 == 0 && D_09AAE4D0_download_task->unkDD6A == 0) {
        D_09AAE4D0_download_task->unkF642 = 1;
    } else {
        D_09AAE4D0_download_task->unkF642 = 0;
    }
}
