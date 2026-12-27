/* unit_09A67CA8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A67CA8_download_task.
 */
#include "unk_types_download_task.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef void (*JobFunc)(char *);

extern Unk09AA8F18 D_09AA8F18_download_task;
extern void func_09A65E08_download_task(Unk09AA8F18 *);
extern void func_09A65E50_download_task(Unk09AA8F18 *);
extern s32 func_09A69D68_download_task(char *);
extern void func_09A658F0_download_task(Unk09AA8F18 *);
extern void func_09A67618_download_task(Unk09AA8F18 *);
extern void func_09A67918_download_task(Unk09AA8F18 *);
extern void func_09A67A40_download_task(Unk09AA8F18 *);
extern void func_09A67B98_download_task(Unk09AA8F18 *);

void func_09A67CA8_download_task(void) {
    Unk09AA8F18 *e;
    Unk09AA8F18 *p = D_09AA8F18_download_task.unk0;

    for (;;) {
        if (p == 0 || p->unk104 == 0) {
            break;
        }
        e = p;
        p = p->unk0;
        switch (e->unk104) {
        case 7:
            switch (e->unk10C.unk0_b.unk1) {
            case 1:
                if (e->unk114 != 0) {
                    func_09A65E08_download_task(e->unk114);
                }
                break;
            case 2:
                if (e->unk114 != 0 && e->unk114->unk114 == 0) {
                    func_09A65E50_download_task(e->unk114);
                }
                break;
            case 3:
                break;
            }
            if (e->unk118 != 0) {
                func_09A69D68_download_task(e->unk118);
                e->unk118 = 0;
            }
            func_09A658F0_download_task(e);
            break;
        case 3:
            (*(JobFunc *)(e->unk118 + 0x158))(e->unk118);
            func_09A67618_download_task(e);
            break;
        case 4:
            switch (e->unk10C.unk0_b.unk1) {
            case 1:
                func_09A67918_download_task(e);
                break;
            case 2:
                func_09A67A40_download_task(e);
                break;
            case 3:
                func_09A67B98_download_task(e);
                break;
            }
            break;
        }
    }
}
