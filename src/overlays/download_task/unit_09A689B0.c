/* unit_09A689B0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A689B0_download_task.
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

extern u8 *D_09AA95D0_download_task;

void func_09A689B0_download_task(Node *n) {
    s32 page = n->b1;
    s32 k = n->b2;
    u8 *p = D_09AA95D0_download_task + page * 0x8000;
    s32 i;
    s32 j;

    p += (k % 11) * 22 / 2 + (k / 11) * 24 * 128;
    for (i = 0; i < 24; i++) {
        for (j = 0; j < 11; j++) {
            *p++ = 0;
        }
        p += 0x75;
    }
}
