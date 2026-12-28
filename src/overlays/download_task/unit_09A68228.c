/* unit_09A68228: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A68228_download_task.
 */
#include "unk_types_download_task.h"
#include "unk_download.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AA8F18 D_09AA8F18_download_task;
extern Unk09A68228_r D_09AA8F00_download_task;
extern s8 D_09AA8F04_download_task;
extern s32 func_09A940F0_download_task(char *, char *);
extern void func_09A67E20_download_task(Unk09AA8F18 *, Unk09AA8F18 *, Unk09A68228_r *);
extern void func_09A67F18_download_task(Unk09AA8F18 *, Unk09AA8F18 *, Unk09A68228_r *);
extern void func_09A67FF0_download_task(Unk09AA8F18 *, Unk09AA8F18 *, Unk09A68228_r *);
extern void func_09A68038_download_task(Unk09AA8F18 *, Unk09AA8F18 *, Unk09A68228_r *);
extern void func_09A65E08_download_task(Unk09AA8F18 *);
extern void func_09A65E50_download_task(Unk09AA8F18 *);
extern s32 func_09A69D68_download_task(Unk09AACBE0 *);
extern void func_09A658F0_download_task(Unk09AA8F18 *);

Unk09A68228_r *func_09A68228_download_task(char **arg0) {
    Unk09AA8F18 *e = &D_09AA8F18_download_task;

    for (;;) {
        e = e->unk0;
        if (e == 0 || e->unk104 == 0) {
            break;
        }
        if (func_09A940F0_download_task(e->unk4, *arg0) != 0) {
            continue;
        }
        switch (e->unk104) {
        case 5:
            switch (e->unk10C.unk0_b.unk1) {
            case 1:
                func_09A67E20_download_task(e, e->unk114, &D_09AA8F00_download_task);
                break;
            case 2:
                func_09A67F18_download_task(e, e->unk114, &D_09AA8F00_download_task);
                break;
            case 3:
                func_09A67FF0_download_task(e, e->unk114, &D_09AA8F00_download_task);
                break;
            }
            if (e->unk118 != 0) {
                func_09A69D68_download_task(e->unk118);
                e->unk118 = 0;
            }
            func_09A658F0_download_task(e);
            return &D_09AA8F00_download_task;
        case 6:
            switch (e->unk10C.unk0_b.unk1) {
            case 1:
                func_09A68038_download_task(e, e->unk114, &D_09AA8F00_download_task);
                if (e->unk114 != 0) {
                    func_09A65E08_download_task(e->unk114);
                }
                break;
            case 2:
                D_09AA8F00_download_task.unk0 = 0;
                D_09AA8F04_download_task = e->unk128;
                if (e->unk114 != 0) {
                    func_09A65E50_download_task(e->unk114);
                }
                break;
            case 3:
                D_09AA8F00_download_task.unk0 = 0;
                D_09AA8F04_download_task = e->unk128;
                break;
            }
            if (e->unk118 != 0) {
                func_09A69D68_download_task(e->unk118);
                e->unk118 = 0;
            }
            func_09A658F0_download_task(e);
            return &D_09AA8F00_download_task;
        }
    }
    return 0;
}
