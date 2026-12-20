/* unit_09A6EC50: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6EC50_download_task.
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

typedef struct Browser {
    char pad0[0x36];
    u8 unk36;      /* 0x36 */
    u8 mode;       /* 0x37 */
} Browser;

extern Browser *D_09AAD6E0_download_task;

extern void func_09A94128_download_task(char **, char *);
extern s32 func_09A66E38_download_task(char **);
extern void *memset(void *, s32, u32);
extern int func_0880ED04(char *, char *);

void func_09A6EC50_download_task(void) {
    char *request;
    char *names[20];
    u16 i;
    u8 count;
    s32 j;

    count = 0;
    memset(names, 0, sizeof(names));
    i = 0;
    do {
    retry:
        if (D_09AAD8A8_download_task[i] == 0 || D_09AAD8A8_download_task[i]->used == 0) {
            break;
        }
        if (D_09AAD8A8_download_task[i]->type == 0xD) {
            if (D_09AAD6E0_download_task->unk36 >= 0x14) {
                D_09AAD8A8_download_task[i]->unk5 = 3;
            } else if (*D_09AAD8A8_download_task[i]->value == 0) {
                D_09AAD8A8_download_task[i]->unk5 = 2;
            } else {
                for (j = 0; j < count; j++) {
                    if (names[j] == 0) {
                        break;
                    }
                    if (func_0880ED04(names[j], D_09AAD8A8_download_task[i]->value) == 0) {
                        D_09AAD8A8_download_task[i]->unk5 = 3;
                        i++;
                        goto retry;
                    }
                }
                func_09A94128_download_task(&request, D_09AAD8A8_download_task[i]->value);
                if (func_09A66E38_download_task(&request) == 0) {
                    D_09AAD8A8_download_task[i]->unk5 = 3;
                } else {
                    D_09AAD8A8_download_task[i]->unk5 = 1;
                    names[count] = ((Element *)*(s32 *)&D_09AAD8A8_download_task[i])->value;
                    D_09AAD6E0_download_task->unk36++;
                    count++;
                }
            }
        }
        i++;
    } while (i < 0x2F7);
    if (count > 0) {
        D_09AAD6E0_download_task->mode = 8;
    } else {
        D_09AAD6E0_download_task->mode = 10;
    }
}
