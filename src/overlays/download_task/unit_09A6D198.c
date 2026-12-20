/* unit_09A6D198: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6D198_download_task.
 */
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct Element {
    u8 used;       /* 0x00 */
    char pad1;
    u8 type;       /* 0x02 */
    char pad3[0x5 - 0x3];
    u8 unk5;       /* 0x05 */
    u8 unk6;       /* 0x06 */
    char pad7[0x40 - 0x7];
    char *name;    /* 0x40 */
    char *value;   /* 0x44 */
    char pad48[0x4C - 0x48];
    u8 unk4C;      /* 0x4C */
} Element;

extern Element *D_09AAD8A8_download_task[];

u8 func_09A6D198_download_task(s32 *index, u8 *state, u8 *value) {
    s32 group = 0;
    u8 count = 1;
    u8 ret = 1;
    u32 i;
    s32 used;

    switch (*state) {
    case 10:
        for (i = 0; i < 0x2F7; i++) {
            if (D_09AAD8A8_download_task[i] == 0 || D_09AAD8A8_download_task[i]->used == 0) {
                break;
            }
            if (D_09AAD8A8_download_task[i]->type == 8) {
                group = D_09AAD8A8_download_task[i]->unk4C;
            }
        }
        if (group == 0) {
            D_09AAD8A8_download_task[*index]->unk4C = 1;
        } else {
            D_09AAD8A8_download_task[*index]->unk4C = (u8)group + 1;
        }
        D_09AAD8A8_download_task[*index]->unk6 = 0;
        break;
    case 20:
        for (i = 0; i < 0x2F7; i++) {
            if (D_09AAD8A8_download_task[i] == 0 || D_09AAD8A8_download_task[i]->used == 0) {
                break;
            }
            if (D_09AAD8A8_download_task[i]->type == 8) {
                group = D_09AAD8A8_download_task[i]->unk4C;
            }
        }
        for (i = 0; i < 0x2F7; i++) {
            if (D_09AAD8A8_download_task[i] == 0) {
                break;
            }
            used = D_09AAD8A8_download_task[i]->used;
            if (used == 0) {
                break;
            }
            if (D_09AAD8A8_download_task[i]->type == 8 && (u8)group == D_09AAD8A8_download_task[i]->unk4C &&
                (u8)used == 0x15) {
                count++;
            }
        }
        (*state)++;
        D_09AAD8A8_download_task[*index]->unk4C = group;
        D_09AAD8A8_download_task[*index]->unk6 = count;
        break;
    case 30:
        for (i = 0; i < 0x2F7; i++) {
            if (D_09AAD8A8_download_task[i] == 0) {
                break;
            }
            if (D_09AAD8A8_download_task[i]->type == 8 && D_09AAD8A8_download_task[i]->used == 10) {
                *state = 11;
                ret = 0;
                break;
            }
        }
        *index = i;
        if (ret == 1) {
            return 2;
        }
        for (i = 0; i < 0x2F7; i++) {
            if (D_09AAD8A8_download_task[i] == 0) {
                break;
            }
            used = D_09AAD8A8_download_task[i]->used;
            if (used == 0) {
                break;
            }
            if (D_09AAD8A8_download_task[i]->type == 8 && (u8)used == 0x15 &&
                D_09AAD8A8_download_task[i]->unk5 != 0) {
                *value = D_09AAD8A8_download_task[i]->unk6;
                break;
            }
        }
        if (*value == 0) {
            for (i = 0; i < 0x2F7; i++) {
                if (D_09AAD8A8_download_task[i] == 0) {
                    break;
                }
                if (D_09AAD8A8_download_task[i]->type == 8 && D_09AAD8A8_download_task[i]->used == 0x15 &&
                    D_09AAD8A8_download_task[i]->unk6 == 1) {
                    *value = 1;
                    break;
                }
            }
        }
        if (*value != 0) {
            D_09AAD8A8_download_task[*index]->name = D_09AAD8A8_download_task[i]->name;
        }
        for (i = 0; i < 0x2F7; i++) {
            if (D_09AAD8A8_download_task[i] == 0) {
                break;
            }
            used = D_09AAD8A8_download_task[i]->used;
            if (used == 0) {
                break;
            }
            if (D_09AAD8A8_download_task[i]->type == 8 && (u8)used == 0x15) {
                D_09AAD8A8_download_task[i]->used = 0x16;
            }
        }
        break;
    }
    return ret;
}
