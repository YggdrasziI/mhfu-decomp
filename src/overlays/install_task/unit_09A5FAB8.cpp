/* unit_09A5FAB8: module install_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A5FAB8_install_task.
 */
#include "unk_task.h"
#include "unk_heap.h"
#include "unk_empty.h"
#include "unk_sound.h"
#include "unk_main.h"
#include "unk_save.h"

/* The data install (state at +0x20): checks the free space through the savedata
 * utility, then copies the files in two alternating 0x370000 byte buffers, each one
 * written as a savedata file. Returns 0 (running), 1 (given up) or 2 (finished). */

#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef long long s64;
typedef unsigned long long u64;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;

struct Files {
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual s32 size(u16 i);                                    /* 0x1C */
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void load(u16 i, char *dst, s32, s32, s32, s32);    /* 0x34 */
    virtual s32 busy();                                         /* 0x38 */
    virtual s32 loading(s32 i);                                 /* 0x3C */
};

struct SaveFile {       /* SceUtilitySavedataFileData layout */
    void *buf;
    s32 bufSize;
    s32 size;
    s32 unk;
};

struct SaveParam {      /* 0x600 bytes, SceUtilitySavedataParam layout */
    s32 size;           /* 0x000 */
    s32 language;
    s32 button;
    s32 thread[4];      /* 0x00C */
    s32 pad1C[5];
    s32 mode;           /* 0x030 */
    s32 bind;
    s32 overwrite;      /* 0x038 */
    char game[16];      /* 0x03C */
    char save[20];      /* 0x04C */
    s32 list;
    char file[16];      /* 0x064 */
    s32 data;           /* 0x074 */
    s32 dataBuf;
    s32 dataSize;
    char title[0x80];   /* 0x080 */
    char subtitle[0x80];
    char detail[0x400]; /* 0x180 */
    u8 parental;        /* 0x580 */
    SaveFile icon0;     /* 0x584 */
    SaveFile icon1;
    SaveFile pic1;
    SaveFile snd0;
    s32 pad5C4[6];
    u8 key[16];         /* 0x5DC */
    s32 secure;         /* 0x5EC */
    s32 multi;          /* 0x5F0 */
    s32 idList;
    s32 fileList;
    void *sizeInfo;     /* 0x5FC */
};

struct Entry {
    s64 size;
    char name[16];
};

struct SizeInfo {       /* 0x3C bytes */
    s32 numSecure;
    s32 num;
    Entry *secure;
    Entry *normal;
    s32 pad10[5];
    s32 needed;         /* 0x24 */
    s32 pad28[2];
    s32 needed2;        /* 0x30 */
    s32 pad34[2];
};

struct Task {
    char pad0[0x20];
    s32 state;          /* 0x20 */
    SaveParam param;    /* 0x24 */
    s32 pad624;
    char *icon;         /* 0x628 */
    char *pic;          /* 0x62C */
    char *buf[2];       /* 0x630 */
    u16 file;           /* 0x638 */
    s32 fill;           /* 0x63C */
    char *pos;          /* 0x640 */
    s32 cur;            /* 0x644 */
    u16 part;           /* 0x648 */
    s32 page;           /* 0x64C */
    u8 yes;             /* 0x650 */
    s32 total;          /* 0x654 */
    s32 done;           /* 0x658 */
    s32 f65C;
    s32 frame;          /* 0x660 */
    s32 pad664[3];
    u32 timeLo;         /* 0x670 */
    u32 timeHi;         /* 0x674 */
    u8 finished;        /* 0x678 */
    u8 f679;
    u8 f67A;
    s32 f67C;
    s32 pad680;
    SizeInfo info;      /* 0x684 */
    Entry entries[200]; /* 0x6C0 */
    s32 back;           /* 0x1980 */
    char pad1984[0x1990 - 0x1984];
    char work[0x11000]; /* 0x1990 */
    s8 saved;           /* 0x12990 */
    s32 count;          /* 0x12994 */
    s64 f12998;
    s32 f129A0;
};

extern "C" {
extern char D_09A62290_install_task[];
extern char D_09A622A0_install_task[];
extern char D_09A622A8_install_task[];
extern char D_09A622B0_install_task[];
extern char D_09A622B8_install_task[];
extern char D_09A622D8_install_task[];
extern char D_09A622E8_install_task[];
extern Unk089CBBE8 *D_089CBBE8;
extern Unk089CC01C *D_089CC01C;
extern Files *D_089CC434;
extern s32 D_08A62C6C;
extern Unk08A62D8C *D_08A62D8C;
extern Unk08A631A0 *D_08A631A0;
extern Unk09A0B540 *D_09A0B540;
extern Unk09A44C60 *D_09A44C60;

extern void *memset(void *, s32, u32);
extern int strcpy(char *, char *);
extern int sprintf(char *, char *, ...);
extern s32 func_08816638(Unk089CBBE8 *, char *, s32, char *);
extern int func_0884F3FC(void *, u16);
extern void func_0884D790(Unk089CC01C *, s16, s32);
extern void func_08804678(s32, void (*)(s32, struct Task *), struct Task *);
extern void func_08882B58(Unk08A62D8C *, s32, s32);
extern void func_08882D20(Unk08A62D8C *, s32, s32);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern char *func_08898694(Unk09A0B540 *, s32, s32);
extern void func_08898748(Unk09A0B540 *, s32);
extern void func_088B96D8(Files *, s32, s32);
extern void func_088B97A0(Files *);
extern void func_088BA2E0(s32, s32, s32, s32);
extern void func_088BA494(s32, s32, u16);
extern void func_088BA5BC(s32, s32, s32, s32);
extern void func_088BF858(Unk09A44C60 *, s32);
extern void func_088BFE54(Unk09A44C60 *, s32);
extern int sceUtilitySavedataInitStart(void *);
extern u64 sceKernelGetSystemTimeWide(void);
extern char *func_09A60F70_install_task(void *, SaveParam *);
extern void func_09A61260_install_task(Task *);
extern void func_09A61D98_install_task(s32, Task *);
}

static inline void sound(s32 id) {
    func_08883988(D_08A62D8C, 0, id, 0, 0, 0, 0, 0, 0);
}

static inline bool exists(u16 i) {
    return func_0884F3FC(D_089CC434, i) != 0;
}

static inline void start(SaveParam *p) {
    Unk09A44C60 *m = D_09A44C60;

    func_09A60F70_install_task(&m->unk18, p);
    sceUtilitySavedataInitStart(&m->unk18);
    m->unk970 = 1;
}

static inline void restart(char *m, Task *o) {
    func_09A60F70_install_task(m + 0x18, &o->param);
    sceUtilitySavedataInitStart(m + 0x18);
    *(u8 *)(m + 0x970) = 1;
}

extern "C" s32 func_09A5FAB8_install_task(Task *o) {
    s32 ret = 0;

    switch (o->state) {
    case 0:
        o->state = 1;
    case 1: {
        s32 i;

        memset(&o->param, 0, 0x600);
        memset(&o->info, 0, 0x3C);
        memset(o->entries, 0, 0x12C0);
        o->param.size = 0x600;
        o->param.language = 0;
        o->param.button = 0;
        o->param.thread[0] = 0x2A;
        o->param.thread[1] = 0x2C;
        o->param.thread[2] = 0x2B;
        o->param.thread[3] = 0x29;
        o->param.mode = 0x16;
        o->param.multi = 0;
        o->param.overwrite = 1;
        strcpy(o->param.game, D_09A62290_install_task);
        strcpy(o->param.save, D_09A622A0_install_task);
        o->param.icon0.buf = (void *)0x8800000;
        o->param.icon0.bufSize = 0x7000;
        o->param.icon0.size = 0x7000;
        o->param.icon1.buf = 0;
        o->param.icon1.bufSize = 0;
        o->param.icon1.size = 0;
        o->param.pic1.buf = (void *)0x8800000;
        o->param.pic1.bufSize = 0x3E800;
        o->param.pic1.size = 0x3E800;
        o->param.snd0.buf = 0;
        o->param.snd0.bufSize = 0;
        o->param.snd0.size = 0;
        o->param.sizeInfo = &o->info;
        o->info.numSecure = 0;
        o->info.num = 0;
        o->info.secure = 0;
        o->info.normal = o->entries;
        for (i = 0; i < o->count; i++) {
            if (func_0884F3FC(D_089CC434, i) != 0) {
                s64 size = D_089CC434->size(i);

                if (o->entries[o->info.num].size + size > 0x370000) {
                    o->info.num++;
                }
                if (o->entries[o->info.num].size == 0) {
                    sprintf(o->entries[o->info.num].name, D_09A622A8_install_task, o->info.num);
                }
                o->entries[o->info.num].size += size;
            }
        }
        if (o->entries[o->info.num].size > 0) {
            o->info.num++;
        }
        start(&o->param);
        o->state = 2;
        break;
    }
    case 2: {
        char *m = (char *)D_09A44C60;

        if (*(u8 *)(m + 0x970) == 0) {
            s32 r = *(s32 *)(m + 0x34);

            if (r == 0x80110327) {
                if (o->info.needed == 0) {
                    o->state = 12;
                } else {
                    o->state = 4;
                }
            } else if (r == 0) {
                if (o->info.needed == 0) {
                    o->yes = 0;
                    o->state = 3;
                } else {
                    o->state = 4;
                }
            } else if (r == 2) {
                restart(m, o);
            } else {
                o->state = 8;
            }
        }
        func_088BA5BC(0x10, 0x54, 0x1C0, 0x68);
        func_088BA494(0xF0, 0x60, 0);
        break;
    }
    case 3:
        if ((D_08A62C6C & 0x80) && o->yes == 0) {
            o->yes = 1;
            sound(0x17);
        } else if (((D_08A62C6C & 0x20) || (D_08A62C6C & 0x2000)) && o->yes != 0) {
            o->yes = 0;
            sound(0x17);
        } else if (D_08A62C6C & 0x4000) {
            if (o->yes != 0) {
                sound(0x13);
                if (o->info.needed2 == 0) {
                    o->state = 12;
                } else {
                    o->state = 4;
                }
            } else {
                sound(0x14);
                ret = 1;
            }
        }
        func_088BA5BC(0x10, 0x54, 0x1C0, 0x68);
        func_088BA494(0xF0, 0x70, 0x52);
        func_088BA2E0(0xB8, 0xA0, o->yes, 1);
        break;
    case 4:
        func_088BA5BC(0x10, 0x54, 0x1C0, 0x68);
        func_088BA494(0xF0, 0x70, 3);
        func_088BA494(0xF0, 0xA0, 0x51);
        if (D_08A62C6C & 0x4000) {
            o->state = 5;
            sound(0x13);
        }
        break;
    case 5:
        func_088BA5BC(0x10, 0x54, 0x1C0, 0x78);
        func_088BA494(0xF0, 0x60, 0x53);
        func_088BA494(0xF0, 0xB0, 0x51);
        if (D_08A62C6C & 0x4000) {
            o->yes = 1;
            o->state = 6;
            sound(0x13);
        }
        break;
    case 6: {
        if ((D_08A62C6C & 0x80) && o->yes == 0) {
            o->yes = 1;
            sound(0x17);
        } else if (((D_08A62C6C & 0x20) || (D_08A62C6C & 0x2000)) && o->yes != 0) {
            o->yes = 0;
            sound(0x17);
        } else if (D_08A62C6C & 0x4000) {
            if (o->yes != 0) {
                func_088BF858(D_09A44C60, 7);
                func_0884D790(D_089CC01C, 4, 1);
                D_089CC01C->unk29 = 0xC0;
                o->state = 7;
                sound(0x13);
            } else {
                sound(0x14);
                ret = 1;
            }
        }
        {
            s16 lines[7] = { 0, 0, 0, 1, 1, 1, 0 };
            s32 n = lines[D_08A631A0->unkF7A574];

            func_088BA5BC(0x10, 0x54, 0x1C0, (s16)(n * 16 + 0x68));
            func_088BA494(0xF0, 0x60, 0x54);
            func_088BA2E0(0xB8, (n + 4) * 16 + 0x60, o->yes, 1);
        }
        break;
    }
    case 7:
        if (D_09A44C60->unk970 == 0) {
            func_0884D790(D_089CC01C, 4, 0);
            ret = 1;
        }
        break;
    case 8:
        func_088BFE54(D_09A44C60, D_09A44C60->unk18.base.result);
        func_088B97A0(D_089CC434);
        func_08898748(D_09A0B540, 0x19);
        *((u8 *)D_089CC434 + 0x2FBCC) = 1;
        func_08804678(1, 0, 0);
        func_08882B58(D_08A62D8C, 0, 10);
        o->state = 9;
    case 9:
        if (D_09A44C60->unk971 == 0) {
            ret = 1;
        }
        break;
    case 12: {
        u32 i;

        o->f65C = 0;
        o->frame = 0;
        *(u64 *)&o->timeLo = sceKernelGetSystemTimeWide();
        o->f12998 = 600000;
        o->f129A0 = 0;
        o->finished = 0;
        o->f679 = 0;
        o->f67A = 0;
        o->f67C = 0;
        func_08882D20(D_08A62D8C, 0, 0x19FB);
        func_08804678(1, func_09A61D98_install_task, o);
        o->icon = func_08898694(D_09A0B540, 0x19, 0x7000);
        o->pic = func_08898694(D_09A0B540, 0x19, 0x3E800);
        D_089CC434->load(0xE, o->icon, -1, 0, 0, 1);
        D_089CC434->load(0xD, o->pic, -1, 0, 0, 1);
        o->total = 0;
        for (i = 0; i < o->count; i++) {
            if (func_0884F3FC(D_089CC434, i) != 0) {
                o->total += D_089CC434->size(i);
            }
        }
        o->done = 0;
        func_088B96D8(D_089CC434, 0, 0);
        o->state = 13;
    }
    case 13:
        if (D_089CC434->busy() == 0) {
            *((u8 *)D_089CC434 + 0x2FBCC) = 0;
            memset(&o->param, 0, 0x600);
            o->param.size = 0x600;
            o->param.language = 0;
            o->param.button = 0;
            o->param.thread[0] = 0x2A;
            o->param.thread[1] = 0x2C;
            o->param.thread[2] = 0x2B;
            o->param.thread[3] = 0x29;
            o->param.mode = 13;
            o->param.overwrite = 1;
            strcpy(o->param.game, D_09A62290_install_task);
            strcpy(o->param.save, D_09A622A0_install_task);
            strcpy(o->param.file, D_09A622B0_install_task);
            o->param.data = 0;
            o->param.dataBuf = 0;
            o->param.dataSize = 0;
            strcpy(o->param.title, D_09A622B8_install_task);
            func_08816638(D_089CBBE8, o->param.subtitle, 0x80, D_09A622D8_install_task);
            strcpy(o->param.detail, D_09A622E8_install_task);
            o->param.parental = 5;
            o->param.icon0.buf = o->icon;
            o->param.icon0.bufSize = 0x7000;
            o->param.icon0.size = 0x7000;
            o->param.icon1.buf = 0;
            o->param.icon1.bufSize = 0;
            o->param.icon1.size = 0;
            o->param.pic1.buf = o->pic;
            o->param.pic1.bufSize = 0x3E800;
            o->param.pic1.size = 0x3E800;
            o->param.snd0.buf = 0;
            o->param.snd0.bufSize = 0;
            o->param.snd0.size = 0;
            o->param.key[0] = 0x43;
            o->param.key[1] = 0x04;
            o->param.key[2] = 0xA2;
            o->param.key[3] = 0xDA;
            o->param.key[4] = 0xCB;
            o->param.key[5] = 0xA6;
            o->param.key[6] = 0x2C;
            o->param.key[7] = 0x31;
            o->param.key[8] = 0x85;
            o->param.key[9] = 0x85;
            o->param.key[10] = 0xC7;
            o->param.key[11] = 0x55;
            o->param.key[12] = 0xB8;
            o->param.key[13] = 0x30;
            o->param.key[14] = 0xD8;
            o->param.key[15] = 0x5D;
            o->param.secure = 0;
            o->param.multi = 1;
            start(&o->param);
            o->state = 14;
        }
        break;
    case 14: {
        char *m = (char *)D_09A44C60;

        if (*(u8 *)(m + 0x970) == 0) {
            s32 r = *(s32 *)(m + 0x34);

            if (r == 0) {
                o->file = 0;
                func_08898748(D_09A0B540, 0x19);
                o->buf[0] = func_08898694(D_09A0B540, 0x19, 0x6E0000);
                o->buf[1] = o->buf[0] + 0x370000;
                o->cur = 0;
                o->part = 0;
                o->state = 15;
            } else if (r == 2) {
                restart(m, o);
            } else {
                o->state = 8;
            }
        }
        break;
    }
    case 15:
        o->pos = o->buf[o->cur];
        o->fill = 0;
        o->state = 16;
    case 16: {
        s32 size;

        if (o->file >= o->count) {
            o->state = 17;
            break;
        }
        for (;;) {
            if ((exists(o->file) ^ 1) == 0) {
        size = D_089CC434->size(o->file);
        if (o->fill + size > 0x370000) {
            o->state = 17;
            break;
        }
        if (*(u16 *)((char *)(*(s32 *)((char *)D_089CC434 + 0x1008) * 0x20) + (s32)D_089CC434 + 4) == 0) {
            D_089CC434->load(o->file, o->pos, -1, 0, 0, 1);
            o->fill += size;
            o->pos += size;
            o->done += size;
            o->file++;
        }
                break;
            }
            o->file++;
        }
        break;
    }
    case 17:
        if (D_089CC434->busy() == 0) {
            char *m = (char *)D_09A44C60;

            if (*(u8 *)(m + 0x970) == 0) {
                s32 r = *(s32 *)(m + 0x34);

                if (r == 0) {
                    o->state = 18;
                } else if (r == 2) {
                    restart(m, o);
                } else {
                    o->state = 8;
                }
            }
        }
        break;
    case 18:
        memset(&o->param, 0, 0x600);
        o->param.size = 0x600;
        o->param.language = 0;
        o->param.button = 0;
        o->param.thread[0] = 0x2A;
        o->param.thread[1] = 0x2C;
        o->param.thread[2] = 0x2B;
        o->param.thread[3] = 0x29;
        o->param.mode = 18;
        o->param.overwrite = 1;
        strcpy(o->param.game, D_09A62290_install_task);
        strcpy(o->param.save, D_09A622A0_install_task);
        sprintf(o->param.file, D_09A622A8_install_task, o->part);
        o->part++;
        o->param.data = (s32)o->buf[o->cur];
        o->param.dataSize = o->param.dataBuf = o->fill;
        func_08816638(D_089CBBE8, o->param.title, 0x80, D_09A622B8_install_task);
        func_08816638(D_089CBBE8, o->param.subtitle, 0x80, D_09A622D8_install_task);
        func_08816638(D_089CBBE8, o->param.detail, 0x400, D_09A622E8_install_task);
        o->param.parental = 5;
        o->param.icon0.buf = 0;
        o->param.icon0.bufSize = 0;
        o->param.icon0.size = 0;
        o->param.icon1.buf = 0;
        o->param.icon1.bufSize = 0;
        o->param.icon1.size = 0;
        o->param.pic1.buf = 0;
        o->param.pic1.bufSize = 0;
        o->param.pic1.size = 0;
        o->param.snd0.buf = 0;
        o->param.snd0.bufSize = 0;
        o->param.snd0.size = 0;
        o->param.secure = 0;
        if (o->file < o->count - 1) {
            o->param.multi = 2;
        } else {
            o->param.multi = 3;
        }
        start(&o->param);
        o->state = 19;
        break;
    case 19:
        if (o->file == o->count) {
            if (D_089CC434->busy() == 0) {
                char *m = (char *)D_09A44C60;

                if (*(u8 *)(m + 0x970) == 0) {
                    s32 r = *(s32 *)(m + 0x34);

                    if (r == 0) {
                        o->state = 20;
                        o->finished = 1;
                    } else if (r == 2) {
                        restart(m, o);
                    } else {
                        o->state = 8;
                    }
                }
            }
        } else {
            o->cur ^= 1;
            o->state = 15;
        }
        break;
    case 20:
        if (o->f679 != 0) {
            func_088B97A0(D_089CC434);
            func_08898748(D_09A0B540, 0x19);
            *((u8 *)D_089CC434 + 0x2FBCC) = 1;
            func_08882B58(D_08A62D8C, 0, 10);
            func_08804678(1, 0, 0);
            ret = 2;
        }
        break;
    case 10:
        if ((D_08A62C6C & 0x80) && o->yes == 0) {
            o->yes = 1;
            sound(0x17);
        } else if (((D_08A62C6C & 0x20) || (D_08A62C6C & 0x2000)) && o->yes != 0) {
            o->yes = 0;
            sound(0x17);
        } else if (D_08A62C6C & 0x4000) {
            if (o->yes != 0) {
                sound(0x13);
                o->state = 11;
            } else {
                sound(0x14);
                o->state = 21;
                func_08882D20(D_08A62D8C, 0, 0x19FB);
                o->f65C = 0;
                o->frame = 0;
                *(u64 *)&o->timeLo = sceKernelGetSystemTimeWide();
                o->f12998 = 600000;
                func_08804678(1, func_09A61D98_install_task, o);
                func_088B96D8(D_089CC434, 0, 0);
            }
        }
        if (o->state == 10) {
            func_088BA5BC(0x10, 0x54, 0x1C0, 0x68);
            func_088BA494(0xF0, 0x70, 0x56);
            func_088BA2E0(0xB8, 0xA0, o->yes, 1);
        }
        break;
    case 11:
        if (D_089CC434->busy() == 0 && D_09A44C60->unk970 == 0) {
            o->state = 8;
        }
        break;
    case 21:
        o->state = o->back;
        break;
    }
    if ((u32)(o->state - 14) < 6 && (D_08A62C6C & 0x2000)) {
        func_08882B58(D_08A62D8C, 0, 10);
        func_08804678(1, 0, 0);
        func_088B97A0(D_089CC434);
        sound(0x14);
        o->yes = 0;
        o->back = o->state;
        o->state = 10;
    }
    if (o->state >= 13) {
        func_09A61260_install_task(o);
    }
    return ret;
}
