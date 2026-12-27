/* unit_09A68038: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A68038_download_task.
 */
#include "unk_types_download_task.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AA8F18 D_09AA9140_download_task;
extern char D_09AB6928_download_task[];
extern void func_09A65AC8_download_task(Unk09AA8F18 *, s8, Unk09A65AC8_2 *, char *);
extern char *func_09A93D80_download_task(s32, s32);
extern void strncpy(char *, char *, s32);

void func_09A68038_download_task(Unk09AA8F18 *e, Unk09AA8F18 *c, Unk09A68228_r *out) {
    switch (e->unk128) {
    default:
        out->unk0 = 0;
        break;
    case 2:
    case 3:
    case 4:
        func_09A65AC8_download_task(&D_09AA9140_download_task, e->unk10C.unk0_b.unk0, &e->unk108, c->unk4);
        switch (e->unk12C) {
        case 0:
        case 1:
        case 7:
        case 8:
            strncpy(D_09AB6928_download_task, func_09A93D80_download_task(2, 1), 0x200);
            break;
        case 2:
            strncpy(D_09AB6928_download_task, func_09A93D80_download_task(2, 2), 0x200);
            break;
        case 3:
            strncpy(D_09AB6928_download_task, func_09A93D80_download_task(2, 3), 0x200);
            break;
        case 4:
            strncpy(D_09AB6928_download_task, func_09A93D80_download_task(2, 4), 0x200);
            break;
        case 5:
            strncpy(D_09AB6928_download_task, func_09A93D80_download_task(2, 5), 0x200);
            break;
        case 6:
            strncpy(D_09AB6928_download_task, func_09A93D80_download_task(2, 6), 0x200);
            break;
        }
        out->unk0 = (s32)D_09AB6928_download_task;
        break;
    case 7:
        func_09A65AC8_download_task(&D_09AA9140_download_task, e->unk10C.unk0_b.unk0, &e->unk108, 0);
        strncpy(D_09AB6928_download_task, func_09A93D80_download_task(2, 0), 0x200);
        out->unk0 = (s32)D_09AB6928_download_task;
        break;
    }
    out->unk4 = e->unk128;
}
