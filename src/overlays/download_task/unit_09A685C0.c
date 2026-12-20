/* unit_09A685C0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A685C0_download_task.
 */
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct Node {
    s8 state;          /* 0x00 */
    u8 b1;
    u8 b2;
    u16 id;            /* 0x04 */
    s32 w8;
    s32 wC;
    struct Node *prev; /* 0x10 */
    struct Node *next; /* 0x14 */
} Node;

extern s32 D_09AA95D8_download_task;
extern void *D_09AA95D0_download_task;
extern Node D_09AAB728_download_task[220];
extern Node *D_09AAB720_download_task;
extern Node *D_09AAB718_download_task;
extern Node *D_09AAB710_download_task;
extern void memset(void *, s32, u32);

void func_09A685C0_download_task(void) {
    s32 i;

    memset(D_09AA95D0_download_task, 0, D_09AA95D8_download_task);
    memset(D_09AAB728_download_task, 0, sizeof(D_09AAB728_download_task));
    D_09AAB728_download_task[0].prev = 0;
    D_09AAB728_download_task[0].id = 0;
    for (i = 1; i < 220; i++) {
        D_09AAB728_download_task[i].id = i;
        D_09AAB728_download_task[i - 1].next = &D_09AAB728_download_task[i];
        D_09AAB728_download_task[i].prev = &D_09AAB728_download_task[i - 1];
    }
    D_09AAB728_download_task[i - 1].next = 0;
    D_09AAB720_download_task = 0;
    D_09AAB718_download_task = D_09AAB728_download_task;
    D_09AAB710_download_task = 0;
}
