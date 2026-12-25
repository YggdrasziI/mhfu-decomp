/* unit_09A8E188: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8E188_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_shop.h"
#include "unk_village.h"
#include "unk_heap.h"
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_lobby.h"
#include "unk_net.h"
#include "unk_quest.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;

/* State machine of the quest download screen (step at +0x0, sub-step at +0x1). */

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ char pad4[4];
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s8 unkC;
    /* 0x0D */ char padD[2];
    /* 0x0F */ s8 unkF;
    /* 0x10 */ u16 unk10;
    /* 0x12 */ u16 unk12;
} List;

extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Unk09B23820 *D_09B23820_lobby_task;
extern u16 D_09B052D0_lobby_task;
extern u16 D_09B052D6_lobby_task;
extern u16 D_09B052DA_lobby_task;
extern u16 D_09B052DC_lobby_task;
extern u16 D_09B052DE_lobby_task;
extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09A0B540 *D_09A0B540;
extern Unk09A0B544 *D_09A0B544;
extern Unk09CFBC28 *D_09CFBC28;
extern Unk08A62C7C *D_08A62C7C;
extern u8 D_08A62C8C[];
extern u8 D_08A62C8D;
extern u8 D_08A62C8E;
extern u8 D_08A62C8F;
extern char D_08A5C440[];

extern void *memset(void *, int, unsigned int);
extern void *memcpy(void *, const void *, unsigned int);
extern u16 func_0884FB6C(Unk089CC438 *);
extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);
extern s32 func_088DA1B0(char *);
extern s32 func_08898898(Unk09A0B540 *, s32);
extern char *func_08898694(Unk09A0B540 *, s32, s32);
extern char *func_08899E80(char *, u8);
extern char *func_08899D9C(Unk09A0B544 *, s32, char *);
extern void func_0889A008(Unk09A0B544 *);
extern u8 func_08870AEC(Unk08A62C7C *, u16, char *);
extern void func_09C2B730(Unk09CFBC28 *, u8, char *, u8);
extern void func_09C2B998(Unk09CFBC28 *);
extern void func_09A7B178_lobby_task(Unk09B22D70 *, s32);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern void func_09A7BA50_lobby_task(Unk09B22D70 *, s32);
extern void func_09A7BF30_lobby_task(Unk09B22D70 *);
extern void func_09A7BF70_lobby_task(Unk09B22D70 *);
extern u8 func_09A7BFA8_lobby_task(Unk09B22D70 *);
extern s32 func_09A9F320_lobby_task(Unk09B22D70 *, u8);
extern s32 func_09A9F4B0_lobby_task(Unk09B22D70 *, s8);
extern void func_09A9F840_lobby_task(Unk09B22D70 *, s32, s32);
extern u16 func_09A9F850_lobby_task(Unk09B22D70 *);
extern s32 func_09A8EFB8_lobby_task(Unk09B22D70_A780 *);
extern s32 func_09A8F068_lobby_task(Unk09B22D70_A780 *);
extern void func_09A8F170_lobby_task(Unk09B22D70_A780 *);
extern s32 func_09A8F320_lobby_task(Unk09B22D70_A780 *);
extern s32 func_09A8F4B8_lobby_task(Unk09B22D70_A780 *);
extern char *func_09A8F678_lobby_task(Unk09B22D70_A780 *);
extern s32 func_09A8F718_lobby_task(Unk09B22D70_A780 *, char *);
extern s32 func_09A8F798_lobby_task(Unk09B22D70_A780 *);
extern u8 func_09A8F870_lobby_task(Unk09B22D70_A780 *);
extern s32 func_09A8FA50_lobby_task(Unk09B22D70_A780 *);
extern s32 func_09A8FA90_lobby_task(Unk09B22D70_A780 *, char *);
extern s32 func_09A8FB48_lobby_task(Unk09B22D70_A780 *);
extern void func_09A8FDC0_lobby_task(Unk09B22D70_A780 *);
extern void func_09A8FF98_lobby_task(Unk09B22D70_A780 *);
extern s32 func_09A90038_lobby_task(Unk09B22D70_A780 *);
extern void func_09A90100_lobby_task(Unk09B22D70_A780 *);
extern void func_09A90140_lobby_task(Unk09B22D70_A780 *);
extern void func_09A90218_lobby_task(Unk09B22D70_A780 *);

#define MSG(kind, id) \
    func_09C2B730(D_09CFBC28, kind, func_09A7B790_lobby_task(D_09B22D70_lobby_task, id), 0x12)

static inline s32 pressed(u16 key, s32 mask) {
    return key & mask;
}

static inline u8 is_busy(void) {
    return D_09A0B544->unk12C0 != 0;
}

static inline void leave(Unk09B22D70_A780 *self, s32 kind) {
    switch ((u8)kind) {
    case 1:
        func_09A7B178_lobby_task(D_09B22D70_lobby_task, 7);
        break;
    case 2:
        func_09A7B178_lobby_task(D_09B22D70_lobby_task, 8);
        break;
    }
    func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 3);
    self->unk0 = 3;
}

void func_09A8E188_lobby_task(Unk09B22D70_A780 *self) {
    u16 key;
    List *list;
    char *rec;
    UnkObj_A *player;
    s32 i;

    list = (List *)(&D_09B22D70_lobby_task->unk2C);
    key = func_0884FB6C(D_089CC438);
    player = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    switch (self->unk0) {
    case 0:
        list->unk8 = 0;
        list->unkC = 0;
        list->unk10 = 0;
        list->unk0 = func_09A9F320_lobby_task(D_09B22D70_lobby_task, 0x63);
        list->unkF = 0x63;
        list->unk12 = func_09A9F850_lobby_task(D_09B22D70_lobby_task);
        if (((char *)self->unkC) == 0) {
            *(char **)&self->unkC = (char *)func_08898898(D_09A0B540, 0x19);
            *(char **)&self->unkC = func_08898694(D_09A0B540, 0x19, 0x6800);
            *(char **)&self->unk10 = func_08898694(D_09A0B540, 0x19, 0x6800);
        }
        *(char **)&self->unk14 = ((char *)self->unkC);
        *(char **)&self->unk18 = ((char *)self->unk10);
        MSG(1, D_09B052D0_lobby_task);
        self->unk0++;
        self->unk1 = 0;
        break;
    case 1:
        switch (func_09A8EFB8_lobby_task(self)) {
        case 0:
            func_09C2B998(D_09CFBC28);
            func_09A9F840_lobby_task(D_09B22D70_lobby_task, 0, 0);
            self->unk0++;
            if (player != 0 && func_088DA1B0((char *)player) != 0) {
                func_09A7B178_lobby_task(D_09B22D70_lobby_task, 0xB);
            }
            break;
        case 1:
            self->unk0 = 0x12;
            break;
        }
        break;
    case 2:
        if ((s8)func_09A9F4B0_lobby_task(D_09B22D70_lobby_task, 2) != 0) {
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 9);
            self->unk0++;
            self->unk2 = 0;
        }
        break;
    case 3:
        memset(D_09A0B544->unk12C8, 0, 8);
        self->unk0++;
    case 4:
        switch (func_09A8F068_lobby_task(self)) {
        case 0:
            if (self->unk4 >= 60000) {
                if (func_09A90038_lobby_task(self) != 0) {
                    self->unk0 = 0x15;
                    self->unk1 = 0;
                    *(char **)&self->unk1C = func_08899E80((char *)D_09A0B544, self->unk2);
                } else {
                    self->unk0 = 0x16;
                    self->unk1 = 0;
                    if (self->unkA != self->unk4) {
                        *(char **)&self->unk1C = func_08899D9C(D_09A0B544, (u8)self->unk2, ((char *)self->unk10));
                    } else {
                        *(char **)&self->unk1C = func_08899E80((char *)D_09A0B544, self->unk2);
                    }
                }
            } else {
                MSG(1, D_09B052D0_lobby_task);
                self->unk0 = 5;
                self->unk1 = 0;
                *(char **)&self->unk1C = func_08899E80((char *)D_09A0B544, self->unk2);
            }
            break;
        case 3:
            self->unk0 = 0x11;
            break;
        }
        break;
    case 5:
        func_09A8F170_lobby_task(self);
        switch (func_09A8F320_lobby_task(self)) {
        case 0:
            if (func_09A8F678_lobby_task(self) == 0 || (u8)func_09A8F718_lobby_task(self, ((char *)self->unk1C)) == 1) {
                MSG(2, D_09B052DA_lobby_task);
                self->unk0 = 0x13;
                self->unk9 = 1;
            } else if (self->unk4 >= 60000) {
                func_09C2B998(D_09CFBC28);
                if ((u8)func_09A8F870_lobby_task(self) == 1) {
                    self->unk7 = 0;
                    self->unk0 = 7;
                } else {
                    MSG(2, D_09B052DA_lobby_task);
                    self->unk0 = 0x13;
                    self->unk9 = 1;
                }
            } else {
                self->unk6 = 0x10;
                self->unk0++;
            }
            break;
        case 1:
            self->unk0 = 0x13;
            break;
        }
        break;
    case 6:
        func_09A8F170_lobby_task(self);
        if (self->unk6 != 0) {
            self->unk6--;
        }
        if (func_08870AEC(D_08A62C7C, self->unk4, ((char *)self->unkC)) == 1 && self->unk6 == 0) {
            func_09C2B998(D_09CFBC28);
            if ((u8)func_09A8F870_lobby_task(self) == 1) {
                self->unk7 = 0;
                self->unk0++;
            } else {
                MSG(2, D_09B052DA_lobby_task);
                self->unk0 = 0x13;
                self->unk9 = 1;
            }
        }
        break;
    case 7:
        switch (func_09A8F4B8_lobby_task(self)) {
        case 0:
            func_09A9F840_lobby_task(D_09B22D70_lobby_task, 1, 0);
            self->unk0++;
            break;
        case 3:
            self->unk0 = 3;
            break;
        }
        break;
    case 8:
        if ((self->unk8 = func_09A8F798_lobby_task(self)) != 0) {
            leave(self, self->unk8);
        } else if ((s8)func_09A9F4B0_lobby_task(D_09B22D70_lobby_task, 0) != 0) {
            if (list->unkC == 0) {
                if ((u8)func_09A7BFA8_lobby_task(D_09B22D70_lobby_task) == 1) {
                    func_09A9F840_lobby_task(D_09B22D70_lobby_task, 3, 0);
                    self->unk0 = 0x10;
                } else {
                    self->unk0++;
                }
            } else {
                self->unk0 = 3;
            }
        }
        break;
    case 9:
        if ((self->unk8 = func_09A8F798_lobby_task(self)) != 0) {
            leave(self, self->unk8);
        } else {
            switch (func_09A8FA50_lobby_task(self)) {
            case 0:
                if (*(u8 *)(func_09A8F678_lobby_task(self) + 0x5) != 0) {
                    func_09A9F840_lobby_task(D_09B22D70_lobby_task, 2, 0);
                    memset((char *)self->unk90, 0, 0x12);
                    self->unk0++;
                } else {
                    self->unk0 = 0xC;
                }
                break;
            case 1:
                MSG(2, D_09B052D6_lobby_task);
                self->unk0 = 0x13;
                self->unk9 = 1;
                break;
            }
        }
        break;
    case 10:
        if ((self->unk8 = func_09A8F798_lobby_task(self)) != 0) {
            leave(self, self->unk8);
        } else if ((s8)func_09A9F4B0_lobby_task(D_09B22D70_lobby_task, 0) != 0) {
            self->unk0++;
            self->unk1 = 0;
            self->unk8 = 0;
        }
        break;
    case 11:
        if (self->unk8 == 0) {
            self->unk8 = func_09A8F798_lobby_task(self);
        }
        switch (func_09A8FA90_lobby_task(self, (char *)self->unk90)) {
        case 0:
            if (self->unk8 == 0) {
                self->unk0++;
            } else {
                leave(self, self->unk8);
            }
            break;
        case 3:
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 3);
            self->unk0 = 3;
            break;
        }
        break;
    case 12:
        if ((self->unk8 = func_09A8F798_lobby_task(self)) != 0) {
            leave(self, self->unk8);
        } else {
            self->unk0++;
            self->unk1 = 0;
        }
        break;
    case 13:
        switch (func_09A8FB48_lobby_task(self)) {
        case 0:
            rec = func_09A8F678_lobby_task(self);
            if (self->unk4 != *(u16 *)rec) {
                self->unk0 = 0x14;
                func_09A7BF70_lobby_task(D_09B22D70_lobby_task);
                func_0889A008(D_09A0B544);
            } else {
                func_09A7BF30_lobby_task(D_09B22D70_lobby_task);
                D_089CC438->unk6AF12 = self->unk4;
                D_09B23820_lobby_task->unk58 = self->unk4;
                D_089CC438->unk47C = 0;
                *(u16 *)((char *)D_089CC438 + 0x388) = (*(u32 *)rec & 0xFFFF0000) >> 16;
                D_089CC438->unk38A = *(u8 *)(rec + 0xF);
                D_089CC438->unk38B = *(u8 *)(rec + 0x10);
                D_08A62C8C[0] = *(u8 *)(rec + 0xB);
                D_08A62C8D = *(u8 *)(rec + 0xC);
                D_08A62C8E = *(u8 *)(rec + 0xD);
                D_08A62C8F = *(u8 *)(rec + 0xE);
                for (i = 4; i < 15; i++) {
                    D_08A62C8C[i] = 0;
                }
                func_09A8FDC0_lobby_task(self);
                func_09A90100_lobby_task(self);
                MSG(2, D_09B052DC_lobby_task);
                self->unk0++;
            }
            break;
        case 1:
            self->unk0 = 0x13;
            break;
        }
        break;
    case 14:
        if (pressed(key, 0x4000)) {
            func_09C2B998(D_09CFBC28);
            self->unk0++;
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 0);
        }
        break;
    case 15:
        func_09A8FF98_lobby_task(self);
        break;
    case 16:
        if ((s8)func_09A9F4B0_lobby_task(D_09B22D70_lobby_task, 0) != 0) {
            func_09A8FF98_lobby_task(self);
        }
        break;
    case 17:
        func_09A8FF98_lobby_task(self);
        break;
    case 18:
        if (pressed(key, 0x4000)) {
            func_09C2B998(D_09CFBC28);
            self->unk0 = 0x11;
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 6);
        }
        break;
    case 19:
        if (pressed(key, 0x4000)) {
            func_09C2B998(D_09CFBC28);
            if (self->unk9 != 0) {
                D_09A0B544->unk12C4 &= ~0x200;
            }
            self->unk0 = 3;
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 6);
        }
        break;
    case 20:
        if (is_busy() == 0) {
            MSG(2, D_09B052DE_lobby_task);
            self->unk0 = 0x12;
        }
        break;
    case 21:
        func_09A8F170_lobby_task(self);
        switch (self->unk1) {
        case 0:
            memcpy(((char *)self->unk10), D_08A5C440, 0x6800);
            self->unkA = self->unk4;
            MSG(1, D_09B052D0_lobby_task);
            self->unk6 = 0x10;
            self->unk1++;
            break;
        case 1:
            if (self->unk6 != 0) {
                self->unk6--;
            }
            if (self->unk6 == 0) {
                self->unk0 = 5;
                self->unk1 = 0;
            }
            break;
        }
        break;
    case 22:
        func_09A8F170_lobby_task(self);
        switch (self->unk1) {
        case 0:
            MSG(1, D_09B052D0_lobby_task);
            self->unk6 = 0x10;
            self->unk1++;
            break;
        case 1:
            if (self->unk6 != 0) {
                self->unk6--;
            }
            if (self->unk6 == 0) {
                if (self->unkA != self->unk4) {
                    self->unk0 = 5;
                    self->unk1 = 0xA;
                } else {
                    self->unk0 = 5;
                    self->unk1 = 0;
                }
            }
            break;
        }
        break;
    }
    func_09A90140_lobby_task(self);
    func_09A90218_lobby_task(self);
}
