/* unit_09A64EB0: module edit_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A64EB0_edit_task.
 */
#pragma optimize_for_size off
typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    u16 id;
    u16 unk2;
    u16 ids[12];
    u8 counts[12];
} Set;

typedef struct {
    u8 unk0[8];
    u16 unk8[4][4];
    u16 unk28[4][4];
    u16 unk48[3][8];
    u16 unk78[3][6];
    u16 unk9C;
    u16 unk9E;
    Set sets[3];
    u8 unk118[4];
    u16 unk11C[8];
    u8 unk12C[8];
    s32 unk134;
    u16 unk138;
    u8 unk13A;
} Src;

typedef struct {
    u8 unk0[8];
    u16 unk8[4][4];
    u8 unk28[8];
    u16 unk30[4][4];
    u8 unk50[8];
    u16 unk58[3][8];
    u16 unk88[3][6];
    u16 unkAC;
    u16 unkAE;
    Set sets[3];
    u8 unk128[4];
    u16 unk12C[8];
    u8 unk13C[8];
    s32 unk144;
    u16 unk148;
    u8 unk14A;
} Dst;

extern void memcpy(void *, void *, s32);
extern s32 func_09A66368_edit_task(char *, u16);

void func_09A64EB0_edit_task(char *arg0, Dst *arg1, Src *arg2) {
    s32 i;
    s32 j;
    s32 i2;
    s32 j2;
    s32 i3;
    s32 j3;
    s32 i4;
    s32 j4;
    s32 i5;
    s32 j5;
    s32 i6;

    arg1->unk0[0] = arg2->unk0[0];
    arg1->unk0[1] = arg2->unk0[1];
    arg1->unk0[2] = arg2->unk0[2];
    arg1->unk0[3] = arg2->unk0[3];
    arg1->unk0[4] = arg2->unk0[4];
    arg1->unk0[5] = arg2->unk0[5];
    arg1->unk0[6] = arg2->unk0[6];
    arg1->unk0[7] = arg2->unk0[7];
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            arg1->unk8[i][j] = func_09A66368_edit_task(arg0, arg2->unk8[i][j]);
        }
    }
    for (i2 = 0; i2 < 4; i2++) {
        for (j2 = 0; j2 < 4; j2++) {
            arg1->unk30[i2][j2] = func_09A66368_edit_task(arg0, arg2->unk28[i2][j2]);
        }
    }
    for (i3 = 0; i3 < 3; i3++) {
        for (j3 = 0; j3 < 8; j3++) {
            arg1->unk58[i3][j3] = func_09A66368_edit_task(arg0, arg2->unk48[i3][j3]);
        }
    }
    for (i4 = 0; i4 < 3; i4++) {
        for (j4 = 0; j4 < 6; j4++) {
            arg1->unk88[i4][j4] = func_09A66368_edit_task(arg0, arg2->unk78[i4][j4]);
        }
    }
    arg1->unkAC = func_09A66368_edit_task(arg0, arg2->unk9C);
    arg1->unkAE = arg2->unk9E;
    for (i5 = 0; i5 < 3; i5++) {
        arg1->sets[i5].id = func_09A66368_edit_task(arg0, arg2->sets[i5].id);
        arg1->sets[i5].unk2 = arg2->sets[i5].unk2;
        for (j5 = 0; j5 < 12; j5++) {
            arg1->sets[i5].ids[j5] = func_09A66368_edit_task(arg0, arg2->sets[i5].ids[j5]);
            arg1->sets[i5].counts[j5] = arg2->sets[i5].counts[j5];
        }
    }
    arg1->unk128[0] = arg2->unk118[0];
    arg1->unk128[1] = arg2->unk118[1];
    arg1->unk128[2] = arg2->unk118[2];
    arg1->unk128[3] = arg2->unk118[3];
    for (i6 = 0; i6 < 8; i6++) {
        arg1->unk12C[i6] = func_09A66368_edit_task(arg0, arg2->unk11C[i6]);
    }
    memcpy(arg1->unk13C, arg2->unk12C, 8);
    arg1->unk144 = arg2->unk134;
    arg1->unk148 = arg2->unk138;
    arg1->unk14A = arg2->unk13A;
}
