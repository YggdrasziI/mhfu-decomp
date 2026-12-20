/* unit_09A68A78: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A68A78_download_task.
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

extern s32 D_09AACBC8_download_task;
extern s16 D_09AACBD4_download_task;
extern s16 D_09AACBD6_download_task;
extern s16 D_09AACBD8_download_task;
extern s16 D_09AACBDA_download_task;
extern Node *D_09AAB720_download_task;
extern void func_09A691D0_download_task(Node *);

void func_09A68A78_download_task(void) {
    Node *n;

    D_09AACBC8_download_task = 0;
    D_09AACBD4_download_task = 0x100;
    D_09AACBD6_download_task = 0x100;
    D_09AACBD8_download_task = 0x80;
    D_09AACBDA_download_task = 0;
    n = D_09AAB720_download_task;
    while (n != 0) {
        if (n->state == 1) {
            n->state = 0;
            func_09A691D0_download_task(n);
        } else if (n->state == 0) {
            n->state = 2;
        }
        n = n->prev;
    }
}
