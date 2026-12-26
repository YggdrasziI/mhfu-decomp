/* unit_09A5FAB8: module install_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A5FAB8_install_task.
 */
#include "unk_queue.h"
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
typedef unsigned char u8;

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
extern Unk089CC434 *D_089CC434;
extern s32 D_08A62C6C;
extern Unk08A62D8C *D_08A62D8C;
extern Unk08A631A0 *D_08A631A0;
extern Unk09A0B540 *D_09A0B540;
extern Unk09A44C60 *D_09A44C60;

extern void *memset(void *, s32, u32);
extern int strcpy(char *, char *);
extern int sprintf(char *, char *, ...);
extern s32 func_08816638(Unk089CBBE8 *, char *, s32, char *);
extern int func_0884F3FC(Unk089CC434 *, u16);
extern void func_0884D790(Unk089CC01C *, s16, s32);
extern void func_08804678(s32, void (*)(s32, Unk089BAEB4 *), Unk089BAEB4 *);
extern void func_08882B58(Unk08A62D8C *, s32, s32);
extern void func_08882D20(Unk08A62D8C *, s32, s32);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern char *func_08898694(Unk09A0B540 *, s32, s32);
extern void func_08898748(Unk09A0B540 *, s32);
extern void func_088B96D8(Unk089CC434 *, s32, char *);
extern void func_088B97A0(Unk089CC434 *);
extern void func_088BA2E0(s32, s32, s32, s32);
extern void func_088BA494(s32, s32, u16);
extern void func_088BA5BC(s32, s32, s32, s32);
extern void func_088BF858(Unk09A44C60 *, s32);
extern void func_088BFE54(Unk09A44C60 *, s32);
extern int sceUtilitySavedataInitStart(void *);
extern u64 sceKernelGetSystemTimeWide(void);
extern char *func_09A60F70_install_task(void *, SceUtilitySavedataParam *);
extern void func_09A61D98_install_task(s32, Unk089BAEB4 *);
}

static inline void sound(s32 id) {
    func_08883988(D_08A62D8C, 0, id, 0, 0, 0, 0, 0, 0);
}

static inline bool exists(u16 i) {
    return func_0884F3FC(D_089CC434, i) != 0;
}

static inline void start(SceUtilitySavedataParam *p) {
    Unk09A44C60 *m = D_09A44C60;

    func_09A60F70_install_task(&m->unk18, p);
    sceUtilitySavedataInitStart(&m->unk18);
    m->unk970 = 1;
}

static inline void restart(Unk09A44C60 *m, Unk089BAEB4 *o) {
    func_09A60F70_install_task(&m->unk18, &o->unk24);
    sceUtilitySavedataInitStart(&m->unk18);
    m->unk970 = 1;
}

s32 Unk089BAEB4::func_09A5FAB8_install_task() {
    s32 ret = 0;

    switch (this->unk20) {
    case 0:
        this->unk20 = 1;
    case 1: {
        s32 i;

        memset(&this->unk24, 0, 0x600);
        memset(&this->unk684, 0, 0x3C);
        memset(this->unk6C0, 0, 0x12C0);
        this->unk24.base.size = 0x600;
        this->unk24.base.language = 0;
        this->unk24.base.buttonSwap = 0;
        this->unk24.base.graphicsThread = 0x2A;
        this->unk24.base.accessThread = 0x2C;
        this->unk24.base.fontThread = 0x2B;
        this->unk24.base.soundThread = 0x29;
        this->unk24.mode = 0x16;
        this->unk24.multiStatus = 0;
        this->unk24.overwrite = 1;
        strcpy(this->unk24.gameName, D_09A62290_install_task);
        strcpy(this->unk24.saveName, D_09A622A0_install_task);
        this->unk24.icon0FileData.buf = (void *)0x8800000;
        this->unk24.icon0FileData.bufSize = 0x7000;
        this->unk24.icon0FileData.size = 0x7000;
        this->unk24.icon1FileData.buf = 0;
        this->unk24.icon1FileData.bufSize = 0;
        this->unk24.icon1FileData.size = 0;
        this->unk24.pic1FileData.buf = (void *)0x8800000;
        this->unk24.pic1FileData.bufSize = 0x3E800;
        this->unk24.pic1FileData.size = 0x3E800;
        this->unk24.snd0FileData.buf = 0;
        this->unk24.snd0FileData.bufSize = 0;
        this->unk24.snd0FileData.size = 0;
        this->unk24.sizeInfo = &this->unk684;
        this->unk684.unk0 = 0;
        this->unk684.unk4 = 0;
        this->unk684.unk8 = 0;
        this->unk684.unkC = this->unk6C0;
        for (i = 0; i < this->unk12994; i++) {
            if (func_0884F3FC(D_089CC434, i) != 0) {
                s64 size = D_089CC434->vfunc_1C(i);

                if (this->unk6C0[this->unk684.unk4].unk0 + size > 0x370000) {
                    this->unk684.unk4++;
                }
                if (this->unk6C0[this->unk684.unk4].unk0 == 0) {
                    sprintf(this->unk6C0[this->unk684.unk4].unk8, D_09A622A8_install_task, this->unk684.unk4);
                }
                this->unk6C0[this->unk684.unk4].unk0 += size;
            }
        }
        if (this->unk6C0[this->unk684.unk4].unk0 > 0) {
            this->unk684.unk4++;
        }
        start(&this->unk24);
        this->unk20 = 2;
        break;
    }
    case 2: {
        Unk09A44C60 *m = D_09A44C60;

        if (m->unk970 == 0) {
            s32 r = m->unk18.base.result;

            if (r == 0x80110327) {
                if (this->unk684.unk24 == 0) {
                    this->unk20 = 12;
                } else {
                    this->unk20 = 4;
                }
            } else if (r == 0) {
                if (this->unk684.unk24 == 0) {
                    this->unk650 = 0;
                    this->unk20 = 3;
                } else {
                    this->unk20 = 4;
                }
            } else if (r == 2) {
                restart(m, this);
            } else {
                this->unk20 = 8;
            }
        }
        func_088BA5BC(0x10, 0x54, 0x1C0, 0x68);
        func_088BA494(0xF0, 0x60, 0);
        break;
    }
    case 3:
        if ((D_08A62C6C & 0x80) && this->unk650 == 0) {
            this->unk650 = 1;
            sound(0x17);
        } else if (((D_08A62C6C & 0x20) || (D_08A62C6C & 0x2000)) && this->unk650 != 0) {
            this->unk650 = 0;
            sound(0x17);
        } else if (D_08A62C6C & 0x4000) {
            if (this->unk650 != 0) {
                sound(0x13);
                if (this->unk684.unk30 == 0) {
                    this->unk20 = 12;
                } else {
                    this->unk20 = 4;
                }
            } else {
                sound(0x14);
                ret = 1;
            }
        }
        func_088BA5BC(0x10, 0x54, 0x1C0, 0x68);
        func_088BA494(0xF0, 0x70, 0x52);
        func_088BA2E0(0xB8, 0xA0, this->unk650, 1);
        break;
    case 4:
        func_088BA5BC(0x10, 0x54, 0x1C0, 0x68);
        func_088BA494(0xF0, 0x70, 3);
        func_088BA494(0xF0, 0xA0, 0x51);
        if (D_08A62C6C & 0x4000) {
            this->unk20 = 5;
            sound(0x13);
        }
        break;
    case 5:
        func_088BA5BC(0x10, 0x54, 0x1C0, 0x78);
        func_088BA494(0xF0, 0x60, 0x53);
        func_088BA494(0xF0, 0xB0, 0x51);
        if (D_08A62C6C & 0x4000) {
            this->unk650 = 1;
            this->unk20 = 6;
            sound(0x13);
        }
        break;
    case 6: {
        if ((D_08A62C6C & 0x80) && this->unk650 == 0) {
            this->unk650 = 1;
            sound(0x17);
        } else if (((D_08A62C6C & 0x20) || (D_08A62C6C & 0x2000)) && this->unk650 != 0) {
            this->unk650 = 0;
            sound(0x17);
        } else if (D_08A62C6C & 0x4000) {
            if (this->unk650 != 0) {
                func_088BF858(D_09A44C60, 7);
                func_0884D790(D_089CC01C, 4, 1);
                D_089CC01C->unk29 = 0xC0;
                this->unk20 = 7;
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
            func_088BA2E0(0xB8, (n + 4) * 16 + 0x60, this->unk650, 1);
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
        D_089CC434->unk2FBCC = 1;
        func_08804678(1, 0, 0);
        func_08882B58(D_08A62D8C, 0, 10);
        this->unk20 = 9;
    case 9:
        if (D_09A44C60->unk971 == 0) {
            ret = 1;
        }
        break;
    case 12: {
        u32 i;

        this->unk65C = 0;
        this->unk660 = 0;
        this->unk670 = sceKernelGetSystemTimeWide();
        this->unk12998 = 600000;
        this->unk129A0 = 0;
        this->unk678 = 0;
        this->unk679 = 0;
        this->unk67A = 0;
        this->unk67C = 0;
        func_08882D20(D_08A62D8C, 0, 0x19FB);
        func_08804678(1, func_09A61D98_install_task, this);
        this->unk628 = func_08898694(D_09A0B540, 0x19, 0x7000);
        this->unk62C = func_08898694(D_09A0B540, 0x19, 0x3E800);
        D_089CC434->vfunc_34(0xE, this->unk628, -1, 0, 0, 1);
        D_089CC434->vfunc_34(0xD, this->unk62C, -1, 0, 0, 1);
        this->unk654 = 0;
        for (i = 0; i < this->unk12994; i++) {
            if (func_0884F3FC(D_089CC434, i) != 0) {
                this->unk654 += D_089CC434->vfunc_1C(i);
            }
        }
        this->unk658 = 0;
        func_088B96D8(D_089CC434, 0, 0);
        this->unk20 = 13;
    }
    case 13:
        if (D_089CC434->vfunc_38() == 0) {
            D_089CC434->unk2FBCC = 0;
            memset(&this->unk24, 0, 0x600);
            this->unk24.base.size = 0x600;
            this->unk24.base.language = 0;
            this->unk24.base.buttonSwap = 0;
            this->unk24.base.graphicsThread = 0x2A;
            this->unk24.base.accessThread = 0x2C;
            this->unk24.base.fontThread = 0x2B;
            this->unk24.base.soundThread = 0x29;
            this->unk24.mode = 13;
            this->unk24.overwrite = 1;
            strcpy(this->unk24.gameName, D_09A62290_install_task);
            strcpy(this->unk24.saveName, D_09A622A0_install_task);
            strcpy(this->unk24.fileName, D_09A622B0_install_task);
            this->unk24.dataBuf = 0;
            this->unk24.dataBufSize = 0;
            this->unk24.dataSize = 0;
            strcpy(this->unk24.sfoParam.title, D_09A622B8_install_task);
            func_08816638(D_089CBBE8, this->unk24.sfoParam.savedataTitle, 0x80, D_09A622D8_install_task);
            strcpy(this->unk24.sfoParam.detail, D_09A622E8_install_task);
            this->unk24.sfoParam.parentalLevel = 5;
            this->unk24.icon0FileData.buf = this->unk628;
            this->unk24.icon0FileData.bufSize = 0x7000;
            this->unk24.icon0FileData.size = 0x7000;
            this->unk24.icon1FileData.buf = 0;
            this->unk24.icon1FileData.bufSize = 0;
            this->unk24.icon1FileData.size = 0;
            this->unk24.pic1FileData.buf = this->unk62C;
            this->unk24.pic1FileData.bufSize = 0x3E800;
            this->unk24.pic1FileData.size = 0x3E800;
            this->unk24.snd0FileData.buf = 0;
            this->unk24.snd0FileData.bufSize = 0;
            this->unk24.snd0FileData.size = 0;
            this->unk24.key[0] = 0x43;
            this->unk24.key[1] = 0x04;
            this->unk24.key[2] = 0xA2;
            this->unk24.key[3] = 0xDA;
            this->unk24.key[4] = 0xCB;
            this->unk24.key[5] = 0xA6;
            this->unk24.key[6] = 0x2C;
            this->unk24.key[7] = 0x31;
            this->unk24.key[8] = 0x85;
            this->unk24.key[9] = 0x85;
            this->unk24.key[10] = 0xC7;
            this->unk24.key[11] = 0x55;
            this->unk24.key[12] = 0xB8;
            this->unk24.key[13] = 0x30;
            this->unk24.key[14] = 0xD8;
            this->unk24.key[15] = 0x5D;
            this->unk24.secureVersion = 0;
            this->unk24.multiStatus = 1;
            start(&this->unk24);
            this->unk20 = 14;
        }
        break;
    case 14: {
        Unk09A44C60 *m = D_09A44C60;

        if (m->unk970 == 0) {
            s32 r = m->unk18.base.result;

            if (r == 0) {
                this->unk638 = 0;
                func_08898748(D_09A0B540, 0x19);
                this->unk630[0] = func_08898694(D_09A0B540, 0x19, 0x6E0000);
                this->unk630[1] = this->unk630[0] + 0x370000;
                this->unk644 = 0;
                this->unk648 = 0;
                this->unk20 = 15;
            } else if (r == 2) {
                restart(m, this);
            } else {
                this->unk20 = 8;
            }
        }
        break;
    }
    case 15:
        this->unk640 = this->unk630[this->unk644];
        this->unk63C = 0;
        this->unk20 = 16;
    case 16: {
        s32 size;

        if (this->unk638 >= this->unk12994) {
            this->unk20 = 17;
            break;
        }
        for (;;) {
            if ((exists(this->unk638) ^ 1) == 0) {
        size = D_089CC434->vfunc_1C(this->unk638);
        if (this->unk63C + size > 0x370000) {
            this->unk20 = 17;
            break;
        }
        if (D_089CC434->unk4[D_089CC434->unk1008].unk0 == 0) {
            D_089CC434->vfunc_34(this->unk638, this->unk640, -1, 0, 0, 1);
            this->unk63C += size;
            this->unk640 += size;
            this->unk658 += size;
            this->unk638++;
        }
                break;
            }
            this->unk638++;
        }
        break;
    }
    case 17:
        if (D_089CC434->vfunc_38() == 0) {
            Unk09A44C60 *m = D_09A44C60;

            if (m->unk970 == 0) {
                s32 r = m->unk18.base.result;

                if (r == 0) {
                    this->unk20 = 18;
                } else if (r == 2) {
                    restart(m, this);
                } else {
                    this->unk20 = 8;
                }
            }
        }
        break;
    case 18:
        memset(&this->unk24, 0, 0x600);
        this->unk24.base.size = 0x600;
        this->unk24.base.language = 0;
        this->unk24.base.buttonSwap = 0;
        this->unk24.base.graphicsThread = 0x2A;
        this->unk24.base.accessThread = 0x2C;
        this->unk24.base.fontThread = 0x2B;
        this->unk24.base.soundThread = 0x29;
        this->unk24.mode = 18;
        this->unk24.overwrite = 1;
        strcpy(this->unk24.gameName, D_09A62290_install_task);
        strcpy(this->unk24.saveName, D_09A622A0_install_task);
        sprintf(this->unk24.fileName, D_09A622A8_install_task, this->unk648);
        this->unk648++;
        this->unk24.dataBuf = this->unk630[this->unk644];
        this->unk24.dataSize = this->unk24.dataBufSize = this->unk63C;
        func_08816638(D_089CBBE8, this->unk24.sfoParam.title, 0x80, D_09A622B8_install_task);
        func_08816638(D_089CBBE8, this->unk24.sfoParam.savedataTitle, 0x80, D_09A622D8_install_task);
        func_08816638(D_089CBBE8, this->unk24.sfoParam.detail, 0x400, D_09A622E8_install_task);
        this->unk24.sfoParam.parentalLevel = 5;
        this->unk24.icon0FileData.buf = 0;
        this->unk24.icon0FileData.bufSize = 0;
        this->unk24.icon0FileData.size = 0;
        this->unk24.icon1FileData.buf = 0;
        this->unk24.icon1FileData.bufSize = 0;
        this->unk24.icon1FileData.size = 0;
        this->unk24.pic1FileData.buf = 0;
        this->unk24.pic1FileData.bufSize = 0;
        this->unk24.pic1FileData.size = 0;
        this->unk24.snd0FileData.buf = 0;
        this->unk24.snd0FileData.bufSize = 0;
        this->unk24.snd0FileData.size = 0;
        this->unk24.secureVersion = 0;
        if (this->unk638 < this->unk12994 - 1) {
            this->unk24.multiStatus = 2;
        } else {
            this->unk24.multiStatus = 3;
        }
        start(&this->unk24);
        this->unk20 = 19;
        break;
    case 19:
        if (this->unk638 == this->unk12994) {
            if (D_089CC434->vfunc_38() == 0) {
                Unk09A44C60 *m = D_09A44C60;

                if (m->unk970 == 0) {
                    s32 r = m->unk18.base.result;

                    if (r == 0) {
                        this->unk20 = 20;
                        this->unk678 = 1;
                    } else if (r == 2) {
                        restart(m, this);
                    } else {
                        this->unk20 = 8;
                    }
                }
            }
        } else {
            this->unk644 ^= 1;
            this->unk20 = 15;
        }
        break;
    case 20:
        if (this->unk679 != 0) {
            func_088B97A0(D_089CC434);
            func_08898748(D_09A0B540, 0x19);
            D_089CC434->unk2FBCC = 1;
            func_08882B58(D_08A62D8C, 0, 10);
            func_08804678(1, 0, 0);
            ret = 2;
        }
        break;
    case 10:
        if ((D_08A62C6C & 0x80) && this->unk650 == 0) {
            this->unk650 = 1;
            sound(0x17);
        } else if (((D_08A62C6C & 0x20) || (D_08A62C6C & 0x2000)) && this->unk650 != 0) {
            this->unk650 = 0;
            sound(0x17);
        } else if (D_08A62C6C & 0x4000) {
            if (this->unk650 != 0) {
                sound(0x13);
                this->unk20 = 11;
            } else {
                sound(0x14);
                this->unk20 = 21;
                func_08882D20(D_08A62D8C, 0, 0x19FB);
                this->unk65C = 0;
                this->unk660 = 0;
                this->unk670 = sceKernelGetSystemTimeWide();
                this->unk12998 = 600000;
                func_08804678(1, func_09A61D98_install_task, this);
                func_088B96D8(D_089CC434, 0, 0);
            }
        }
        if (this->unk20 == 10) {
            func_088BA5BC(0x10, 0x54, 0x1C0, 0x68);
            func_088BA494(0xF0, 0x70, 0x56);
            func_088BA2E0(0xB8, 0xA0, this->unk650, 1);
        }
        break;
    case 11:
        if (D_089CC434->vfunc_38() == 0 && D_09A44C60->unk970 == 0) {
            this->unk20 = 8;
        }
        break;
    case 21:
        this->unk20 = this->unk1980;
        break;
    }
    if ((u32)(this->unk20 - 14) < 6 && (D_08A62C6C & 0x2000)) {
        func_08882B58(D_08A62D8C, 0, 10);
        func_08804678(1, 0, 0);
        func_088B97A0(D_089CC434);
        sound(0x14);
        this->unk650 = 0;
        this->unk1980 = this->unk20;
        this->unk20 = 10;
    }
    if (this->unk20 >= 13) {
        func_09A61260_install_task();
    }
    return ret;
}
