/* unit_09A77BF8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A77BF8_download_task.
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

extern char D_09A9DCD0_download_task[];
extern char D_09A9DCD8_download_task[];
extern char D_09A9DCE0_download_task[];

extern void *memset(void *, int, unsigned int);
extern void *memcpy(void *, const void *, unsigned int);
extern s32 func_0880EDF8(char *);
extern int func_0880EB4C(char *, char *);
extern void func_09A787B8_download_task(char *);
extern void func_09A6BB88_download_task(void);
extern void func_09A785E8_download_task(void);

void func_09A77BF8_download_task(s32 arg0) {
    char buf[0x100];
    s32 i;
    s16 rest;
    u8 len;
    s32 n;
    s32 m;
    s8 flag = 0;
    Element *e;

    memset(buf, 0, 0x100);
    rest = 0xFF;
    len = func_0880EDF8(D_09AAD8A8_download_task[arg0]->name);
    if (len > rest) {
        return;
    }
    memcpy(buf, D_09AAD8A8_download_task[arg0]->name, len);
    rest -= len;
    for (i = arg0 + 1; i < 0x2F7; i++) {
        e = D_09AAD8A8_download_task[i];
        if (e == 0 || e->used == 0 || e->type == 0x13) {
            break;
        }
        switch (e->type) {
        case 8:
            if (e->unk6 != 0) {
                break;
            }
            n = func_0880EDF8(D_09AAD8A8_download_task[i + e->unk5]->value);
            m = func_0880EDF8(D_09AAD8A8_download_task[i]->value) + 2;
            len = m + n;
            if (len > rest) {
                return;
            }
            if (D_09AAD8A8_download_task[i]->value[0] != 0) {
                func_0880EB4C(buf, flag == 0 ? D_09A9DCD0_download_task : D_09A9DCD8_download_task);
                flag = 1;
                func_0880EB4C(buf, D_09AAD8A8_download_task[i]->value);
                func_0880EB4C(buf, D_09A9DCE0_download_task);
                func_0880EB4C(buf, D_09AAD8A8_download_task[i + D_09AAD8A8_download_task[i]->unk5]->value);
                rest -= len;
            }
            break;
        case 3:
        case 0xC:
        case 0xB:
            if (e->type == 3) {
                if (e->unk5 == 0) {
                    break;
                }
            } else if (e->unk5 == 0) {
                break;
            }
        case 6:
        case 7:
        case 0x14:
            len = func_0880EDF8(D_09AAD8A8_download_task[i]->name) + 2 + func_0880EDF8(e->value);
            if (len > rest) {
                return;
            }
            if (D_09AAD8A8_download_task[i]->name[0] != 0) {
                func_0880EB4C(buf, flag == 0 ? D_09A9DCD0_download_task : D_09A9DCD8_download_task);
                flag = 1;
                func_0880EB4C(buf, D_09AAD8A8_download_task[i]->name);
                func_0880EB4C(buf, D_09A9DCE0_download_task);
                func_0880EB4C(buf, D_09AAD8A8_download_task[i]->value);
                rest -= len;
            }
            break;
        }
    }
    if (buf[0] != 0) {
        func_09A787B8_download_task(buf);
        *(s32 *)(D_09AAD6E8_download_task + 0x24) = 0;
        func_09A6BB88_download_task();
        func_09A785E8_download_task();
    }
}
