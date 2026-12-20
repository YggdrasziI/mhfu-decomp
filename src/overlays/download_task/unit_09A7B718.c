/* unit_09A7B718: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7B718_download_task.
 */
#pragma optimize_for_size off

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Element {
    u8 used;          /* 0x00 */
    char pad1;
    u8 type;          /* 0x02 */
    char pad3[0x5 - 0x3];
    u8 unk5;          /* 0x05 */
    u8 unk6;          /* 0x06 */
    char pad7;
    u8 border;        /* 0x08 */
    char pad9[0x24 - 0x9];
    f32 x;            /* 0x24 */
    f32 y;            /* 0x28 */
    char pad2C[0x30 - 0x2C];
    f32 w;            /* 0x30 */
    f32 h;            /* 0x34 */
    char pad38[0x3C - 0x38];
    s32 color;        /* 0x3C */
    char *name;       /* 0x40 */
    char *value;      /* 0x44 */
} Element;

extern Element *D_09AAD8A8_download_task[];
extern int func_0880ED04(char *, char *);

void func_09A7B718_download_task(Element *self) {
    s32 i;

    if (self->unk5 == 3) {
        for (i = 0; i < 0x2F7; i++) {
            if (D_09AAD8A8_download_task[i] == 0 || D_09AAD8A8_download_task[i]->used == 0) {
                break;
            }
            if (D_09AAD8A8_download_task[i]->type == 0xD && D_09AAD8A8_download_task[i]->unk5 == 2 && func_0880ED04(D_09AAD8A8_download_task[i]->value, self->value) == 0) {
                self->unk6 = D_09AAD8A8_download_task[i]->unk6;
                self->unk5 = 2;
                break;
            }
        }
    }
}
