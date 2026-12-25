/* unit_09A83948: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A83948_download_task.
 */
#include "unk_download.h"
#include "unk_browser.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef int s32;
typedef unsigned long long u64;
typedef float f32;

extern Unk09AAD6E0 *D_09AAD6E0_download_task;
extern s32 rand(void);

void func_09A83948_download_task(Unk09B950F0 *o) {
    switch (o->unk9) {
    case 1:
        o->unkA = 0;
        switch (o->unk5) {
        case 0:
            return;
        case 1:
            return;
        case 2:
            o->unk9 = 2;
            return;
        case 3:
            o->unk9 = 3;
            return;
        }
        break;
    case 3:
        o->unkA = 0;
        return;
    case 2:
        o->unkA = 1;
        if (o->unkE++ > o->unk4D) {
            o->unkC++;
            if (o->unkC >= (D_09AAD6E0_download_task->unk694[o->unk6] + (u32)(o->unk30 - 1.0f)) / (u32)o->unk30
                          * ((D_09AAD6E0_download_task->unk6BC[o->unk6] + (u32)(o->unk34 - 1.0f)) / (u32)o->unk34)) {
                o->unkC = 0;
                if (o->unk8) {
                    o->unk24 += o->unk12;
                    if (o->unk24 > 480.0f) {
                if (o->unk10 != 0) {
                    if (rand() & 1) {
                        o->unk8 = 1;
                        o->unk24 = -o->unk30 - (f32)(rand() % 300);
                    } else {
                        o->unk8 = 0;
                        o->unk24 = (f32)(rand() % 300 + 480);
                    }
                } else {
                    o->unk24 = -o->unk30 - (f32)(rand() % 300);
                }
                if (o->unk34 < 272.0f) {
                    o->unk28 = (f32)(rand() % (0x110 - (s16)o->unk34));
                }
                    }
                } else {
                    o->unk24 -= o->unk12;
                    if (o->unk24 < -o->unk30) {
                if (o->unk10 != 0) {
                    if (rand() & 1) {
                        o->unk8 = 1;
                        o->unk24 = -o->unk30 - (f32)(rand() % 300);
                    } else {
                        o->unk8 = 0;
                        o->unk24 = (f32)(rand() % 300 + 480);
                    }
                } else {
                    o->unk24 = (f32)(rand() % 300 + 480);
                }
                if (o->unk34 < 272.0f) {
                    o->unk28 = (f32)(rand() % (0x110 - (s16)o->unk34));
                }
                    }
                }
            }
            o->unkE = 0;
        }
        break;
    case 4:
        o->unkA = 99;
        return;
    }
}
