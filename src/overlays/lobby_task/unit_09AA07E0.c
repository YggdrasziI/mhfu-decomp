/* unit_09AA07E0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA07E0_lobby_task.
 */
#include "unk_empty.h"
#include "unk_lobby.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    char *name;
    char *text;
    s16 state;
    u16 kind;
    u16 id;
    u16 padE;
} Entry;

typedef struct {
    char *unk0;
    char *unk4;
    char *unk8;
    void *unkC;
    Entry *unk10;
    u16 *unk14;
    s32 unk18;
    char pad1C[4];
    s8 unk20;
    s8 unk21;
    s8 unk22;
    s8 unk23;
    s8 unk24;
    s8 unk25;
    s8 unk26;
    s8 unk27;
    s8 unk28;
    s8 unk29;
    s8 unk2A;
    char pad2B[7];
    s16 unk32;
    s16 unk34;
    s16 unk36;
    s16 unk38;
    s16 unk3A;
    s16 unk3C;
    char pad3E[2];
    s32 unk40;
    s32 unk44;
    s32 unk48;
    s32 unk4C;
    char pad50[0x1C];
    Entry unk6C[0x4ED];
} Menu;

typedef struct {
    u8 unk0;
    u8 kind;
    u16 id;
    u16 unk4[4];
} Rec; /* 0xC */

typedef struct {
    char pad0[0x548];
    Rec rec[1];
} Game;

extern Unk089CC438 *D_089CC438;
extern Unk08A62C54 *D_08A62C54;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u16 D_09B0520E_lobby_task;
extern u16 D_09B05210_lobby_task;
extern u16 D_09B05218_lobby_task;

extern s32 func_0885E718(Unk08A62C54 *, Rec *);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);

void func_09AA07E0_lobby_task(Menu *arg0) {
    Entry *e = &arg0->unk10[arg0->unk40];
    Rec *rec = &((Game *)D_089CC438)->rec[arg0->unk40];

    arg0->unk28 = 0;
    arg0->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B0520E_lobby_task);
    if (e->name == 0) {
        arg0->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05218_lobby_task);
    }
    if (func_0885E718(D_08A62C54, rec) != 0) {
        arg0->unk28 = 1;
        arg0->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05210_lobby_task);
    }
}
