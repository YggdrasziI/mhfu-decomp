/* unit_09A67B98: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A67B98_download_task.
 */
#include "unk_types_download_task.h"
#include "unk_download.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern void func_09A940F8_download_task(char *, char *);
extern char *func_09A668A8_download_task(void);
extern char *func_09A94688_download_task(char *, char *);
extern s32 func_09A69D28_download_task(void);
extern Unk09AACBE0 *func_09A69C48_download_task(void);
extern void func_09A67820_download_task(Unk09AACBE0 *, char *, char *, s32, char *, s32, char *, s32);
extern void memset(void *, s32, s32);
extern Unk09AA8F18 D_09AA94A8_download_task;
extern char D_09AA94AC_download_task[];
extern s32 D_09AA95AC_download_task;
extern char *D_09AA95B4_download_task;
extern s32 D_09AA95B8_download_task;
extern char D_09ACED40_download_task[];

void func_09A67B98_download_task(Unk09AA8F18 *e) {
    char name[0x100];

    func_09A940F8_download_task(name, e->unk4);
    if (func_09A94688_download_task(func_09A668A8_download_task(), name) == 0) {
        e->unk104 = 6;
        e->unk128 = 1;
        e->unk12C = 0;
        e->unk114 = 0;
        return;
    }
    if (func_09A69D28_download_task() == 0) {
        return;
    }
    memset(&D_09AA94A8_download_task, 0, 0x114);
    func_09A940F8_download_task(D_09AA94AC_download_task, name);
    D_09AA95AC_download_task = 3;
    D_09AA95B4_download_task = e->unk11C;
    D_09AA95B8_download_task = e->unk124;
    e->unk114 = &D_09AA94A8_download_task;
    e->unk104 = 3;
    e->unk118 = func_09A69C48_download_task();
    func_09A67820_download_task(e->unk118, D_09AA94AC_download_task, (char *)D_09AA95B4_download_task, D_09AA95B8_download_task, e->unk110.unk0, e->unk10C.unk0_b.unk0 == 3, D_09ACED40_download_task, 0);
}
