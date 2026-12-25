/* unit_089A8870: module boot (ULES01213), data 0x089A8870-0x089A88A0
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; element types from the code's accesses, raw words elsewhere.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;

char D_089A8870[4] __attribute__((aligned(8))) = "%s";

s16 D_089A8874[1] = {
    64,
};

s16 D_089A8876[1] __attribute__((aligned(2))) = {
    96,
};

u16 D_089A8878[2] = {
    316, 128,
};

u16 D_089A887C[2] = {
    316, 160,
};

s16 D_089A8880[1] = {
    64,
};

s16 D_089A8882[1] __attribute__((aligned(2))) = {
    192,
};

u16 D_089A8884[2] = {
    400, 192,
};

u16 D_089A8888[1] = {
    0x0070,
};

u16 D_089A888A[1] __attribute__((aligned(2))) = {
    0x0078,
};

u16 D_089A888C[1] = {
    0x0080,
};

u16 D_089A888E[1] __attribute__((aligned(2))) = {
    0x007E,
};

s16 D_089A8890[1] = {
    224,
};

s16 D_089A8892[1] __attribute__((aligned(2))) = {
    128,
};

s16 D_089A8894[1] = {
    224,
};

s16 D_089A8896[1] __attribute__((aligned(2))) = {
    160,
};

u16 D_089A8898[1] = {
    0x013C,
};

u16 D_089A889A[1] __attribute__((aligned(2))) = {
    0x0090,
};

u16 D_089A889C[1] = {
    0x000F,
};

u16 D_089A889E[1] __attribute__((aligned(2))) = {
    0x000A,
};
