/* unit_09A67A40: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A67A40_download_task.
 */
#include "unk_types_download_task.h"
#include "unk_download.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern char *D_09AA9470_download_task[8];
extern void func_09A940F8_download_task(char *, char *);
extern char *func_09A668A8_download_task(void);
extern char *func_09A94688_download_task(char *, char *);
extern s32 func_09A69D28_download_task(void);
extern Unk09AACBE0 *func_09A69C48_download_task(void);
extern void func_09A67820_download_task(Unk09AACBE0 *, char *, char *, s32, char *, s32, char *, s32);
extern s32 func_09A94A60_download_task(char *);
extern s32 func_09A69CD8_download_task(void);
extern Unk09AA8F18 *func_09A670C0_download_task(char *, s32, Unk09A65AC8_2 *);

void func_09A67A40_download_task(Unk09AA8F18 *e) {
    char name[0x100];
    Unk09AA8F18 *c;
    Unk09AACBE0 *job;

    func_09A940F8_download_task(name, e->unk4);
    if (func_09A94688_download_task(func_09A668A8_download_task(), name) == 0) {
        e->unk104 = 6;
        e->unk128 = 1;
        e->unk12C = 0;
        e->unk114 = 0;
        return;
    }
    switch (func_09A94A60_download_task(name)) {
    case 2:
    case 3:
        if (func_09A69CD8_download_task() == 0) {
            return;
        }
        break;
    default:
        if (func_09A69D28_download_task() == 0) {
            return;
        }
        break;
    }
    c = func_09A670C0_download_task(name, e->unk10C.unk0_b.unk0, &e->unk108);
    if (c == 0) {
        return;
    }
    e->unk114 = c;
    switch (c->unk104) {
    case 5:
        e->unk104 = 5;
        e->unk118 = 0;
        break;
    case 3:
        e->unk104 = 3;
        job = func_09A69C48_download_task();
        e->unk118 = job;
        func_09A67820_download_task(job, c->unk4, (char *)D_09AA9470_download_task[job->unk13A], 0x4000, e->unk110.unk0, 0, 0, 0);
        break;
    case 6:
        break;
    }
}
