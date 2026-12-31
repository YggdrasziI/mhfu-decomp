/* unit_09A64510: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A64510_download_task.
 */

#include "unk_types_download_task.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef signed char s8;
typedef int s32;

extern Unk09AA8CB0 D_09AA8CB0_download_task;
extern u8 D_09AA8468_download_task[];
extern void *memset(void *, int, unsigned int);
extern void func_0890931C(void *);
extern s32 memcmp(void *, void *, s32);
extern u8 func_0890A588(void *, s32, s32, s32, s32, void *);
extern u8 *func_08909674(void *, s32, s32);
extern u8 func_0890A310(void *, s32, s32, s32, s32, s32, void *);
extern u8 *func_089095FC(void *, s32, s32);
extern s32 sceKernelDcacheWritebackAll(void);
extern s32 inflateEnd(void *);
extern void func_09A62D08_download_task();
extern void func_09A62DF0_download_task();
extern s32 func_09A639D8_download_task(u8 *);
extern void func_09A63F60_download_task(u8 *);
extern void func_09A64060_download_task(u8 *);
extern void func_09A64270_download_task(u8 *);
extern void func_09A643B8_download_task(u8 *);

s32 func_09A64510_download_task(void *tex, u8 *data, s32 size, u16 *width, u16 *height) {
    u8 *p;

    if (tex == 0) {
        return 0;
    }
    func_0890931C(tex);
    func_09A62D08_download_task();
    memset(&D_09AA8CB0_download_task, 0, sizeof(Unk09AA8CB0));
    D_09AA8CB0_download_task.unk4 = size;
    D_09AA8CB0_download_task.unk0 = size;
    D_09AA8CB0_download_task.unk8 = 0;
    if (memcmp(data, D_09AA8468_download_task, 8) != 0) {
        return -2;
    }
    if (func_09A639D8_download_task(data) < 0) {
        func_09A62DF0_download_task();
        return -2;
    }
    if (D_09AA8CB0_download_task.unk26 == 8 || D_09AA8CB0_download_task.unk26 == 4) {
        if (func_0890A588(tex, 3, (D_09AA8CB0_download_task.unkB0 + 15) & 0xFFF0, 1, 1, 0) == 0) {
            func_09A62DF0_download_task();
            return -1;
        }
        p = func_08909674(tex, 0, 0);
        if (p == 0) {
            func_09A62DF0_download_task();
            return -2;
        }
        func_09A63F60_download_task(p);
    }
    switch (D_09AA8CB0_download_task.unk26) {
    case 24:
        if (func_0890A310(tex, 3, D_09AA8CB0_download_task.unk18, D_09AA8CB0_download_task.unk1C, 1, 1, 0) == 0) {
            func_09A62DF0_download_task();
            return -1;
        }
        p = func_089095FC(tex, 0, 0);
        if (p == 0) {
            func_09A62DF0_download_task();
            return -2;
        }
        func_09A64060_download_task(p);
        break;
    case 8:
        if (func_0890A310(tex, 5, D_09AA8CB0_download_task.unk18, D_09AA8CB0_download_task.unk1C, 1, 1, 0) == 0) {
            func_09A62DF0_download_task();
            return -1;
        }
        p = func_089095FC(tex, 0, 0);
        if (p == 0) {
            func_09A62DF0_download_task();
            return -2;
        }
        func_09A64270_download_task(p);
        break;
    case 4:
        if (func_0890A310(tex, 4, D_09AA8CB0_download_task.unk18, D_09AA8CB0_download_task.unk1C, 1, 1, 0) == 0) {
            func_09A62DF0_download_task();
            return -1;
        }
        p = func_089095FC(tex, 0, 0);
        if (p == 0) {
            func_09A62DF0_download_task();
            return -2;
        }
        func_09A643B8_download_task(p);
        break;
    default:
        func_09A62DF0_download_task();
        return -3;
    }
    inflateEnd(&D_09AA8CB0_download_task.unk30);
    func_09A62DF0_download_task();
    if (D_09AA8CB0_download_task.unkC != 0) {
        return -2;
    }
    sceKernelDcacheWritebackAll();
    *width = D_09AA8CB0_download_task.unk10;
    *height = D_09AA8CB0_download_task.unk14;
    return 0;
}
