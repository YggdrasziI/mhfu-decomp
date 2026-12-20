/* unit_09A77F38: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A77F38_download_task.
 */
#pragma optimize_for_size off
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef int s32;

typedef struct Element {
    u8 used;          /* 0x00 */
    char pad1;
    u8 type;          /* 0x02 */
    char pad3[0x5 - 0x3];
    u8 unk5;          /* 0x05 */
    u8 unk6;          /* 0x06 */
    char pad7[0x40 - 0x7];
    char *name;       /* 0x40 */
    char *value;      /* 0x44 */
} Element;

extern char *D_09AAD6E0_download_task;
extern char *D_09AAD6E8_download_task;
extern Element *D_09AAD8A8_download_task[];

extern char D_09A9DAC0_download_task[];
extern char D_09A9DAC8_download_task[];
extern char D_09A9DCE8_download_task[];
extern char D_09A9DCF0_download_task[];
extern char D_09A9DCF8_download_task[];

extern void *memset(void *, int, unsigned int);
extern int func_0880ED04(char *, char *);
extern char *func_0880F394(char *, char *);
extern void func_09A66E08_download_task(void);
extern s32 func_09A66A60_download_task(char *, char *);
extern void func_09A953F0_download_task(char *, s32);
extern void func_09A787B8_download_task(char *);
extern void func_09A6BB88_download_task(void);
extern void func_09A73730_download_task(void);
extern s32 func_09A669C8_download_task(char **);
extern void func_09A6BB60_download_task(void);
extern void func_09A78620_download_task(void);

void func_09A77F38_download_task(s32 arg0) {
    char buf[0x100];
    s32 i;
    s32 ret = 0;

    func_09A66E08_download_task();
    for (i = arg0 + 1; i < 0x2F7; i++) {
        if (D_09AAD8A8_download_task[i] == 0 || D_09AAD8A8_download_task[i]->used == 0 || D_09AAD8A8_download_task[i]->type == 0x13) {
            break;
        }
        switch (D_09AAD8A8_download_task[i]->type) {
        case 8:
            if (D_09AAD8A8_download_task[i]->unk6 != 0) {
                continue;
            }
            if (D_09AAD8A8_download_task[i]->name[0] != 0) {
                ret = func_09A66A60_download_task(D_09AAD8A8_download_task[i]->value, D_09AAD8A8_download_task[i + D_09AAD8A8_download_task[i]->unk5]->value);
            }
            break;
        case 6:
        case 7:
            if (*(u8 *)(D_09AAD6E0_download_task + 0x858) != 0 && func_0880F394(D_09AAD8A8_download_task[i]->name, D_09A9DCE8_download_task) != 0) {
                break;
            }
            if (D_09AAD8A8_download_task[i]->name[0] != 0) {
                ret = func_09A66A60_download_task(D_09AAD8A8_download_task[i]->name, D_09AAD8A8_download_task[i]->value);
            }
            break;
        case 0xC:
        case 0xB:
            if (D_09AAD8A8_download_task[i]->unk5 != 0 && D_09AAD8A8_download_task[i]->name[0] != 0) {
                ret = func_09A66A60_download_task(D_09AAD8A8_download_task[i]->name, D_09AAD8A8_download_task[i]->value);
            }
            break;
        case 3:
            if (D_09AAD8A8_download_task[i]->unk5 != 0 && D_09AAD8A8_download_task[i]->name[0] != 0) {
                ret = func_09A66A60_download_task(D_09AAD8A8_download_task[i]->name, D_09AAD8A8_download_task[i]->value);
            }
            break;
        case 0x14:
            if (func_0880ED04(D_09AAD8A8_download_task[i]->name, D_09A9DAC0_download_task) == 0 || func_0880ED04(D_09AAD8A8_download_task[i]->name, D_09A9DCF0_download_task) == 0) {
                memset(buf, 0, 0x100);
                func_09A953F0_download_task(buf, 0x100);
                if (func_0880ED04(D_09AAD8A8_download_task[i]->name, D_09A9DAC0_download_task) == 0) {
                    ret = func_09A66A60_download_task(D_09A9DAC8_download_task, buf);
                } else {
                    ret = func_09A66A60_download_task(D_09A9DCF8_download_task, buf);
                }
            } else if (D_09AAD8A8_download_task[i]->name[0] != 0) {
                ret = func_09A66A60_download_task(D_09AAD8A8_download_task[i]->name, D_09AAD8A8_download_task[i]->value);
            }
            break;
        }
        if (ret < 0) {
            return;
        }
    }
    *(s32 *)(D_09AAD6E8_download_task + 0x24) = 0;
    func_09A787B8_download_task(D_09AAD8A8_download_task[arg0]->name);
    func_09A6BB88_download_task();
    func_09A73730_download_task();
    if (func_09A669C8_download_task((char **)(D_09AAD6E0_download_task + 0x854)) == 0) {
        func_09A6BB60_download_task();
    } else {
        func_09A78620_download_task();
    }
}
