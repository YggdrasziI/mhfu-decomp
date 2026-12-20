/* unit_09A7EB38: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7EB38_download_task.
 */
#pragma optimize_for_size off
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef unsigned long long u64;
typedef float f32;

typedef struct Ent {
    u8 unk0;
    u8 unk1;
    u8 kind;      /* 0x02 */
    char pad3[0x3D];
    char *name;   /* 0x40 */
    char *text;   /* 0x44 */
    char *text2;  /* 0x48 */
} Ent;

typedef struct Work {
    char pad0[0x642];
    s8 mode;      /* 0x642 */
    char pad643[0xF1];
    u16 index;    /* 0x734 */
} Work;

extern void memset(void *, s32, s32);
extern void func_0880F178(char *, char *, s32);
extern int func_0880ED04(char *, char *);
extern int func_0880ED70(char *, char *);
extern u32 func_0880EDF8(char *);
extern Work *D_09AAD6E0_download_task;
extern Ent *D_09AAD8A8_download_task[];
extern char D_09A9DDF8_download_task[];
extern s8 D_09AB6910_download_task;

void func_09A7EB38_download_task(u8 *out) {
    u8 buf[256];
    u8 *s;
    Ent *e;
    s32 i;
    s32 j;
    u8 type;

    memset(buf, 0, 0x100);
    if (D_09AAD6E0_download_task->mode == 4) {
        e = D_09AAD8A8_download_task[D_09AAD6E0_download_task->index];
        if (e->kind == 2) {
            func_0880F178((char *)buf, e->text, 0x100);
        } else if (e->kind == 13) {
            if (e->unk0 == 3 || e->unk0 == 5) {
                func_0880F178((char *)buf, e->text2, 0x100);
            }
        }
    } else {
        for (i = D_09AAD6E0_download_task->index; i > 0; i--) {
            e = D_09AAD8A8_download_task[i];
            if (e == 0 || e->unk0 == 0 || e->kind == 14) {
                break;
            }
        }
        for (j = i + 1; j < D_09AAD6E0_download_task->index; j++) {
            e = D_09AAD8A8_download_task[j];
            if (e == 0 || (type = e->unk0) == 0) {
                break;
            }
            if (e->kind == 2 || (e->kind == 13 && type == 3)) {
                if (func_0880ED04(D_09AAD8A8_download_task[i]->name, e->name) == 0) {
                    break;
                }
            }
        }
        if (func_0880EDF8(D_09AAD8A8_download_task[j]->text) == 0) {
            func_0880ED70((char *)buf, D_09A9DDF8_download_task);
        } else {
            func_0880ED70((char *)buf, D_09AAD8A8_download_task[j]->text);
            s = buf;
            for (;;) {
                if (*s == 0) {
                    break;
                }
                s++;
            }
            for (;;) {
                if (*--s == 0x20) {
                    *s = 0;
                } else if (D_09AB6910_download_task != 0) {
                    if (*s == 0x40 && *--s == 0x81) {
                        *s = 0;
                    } else {
                        break;
                    }
                } else if (*s == 0x80 && *--s == 0x80 && *--s == 0xE3) {
                    *s = 0;
                } else {
                    break;
                }
            }
        }
    }
    s = buf;
    do {
        *out++ = *s++;
    } while (*s != 0);
    *out = 0;
    func_0880EDF8((char *)buf);
}
