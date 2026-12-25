/* unit_09A6D198: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6D198_download_task.
 */
#include "unk_download.h"

#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09B950F0 *D_09AAD8A8_download_task[];

u8 func_09A6D198_download_task(s32 *index, u8 *state, u8 *value) {
    s32 group = 0;
    u8 count = 1;
    u8 ret = 1;
    u32 i;
    s32 used;

    switch (*state) {
    case 10:
        for (i = 0; i < 0x2F7; i++) {
            if (D_09AAD8A8_download_task[i] == 0 || D_09AAD8A8_download_task[i]->unk0 == 0) {
                break;
            }
            if (D_09AAD8A8_download_task[i]->unk2 == 8) {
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
            if (D_09AAD8A8_download_task[i] == 0 || D_09AAD8A8_download_task[i]->unk0 == 0) {
                break;
            }
            if (D_09AAD8A8_download_task[i]->unk2 == 8) {
                group = D_09AAD8A8_download_task[i]->unk4C;
            }
        }
        for (i = 0; i < 0x2F7; i++) {
            if (D_09AAD8A8_download_task[i] == 0) {
                break;
            }
            used = D_09AAD8A8_download_task[i]->unk0;
            if (used == 0) {
                break;
            }
            if (D_09AAD8A8_download_task[i]->unk2 == 8 && (u8)group == D_09AAD8A8_download_task[i]->unk4C &&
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
            if (D_09AAD8A8_download_task[i]->unk2 == 8 && D_09AAD8A8_download_task[i]->unk0 == 10) {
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
            used = D_09AAD8A8_download_task[i]->unk0;
            if (used == 0) {
                break;
            }
            if (D_09AAD8A8_download_task[i]->unk2 == 8 && (u8)used == 0x15 &&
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
                if (D_09AAD8A8_download_task[i]->unk2 == 8 && D_09AAD8A8_download_task[i]->unk0 == 0x15 &&
                    D_09AAD8A8_download_task[i]->unk6 == 1) {
                    *value = 1;
                    break;
                }
            }
        }
        if (*value != 0) {
            D_09AAD8A8_download_task[*index]->unk40 = D_09AAD8A8_download_task[i]->unk40;
        }
        for (i = 0; i < 0x2F7; i++) {
            if (D_09AAD8A8_download_task[i] == 0) {
                break;
            }
            used = D_09AAD8A8_download_task[i]->unk0;
            if (used == 0) {
                break;
            }
            if (D_09AAD8A8_download_task[i]->unk2 == 8 && (u8)used == 0x15) {
                D_09AAD8A8_download_task[i]->unk0 = 0x16;
            }
        }
        break;
    }
    return ret;
}
