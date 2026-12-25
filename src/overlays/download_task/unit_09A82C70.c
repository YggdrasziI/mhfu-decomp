/* unit_09A82C70: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A82C70_download_task.
 */
#include "unk_download.h"
#include "unk_browser.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern Unk09AAD6E0 *D_09AAD6E0_download_task;
#define G D_09AAD6E0_download_task
extern s32 rand(void);
extern double func_089064F8(s32);
extern double func_08905E9C(double, double);

void func_09A82C70_download_task(Unk09B950F0 *obj) {
    switch (obj->unk9) {
        case 1:
            obj->unkA = 0;
            switch (obj->unk5) {
                case 0:
                    return;
                case 1:
                    return;
                case 2:
                    obj->unk9 = 2;
                    break;
                case 3:
                    obj->unk9 = 3;
                    break;
            }
            break;
        case 3:
            obj->unkA = 0;
            break;
        case 2:
            obj->unkA = 1;
            if (obj->unk8 != 0) {
                obj->unk24 += obj->unk12 / 10.0;
                if (obj->unk24 > 480.0f) {
                    if (obj->unk10 != 0) {
                        if (rand() & 1) {
                            obj->unk8 = 1;
                            obj->unk24 = -obj->unk30 - rand() % 300;
                        } else {
                            obj->unk8 = 0;
                            obj->unk24 = rand() % 300 + 480;
                        }
                    } else {
                        obj->unk24 = -obj->unk30 - rand() % 300;
                    }
                    if (obj->unk34 < 272.0f) {
                        obj->unk28 = rand() % (272 - (s16)obj->unk34);
                    }
                }
            } else {
                obj->unk24 -= obj->unk12 / 10.0;
                if (obj->unk24 < -obj->unk30) {
                    if (obj->unk10 != 0) {
                        if (rand() & 1) {
                            obj->unk8 = 1;
                            obj->unk24 = -obj->unk30 - rand() % 300;
                        } else {
                            obj->unk8 = 0;
                            obj->unk24 = rand() % 300 + 480;
                        }
                    } else {
                        obj->unk24 = rand() % 300 + 480;
                    }
                    if (obj->unk34 < 272.0f) {
                        obj->unk28 = rand() % (272 - (s16)obj->unk34);
                    }
                }
            }
            if (obj->unkE++ > obj->unk4D) {
                if ((u32)G->unk694[obj->unk6] < obj->unk30 * (obj->unkC + 2)) {
                    obj->unkC = 0;
                } else {
                    obj->unkC++;
                }
                obj->unkE = 0;
            }
            break;
        case 4:
            obj->unkA = 99;
            break;
    }
}
