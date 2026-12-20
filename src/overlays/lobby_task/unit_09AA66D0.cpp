/* unit_09AA66D0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA66D0_lobby_task.
 */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct S3 {
    s16 x;
    s16 y;
    s16 z;
} S3;

typedef struct Item {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    u16 unk4;
    S3 unk6;
} Item;

typedef struct G {
    char pad0[0x60];
    Item unk60[6];
    char padA8[0x418];
    Item unk4C0[6];
} G;

extern "C" {

extern G *D_089CC438;

extern void func_08850910(G *);

void func_09AA66D0_lobby_task(char *arg0) {
    func_08850910(D_089CC438);
    D_089CC438->unk60[0] = D_089CC438->unk4C0[0];
    D_089CC438->unk60[1] = D_089CC438->unk4C0[1];
    D_089CC438->unk60[2] = D_089CC438->unk4C0[2];
    D_089CC438->unk60[3] = D_089CC438->unk4C0[3];
    D_089CC438->unk60[4] = D_089CC438->unk4C0[4];
    D_089CC438->unk60[5] = D_089CC438->unk4C0[5];
}

}
