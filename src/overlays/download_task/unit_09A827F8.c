/* unit_09A827F8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A827F8_download_task.
 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

typedef struct Task {
    u8 unk0;          /* 0x00 */
    u8 unk1;          /* 0x01 */
    char pad2[0x8 - 0x2];
    u8 unk8;          /* 0x08 */
    u8 unk9;          /* 0x09 */
    u8 unkA;          /* 0x0A */
    char padB;
    u16 unkC;         /* 0x0C */
    u16 unkE;         /* 0x0E */
    u16 unk10;        /* 0x10 */
    u16 unk12;        /* 0x12 */
    void (*unk14)();  /* 0x14 */
    void (*unk18)();  /* 0x18 */
    char pad1C[0x24 - 0x1C];
    s32 unk24;        /* 0x24 */
    s32 unk28;        /* 0x28 */
    char pad2C[0x30 - 0x2C];
    s32 unk30;        /* 0x30 */
    s32 unk34;        /* 0x34 */
} Task;

typedef struct Browser {
    char pad0[0x738];
    u8 unk738;        /* 0x0738 */
} Browser;

extern Browser *D_09AAD6E0_download_task;

extern Task *func_09A96560_download_task(s32, s32);
extern void func_09A82890_download_task();
extern void func_09A82A60_download_task();

void func_09A827F8_download_task(s32 arg0) {
    Task *t;

    switch (arg0) {
    case 1:
        t = func_09A96560_download_task(0, 0);
        if (t != 0) {
            t->unk1 = 1;
            t->unk0 = 1;
            t->unk14 = func_09A82890_download_task;
            t->unk18 = func_09A82A60_download_task;
            t->unk24 = 0;
            t->unk28 = 0;
            t->unk30 = 0;
            t->unk34 = 0;
            t->unk9 = 0;
            t->unkA = 0;
            t->unkC = 0;
            t->unkE = 0;
            t->unk10 = 0;
            t->unk12 = 0;
            t->unk8 = 0;
            D_09AAD6E0_download_task->unk738 = 1;
        }
        break;
    }
}
