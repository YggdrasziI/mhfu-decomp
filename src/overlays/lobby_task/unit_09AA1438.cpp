/* unit_09AA1438: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA1438_lobby_task.
 */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    s16 v[3];
} Slots;

typedef struct {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    u16 unk4;
    Slots unk6;
} Rec;

extern char *D_089CC438;
extern char *D_09B23690_lobby_task;

extern "C" {
extern void func_08850910(char *);
extern void func_09A7D290_lobby_task(char *);
}

/* Copies the six equipped records from +0x4C0 to +0x60. */
extern "C" void func_09AA1438_lobby_task(char *arg0) {
    func_08850910(D_089CC438);
    *(Rec *)(D_089CC438 + 0x60) = *(Rec *)(D_089CC438 + 0x4C0);
    *(Rec *)(D_089CC438 + 0x6C) = *(Rec *)(D_089CC438 + 0x4CC);
    *(Rec *)(D_089CC438 + 0x78) = *(Rec *)(D_089CC438 + 0x4D8);
    *(Rec *)(D_089CC438 + 0x84) = *(Rec *)(D_089CC438 + 0x4E4);
    *(Rec *)(D_089CC438 + 0x90) = *(Rec *)(D_089CC438 + 0x4F0);
    *(Rec *)(D_089CC438 + 0x9C) = *(Rec *)(D_089CC438 + 0x4FC);
    func_09A7D290_lobby_task(D_09B23690_lobby_task);
}
