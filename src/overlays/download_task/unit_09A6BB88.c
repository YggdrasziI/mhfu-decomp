/* unit_09A6BB88: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6BB88_download_task.
 */
#pragma optimize_for_size off
typedef unsigned char u8;
typedef int s32;

typedef struct Element {
    u8 used;          /* 0x00 */
    char pad1;
    u8 type;          /* 0x02 */
    char pad3[0x5 - 0x3];
    u8 unk5;          /* 0x05 */
    char pad6[0x40 - 0x6];
    char *name;       /* 0x40 */
    char *value;      /* 0x44 */
} Element;

extern Element *D_09AAD8A8_download_task[];


void func_09A6BB88_download_task(void) {
    s32 i;

    for (i = 0; i < 0x2F7; i++) {
        if (D_09AAD8A8_download_task[i] == 0 || D_09AAD8A8_download_task[i]->used == 0) {
            break;
        }
        if (D_09AAD8A8_download_task[i]->type == 0xD) {
            u8 *p = &D_09AAD8A8_download_task[i]->unk5;
            if (*p == 1) {
                *p = 3;
            }
        }
    }
}
