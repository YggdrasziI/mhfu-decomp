/* unit_089B2A58: module boot (ULES01213), data 0x089B2A58-0x089B2B34
 * Bounds (hypothesis): initialised data between two pointers to members, which their units write;
 * one global per label.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef signed short s16;
typedef float f32;

extern s16 D_089B2A68[12];
extern s16 D_089B2A80[8];
extern s16 D_089B2A90[12];
extern s16 D_089B2AA8[10];
extern s16 D_089B2ABC[12];

char D_089B2A58[16] = "fakeRofsSema";

s16 D_089B2A68[12] = {
    0, 24, 48, -2, 72, 24, 96, 120,
    144, 0, 168, -1,
};

s16 D_089B2A80[8] = {
    72, 96, 120, 216, 0, 360, -1, 0,
};

s16 D_089B2A90[12] = {
    192, 240, 96, 312, 168, 216, 264, 216,
    0, 336, -1, 0,
};

s16 D_089B2AA8[10] = {
    192, 96, 312, 168, 96, 0, 120, 24,
    -1, 0,
};

s16 D_089B2ABC[12] = {
    192, 96, 312, 144, 192, 96, 264, 216,
    0, 336, 24, -1,
};

void *D_089B2AD4[7] = {
    D_089B2A68, D_089B2A68, D_089B2A80, D_089B2A90,
    D_089B2AA8, D_089B2ABC, D_089B2A68,
};

s16 D_089B2AF0[8] = {
    194, 194, 314, 218, 266, 194, 194, 0,
};

f32 D_089B2B00[12] = {
    0.0f, 0.5f, 0.866f, 1.0f,
    0.866f, 0.5f, 0.0f, -0.5f,
    -0.866f, -1.0f, -0.866f, -0.5f,
};

s16 D_089B2B30[2] = {
    128, 0,
};
