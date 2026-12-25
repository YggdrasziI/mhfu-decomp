/* unit_09A64248: module edit_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A64248_edit_task.
 */
#include "unk_empty.h"
#include "unk_game.h"
#pragma optimize_for_size off
typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    u16 from;
    u16 to;
} Conv;

typedef struct {
    u8 unk0;
    u8 type;
    u16 id;
    u16 unk4;
    u16 slots[3];
} Rec;

extern Conv D_09A67568_edit_task[];
extern Conv D_09A675B8_edit_task[];
extern Conv D_09A67608_edit_task[];
extern Conv D_09A67658_edit_task[];
extern Conv D_09A676B0_edit_task[];
extern Conv D_09A67718_edit_task[];
extern Conv D_09A67768_edit_task[];
extern Conv D_09A677B8_edit_task[];
extern Conv D_09A67808_edit_task[];
extern Conv D_09A67858_edit_task[];
extern Unk08A62C54 *D_08A62C54;
extern Unk089CC438 *D_089CC438;
extern void memset(void *, s32, s32);
extern s32 func_09A66368_edit_task(char *, u16);
extern u16 func_08853ABC(Unk089CC438 *, s32, u16, u16);
extern s32 func_0885DD38(Unk08A62C54 *, Rec *);
extern void func_0884FBA4(Unk089CC438 *, s32);

void func_09A64248_edit_task(char *arg0, Rec *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 i;
    s32 m;
    Conv *conv;
    s32 j;
    s32 k;
    u32 limit;
    u16 n;

    for (i = 0; i < arg2; i++) {
        if (arg1->id != 0) {
            if ((u8) arg3 != (u8) arg4) {
                switch (arg1->type) {
                    case 0:
                        if (arg4 == 0) {
                            conv = D_09A676B0_edit_task;
                            n = 0x19;
                        } else {
                            conv = D_09A67858_edit_task;
                            n = 0x16;
                        }
                        break;
                    case 1:
                        if (arg4 == 0) {
                            conv = D_09A67568_edit_task;
                            n = 0x14;
                        } else {
                            conv = D_09A67718_edit_task;
                            n = 0x14;
                        }
                        break;
                    case 2:
                        if (arg4 == 0) {
                            conv = D_09A675B8_edit_task;
                            n = 0x14;
                        } else {
                            conv = D_09A67768_edit_task;
                            n = 0x14;
                        }
                        break;
                    case 3:
                        if (arg4 == 0) {
                            conv = D_09A67608_edit_task;
                            n = 0x14;
                        } else {
                            conv = D_09A677B8_edit_task;
                            n = 0x14;
                        }
                        break;
                    case 4:
                        if (arg4 == 0) {
                            conv = D_09A67658_edit_task;
                            n = 0x16;
                        } else {
                            conv = D_09A67808_edit_task;
                            n = 0x14;
                        }
                        break;
                    default:
                        conv = 0;
                        n = 0;
                        break;
                }
                for (j = 0; j < n; j++) {
                    if (arg1->id == conv->from) {
                        if (conv->to != 0xFFFF) {
                            arg1->id = conv->to;
                        } else if (arg5 != 0) {
                            Rec rec;

                            rec.type = arg1->type;
                            rec.id = arg1->id;
                            rec.unk4 = arg1->unk4;
                            rec.slots[0] = 0;
                            rec.slots[1] = 0;
                            rec.slots[2] = 0;
                            func_0884FBA4(D_089CC438, func_0885DD38(D_08A62C54, &rec));
                            for (k = 0; k < 3; k++) {
                                if (arg1->slots[k] != 0) {
                                    func_08853ABC(D_089CC438, func_09A66368_edit_task(arg0, arg1->slots[k]), 1, 0xFFFF);
                                }
                            }
                            memset(arg1, 0, 0xC);
                        }
                        break;
                    }
                    conv++;
                }
            }
            for (m = 0; m < 3; m++) {
                if (arg1->slots[m] != 0) {
                    arg1->slots[m] = func_09A66368_edit_task(arg0, arg1->slots[m]);
                }
            }
            switch (arg1->type) {
                case 0:
                    limit = 0x137;
                    break;
                case 1:
                    limit = 0x146;
                    break;
                case 2:
                    limit = 0x136;
                    break;
                case 3:
                    limit = 0x130;
                    break;
                case 4:
                    limit = 0x12E;
                    break;
                case 5:
                    limit = 0x258;
                    break;
                case 6:
                    limit = 0xAA;
                    break;
            }
            if (arg1->id >= limit) {
                arg1->id = 0;
            }
        }
        arg1++;
    }
}
