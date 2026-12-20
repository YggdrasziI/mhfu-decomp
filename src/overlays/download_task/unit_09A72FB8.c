/* unit_09A72FB8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A72FB8_download_task.
 */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Browser {
    char pad0[0x4];
    s32 scrollX;      /* 0x0004 */
    s32 scrollY;      /* 0x0008 */
    s32 pageW;        /* 0x000C */
    s32 pageH;        /* 0x0010 */
    char pad14[0x18 - 0x14];
    s32 viewW;        /* 0x0018 */
    s32 viewH;        /* 0x001C */
    u16 flags;        /* 0x0020 */
    s16 unk22;        /* 0x0022 */
    s16 unk24;        /* 0x0024 */
    s16 unk26;        /* 0x0026 */
    s16 unk28;        /* 0x0028 */
    char pad2A[0x734 - 0x2A];
    u16 unk734;       /* 0x0734 */
    char pad736[0x740 - 0x736];
    u8 unk740;        /* 0x0740 */
    char pad741;
    u8 unk742;        /* 0x0742 */
    char pad743[0x8868 - 0x743];
    s8 unk8868;       /* 0x8868 */
    char pad8869[0x886C - 0x8869];
    s32 *unk886C;     /* 0x886C */
    char pad8870[0x8874 - 0x8870];
    s32 unk8874;      /* 0x8874 */
} Browser;

extern Browser *D_09AAD6E0_download_task;

typedef struct Page {
    char pad0[0x1];
    u8 step;          /* 0x01 */
    char pad2[0x6 - 0x2];
    u8 unk6;          /* 0x06 */
    u8 unk7;          /* 0x07 */
    u8 unk8;          /* 0x08 */
    char pad9[0x10 - 0x9];
    s16 unk10;        /* 0x10 */
    s16 unk12;        /* 0x12 */
    s16 unk14;        /* 0x14 */
    char pad16[0x24 - 0x16];
    s32 unk24;        /* 0x24 */
    u8 unk28;         /* 0x28 */
} Page;

extern Page *D_09AAD6E8_download_task;

typedef struct Status {
    s32 busy;
    s32 result;
} Status;

extern s32 D_09AAD710_download_task;
extern s32 D_09AAD718_download_task;
extern s32 func_09A97748_download_task(s32, void *);
extern void func_09A6B320_download_task(void);
extern void func_09A78910_download_task(u8);

void func_09A72FB8_download_task(void) {
    Status a;
    Status b;
    Status c;
    s32 *arg;

    switch (D_09AAD6E0_download_task->unk8868) {
    case 0:
        arg = D_09AAD6E0_download_task->unk886C;
        if (D_09AAD718_download_task != 0) {
            func_09A97748_download_task(0x20, arg);
        } else {
            func_09A97748_download_task(0x1F, arg);
        }
        D_09AAD6E0_download_task->unk8868++;
        break;
    case 1:
        func_09A97748_download_task(0xD, &a);
        if (a.busy == 0) {
            if (a.result == 0) {
                D_09AAD6E8_download_task->step = 0x28;
                D_09AAD6E0_download_task->unk740 = 0x13;
                D_09AAD6E0_download_task->unk8874 |= *D_09AAD6E0_download_task->unk886C;
                func_09A97748_download_task(0x23, 0);
            } else if (a.result == 2) {
                func_09A97748_download_task(0x2E, 0);
            } else {
                if (a.result == 0x80110383) {
                    D_09AAD710_download_task = 1;
                } else {
                    D_09AAD710_download_task = 0;
                }
                D_09AAD6E0_download_task->unk8868 = -0x64;
                func_09A97748_download_task(0xF, &a);
            }
        }
        break;
    case -0x64:
        func_09A97748_download_task(0x11, &b);
        if (b.busy == 0) {
            if (D_09AAD710_download_task == 0) {
                func_09A6B320_download_task();
                func_09A78910_download_task(0);
            } else {
                D_09AAD6E8_download_task->step = 0x17;
                D_09AAD6E0_download_task->unk740 = 0x14;
                D_09AAD6E8_download_task->unk28 = 2;
            }
        }
        break;
    case -0x6E:
        func_09A97748_download_task(0xD, &c);
        if (c.busy == 0) {
            func_09A6B320_download_task();
            func_09A78910_download_task(0);
        }
        break;
    }
}
