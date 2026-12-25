/* unit_09A8B468: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8B468_download_task.
 *
 * Page browser, page reading: closes the open node: final size, added to the parent node or to the page.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;
extern void func_09A8CAC0_download_task(s32 arg0);
extern void func_09A8CB28_download_task(u16 *pen);
extern void func_09A8DC60_download_task(void);
extern s32 func_09A91488_download_task(Unk09AAE4D0_20A8 **node, Unk09AAE4D0_20A8 **parent);
extern s32 func_09A921A8_download_task(char **src, char *dst, u8 kind);
extern u16 func_09A938C0_download_task(Unk09AAE4D0_20A8 *node, s32 pass);
extern void func_09A939A0_download_task(Unk09AAE4D0_20A8 *node);

s32 func_09A8B468_download_task(char **src, char *dst) {
    Unk09AAE4D0_20A8 *node;
    Unk09AAE4D0_20A8 *parent;
    s32 ret;
    s32 size;

    if (D_09AAE4D0_download_task->unkCC88 == 0) {
        return 0;
    }
    ret = func_09A921A8_download_task(src, dst, 1);
    if (ret == -2) {
        return 0;
    }
    if (ret < 0) {
        return -1;
    }
    D_09AAE4D0_download_task->unkCC8C = D_09AAE4D0_download_task->unkCC92[D_09AAE4D0_download_task->unkCC88];
    func_09A91488_download_task(&node, &parent);
    if (node->unkC != 0) {
        size = func_09A938C0_download_task(node->unkC, -10);
        size = node->unk35 + (size + node->unk49 * 2);
        if (node->unk20 < size) {
            node->unk20 = size;
        }
    }
    node->unk52 = 0;
    D_09AAE4D0_download_task->unk4 = 0;
    *dst = 0;
    size = node->unk49 + (node->unk28 + node->unk35);
    if (node->unk22 < size) {
        node->unk22 = size;
    }
    if (D_09AAE4D0_download_task->unkCC88 < 2) {
        if (D_09AAE4D0_download_task->unkCC88 != 0) {
            D_09AAE4D0_download_task->unkCC88--;
        }
        if (D_09AAE4D0_download_task->unkCC88 == 0) {
            D_09AAE4D0_download_task->unkCC8C = D_09AAE4D0_download_task->unkCC92[D_09AAE4D0_download_task->unkCC88];
            if (D_09AAE4D0_download_task->unk181 == 1) {
                D_09AAE4D0_download_task->unk1108[D_09AAE4D0_download_task->unk182].unk0 = node->unk2C + node->unk20;
                D_09AAE4D0_download_task->unk1108[D_09AAE4D0_download_task->unk182].unk2 = node->unk2E + node->unk22;
            } else if (D_09AAE4D0_download_task->unk181 == -10) {
                size = node->unk2C + node->unk20;
                if (D_09AAE4D0_download_task->unk17C < size) {
                    D_09AAE4D0_download_task->unk17C = size;
                }
            }
            D_09AAE4D0_download_task->unkCCB2[0].unk6 += node->unk22;
            D_09AAE4D0_download_task->unkCCB2[0].unk2 = D_09AAE4D0_download_task->unkCCB2[0].unk6;
            func_09A8CB28_download_task(((u16 *)&D_09AAE4D0_download_task->unkCCB2[0].unk0));
            func_09A8DC60_download_task();
            if (D_09AAE4D0_download_task->unk20A8[0].unk54 & 1) {
                D_09AAE4D0_download_task->unk184 = 1;
            }
            func_09A8CAC0_download_task(D_09AAE4D0_download_task->unk20A8[0].unk53);
        }
    } else {
        if (parent == 0) {
            return -1;
        }
        parent->unk28 += node->unk22;
        parent->unk32 += node->unk22;
        if (D_09AAE4D0_download_task->unk181 == -10) {
            size = node->unk20 + parent->unk42;
            if (parent->unk24 < size) {
                parent->unk24 = size;
            }
            parent->unk48++;
        }
        if (D_09AAE4D0_download_task->unkCC88 != 0) {
            D_09AAE4D0_download_task->unkCC88--;
        }
        D_09AAE4D0_download_task->unkCC8C = D_09AAE4D0_download_task->unkCC92[D_09AAE4D0_download_task->unkCC88];
        if (parent->unk54 & 1) {
            D_09AAE4D0_download_task->unk184 = 1;
        }
    }
    func_09A939A0_download_task(node);
    if (D_09AAE4D0_download_task->unkCC88 >= 2) {
        D_09AAE4D0_download_task->unk12 = 0;
        D_09AAE4D0_download_task->unkCCB2[1].unk8 = parent->unk2C;
        D_09AAE4D0_download_task->unkCCB2[1].unkA = parent->unk2E;
        D_09AAE4D0_download_task->unkCCB2[1].unk4 = 0;
        D_09AAE4D0_download_task->unkCCB2[1].unk0 = 0;
        D_09AAE4D0_download_task->unkCCB2[1].unk10 = 0;
        D_09AAE4D0_download_task->unkCCB2[1].unk2 = D_09AAE4D0_download_task->unkCCB2[1].unk6 = parent->unk32;
        D_09AAE4D0_download_task->unkCCB2[1].unkE = parent->unk24;
    }
    return 0;
}
