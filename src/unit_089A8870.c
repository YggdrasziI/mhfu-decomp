/* unit_089A8870: module boot (ULES01213), data 0x089A8870-0x089A88A0
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; element types from the code's accesses, raw words elsewhere.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;

char D_089A8870[4] __attribute__((aligned(8))) = "%s";

u16 D_089A8874[1] = {
    0x0040,
};

u16 D_089A8876[1] __attribute__((aligned(2))) = {
    0x0060,
};

u32 D_089A8878[1] = {
    0x0080013C,
};

u32 D_089A887C[1] = {
    0x00A0013C,
};

u16 D_089A8880[1] = {
    0x0040,
};

u16 D_089A8882[1] __attribute__((aligned(2))) = {
    0x00C0,
};

u32 D_089A8884[1] = {
    0x00C00190,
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

u16 D_089A8890[1] = {
    0x00E0,
};

u16 D_089A8892[1] __attribute__((aligned(2))) = {
    0x0080,
};

u16 D_089A8894[1] = {
    0x00E0,
};

u16 D_089A8896[1] __attribute__((aligned(2))) = {
    0x00A0,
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
