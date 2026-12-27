/* Tables of the module game_sub (unit_09CD3258) read by BOOT.BIN and by the other modules. */
#ifndef UNK_AREA_TABLES_H
#define UNK_AREA_TABLES_H

/* the areas of one kind of stage (func_088C722C) */
typedef struct {
    /* 0x0 */ int count;
    /* 0x4 */ unsigned short *areas;
} Unk09CE4708;

/* (func_09A63A98_game_task) */
typedef struct {
    /* 0x0 */ unsigned short unk0;
    /* 0x2 */ unsigned short unk2;
} Unk09CE4848;

/* closed by the area 0xFFFF (func_09A64F58_game_task) */
typedef struct {
    /* 0x0 */ unsigned short area;
    /* 0x2 */ unsigned short unk2;
    /* 0x4 */ unsigned short unk4;
    /* 0x6 */ unsigned char unk6;
} Unk09CE4C78;

/* (func_09A648F0_game_task) */
typedef struct {
    /* 0x0 */ unsigned short unk0;
    /* 0x2 */ unsigned short unk2;
} Unk09CE4E50;

/* closed by the area 0xFFFF (func_09A64EB0_game_task) */
typedef struct {
    /* 0x0 */ unsigned short area;
    /* 0x4 */ unsigned char *list;
} Unk09CE4F10;

/* closed by the identifier 0xFF (func_08872444) */
typedef struct {
    /* 0x0 */ unsigned char id;
    /* 0x1 */ unsigned char bit;
    /* 0x2 */ unsigned short lists[6]; /* numbers in D_09CDD850 */
} Unk09CDE6C0;

#endif
