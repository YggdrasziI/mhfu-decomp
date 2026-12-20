/* unit_09A73A00: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A73A00_download_task.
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

typedef struct Element {
    u8 used;          /* 0x00 */
    char pad1;
    u8 type;          /* 0x02 */
    char pad3[0x24 - 0x3];
    f32 x;            /* 0x24 */
    f32 y;            /* 0x28 */
    char pad2C[0x30 - 0x2C];
    f32 w;            /* 0x30 */
    f32 h;            /* 0x34 */
    char pad38[0x40 - 0x38];
    char *name;       /* 0x40 */
} Element;

extern Element *D_09AAD8A8_download_task[];

extern s32 func_09A97748_download_task(s32, void *);

void func_09A73A00_download_task(void) {
    D_09AAD6E8_download_task->unk12 = 10.0f + (D_09AAD8A8_download_task[D_09AAD6E8_download_task->unk24]->x - (f32)D_09AAD6E0_download_task->scrollX);
    if (D_09AAD6E8_download_task->unk8 != 0) {
        if ((f32)D_09AAD6E8_download_task->unk14 <= D_09AAD8A8_download_task[D_09AAD6E8_download_task->unk24]->y - (f32)D_09AAD6E0_download_task->scrollY - 18.0f) {
            D_09AAD6E8_download_task->unk14 += 18;
        } else if (D_09AAD6E8_download_task->unk6 > 5 && D_09AAD6E8_download_task->unk7 <= D_09AAD6E8_download_task->unk6 - 5) {
            D_09AAD6E8_download_task->unk7++;
        } else {
            return;
        }
    } else if (D_09AAD6E8_download_task->unk6 < 6) {
        if ((f32)D_09AAD6E8_download_task->unk14 < 20.0f + (D_09AAD8A8_download_task[D_09AAD6E8_download_task->unk24]->y - (f32)D_09AAD6E0_download_task->scrollY) + (f32)((D_09AAD6E8_download_task->unk6 - 1) * 18)) {
            D_09AAD6E8_download_task->unk14 += 18;
        } else {
            return;
        }
    } else if ((f32)D_09AAD6E8_download_task->unk14 < 72.0f + (20.0f + (D_09AAD8A8_download_task[D_09AAD6E8_download_task->unk24]->y - (f32)D_09AAD6E0_download_task->scrollY))) {
        D_09AAD6E8_download_task->unk14 += 18;
    } else if (D_09AAD6E8_download_task->unk7 <= D_09AAD6E8_download_task->unk6 - 5) {
        D_09AAD6E8_download_task->unk7++;
    } else {
        return;
    }
    func_09A97748_download_task(6, 0);
}
