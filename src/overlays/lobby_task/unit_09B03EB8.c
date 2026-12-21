/* unit_09B03EB8: module lobby_task (ULES01213), data 0x09B03EB8-0x09B04130
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; element types from the code's accesses, raw words elsewhere.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;

extern u32 D_09B03F28_lobby_task[6];
extern char D_09B22D78_lobby_task[];
extern char D_09B22DD0_lobby_task[];
extern char D_09B22E78_lobby_task[];
extern char D_09B22F20_lobby_task[];
extern char D_09B23170_lobby_task[];
extern char D_09B23218_lobby_task[];

u8 D_09B03EB8_lobby_task[8] __attribute__((aligned(8))) = {
    0x02, 0x03, 0x00, 0x07, 0x05, 0x00, 0x00, 0x00,
};

u16 D_09B03EC0_lobby_task[44] = {
    0x1522, 0x1522, 0x152C, 0x1527, 0x151D, 0x1527, 0x1522, 0x1522,
    0x152C, 0x1527, 0x151D, 0x1527, 0x1524, 0x1524, 0x152E, 0x1529,
    0x151F, 0x1529, 0x1523, 0x1523, 0x152D, 0x1528, 0x151E, 0x1528,
    0x1526, 0x1526, 0x1530, 0x152B, 0x1521, 0x152B, 0x1525, 0x1525,
    0x152F, 0x152A, 0x1520, 0x152A, 0x1522, 0x1522, 0x152C, 0x1527,
    0x151D, 0x1527, 0x0000, 0x0000,
};

u16 D_09B03F18_lobby_task[8] = {
    0x12AD, 0x12AD, 0x12AF, 0x12AE, 0x12B1, 0x12B0, 0x12AD, 0x0000,
};

u32 D_09B03F28_lobby_task[6] = {
    (u32)&D_09B22D78_lobby_task, (u32)&D_09B22DD0_lobby_task, (u32)&D_09B22E78_lobby_task, (u32)&D_09B22F20_lobby_task,
    (u32)&D_09B23170_lobby_task, (u32)&D_09B23218_lobby_task,
};

u32 D_09B03F40_lobby_task[1] = {
    0x00000001,
};

u32 D_09B03F44_lobby_task[1] = {
    0x00000000,
};

u32 D_09B03F48_lobby_task[1] = {
    0x00000000,
};

u32 D_09B03F4C_lobby_task[1] = {
    0x00000000,
};

u32 D_09B03F50_lobby_task[1] = {
    0x00015F90,
};

u32 D_09B03F54_lobby_task[1] = {
    (u32)&D_09B03F28_lobby_task,
};

u16 D_09B03F58_lobby_task[1] = {
    0x0001,
};

u8 D_09B03F5A_lobby_task[1] __attribute__((aligned(1))) = {
    0x01,
};

u8 D_09B03F5B_lobby_task[1] __attribute__((aligned(1))) = {
    0x00,
};

u8 D_09B03F5C_lobby_task[1] = {
    0x02,
};

u8 D_09B03F5D_lobby_task[1] __attribute__((aligned(1))) = {
    0x00,
};

u8 D_09B03F5E_lobby_task[1] __attribute__((aligned(1))) = {
    0x01,
};

u8 D_09B03F5F_lobby_task[1] __attribute__((aligned(1))) = {
    0x00,
};

u32 D_09B03F60_lobby_task[1] = {
    0x00000000,
};

u16 D_09B03F64_lobby_task[1] = {
    0x0000,
};

u16 D_09B03F66_lobby_task[1] __attribute__((aligned(2))) = {
    0x0000,
};

u32 D_09B03F68_lobby_task[1] = {
    0x00000000,
};

u16 D_09B03F6C_lobby_task[1] = {
    0x0000,
};

u16 D_09B03F6E_lobby_task[5] __attribute__((aligned(2))) = {
    0x0000, 0x0000, 0x0000, 0x0000, 0x0000,
};

u32 D_09B03F78_lobby_task[76] = {
    0xFF0C0011, 0x466D0800, 0xC1400000, 0x454F8000,
    0x00008000, 0xFF0C002E, 0x4646B800, 0x00000000,
    0x461E3800, 0x0000A000, 0xFF0C0042, 0x450FC000,
    0x00000000, 0x44960000, 0x0000B1C7, 0x000C008B,
    0x46207800, 0xC3480000, 0x46327000, 0x00003555,
    0xFF030055, 0x45871000, 0x00000000, 0x45B21000,
    0x00008000, 0x0302008B, 0x460E9800, 0xC42F0000,
    0x460EA800, 0x000038E4, 0xFF06000D, 0x4596D800,
    0x00000000, 0x45B90000, 0x00008000, 0x02060042,
    0x44E38000, 0x00000000, 0x44728000, 0x000038E4,
    0xFF06002E, 0x4636D000, 0x00000000, 0x45CB2000,
    0x00002000, 0x0106008B, 0x463B8000, 0xC2480000,
    0x4636D000, 0x0000C001, 0xFF060042, 0x450FC000,
    0x00000000, 0x44960000, 0x0000B1C7, 0xFF06002E,
    0x4636D000, 0x00000000, 0x45CB2000, 0x00002000,
    0xFF06000D, 0x4596D800, 0x00000000, 0x45B90000,
    0x00008000, 0xFF020055, 0x45871000, 0x00000000,
    0x45B21000, 0x00008000, 0xFF030055, 0x45871000,
    0x00000000, 0x45B21000, 0x00008000, 0x00000000,
};

u16 D_09B040A8_lobby_task[2] = {
    0x008B, 0x0000,
};

u32 D_09B040AC_lobby_task[25] = {
    0x460E9800, 0xC42F0000, 0x460EA800, 0x000038E4,
    0x0000008B, 0x46156800, 0xC465C000, 0x4602E000,
    0x00000000, 0x0000008B, 0x462D4000, 0xC0000000,
    0x463D6400, 0x00008000, 0x00000055, 0x45A92000,
    0x00000000, 0x458B5800, 0x00000000, 0x0000008B,
    0x46037800, 0xC42F0000, 0x46185000, 0x00003555,
    0x00000000,
};

char D_09B04110_lobby_task[8] = "%d";

u8 D_09B04118_lobby_task[24] = {
    0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF,
    0xFF, 0xFF, 0xFF, 0xC0, 0x80, 0x40, 0x00, 0x00, 0x40, 0x80, 0xC0, 0xFF,
};
