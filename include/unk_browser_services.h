/* Arguments of the services that the page browser asks of the game
 * (func_09A97748_download_task): those with a pointer, shared by the service and its
 * callers. The type names are descriptive, not the original ones. */

#ifndef UNK_BROWSER_SERVICES_H
#define UNK_BROWSER_SERVICES_H

/* Service 2: memory from the game's heap */
typedef struct AllocArg {
    /* 0x0 */ int size;
    /* 0x4 */ char *ptr;
} AllocArg;

/* Services 0xA and 0xB write a quest slot, 0x12 reads its names */
typedef struct QuestArg {
    /* 0x0 */ int index;
    /* 0x4 */ char *data;
    /* 0x8 */ char *name;
    /* 0xC */ char *info;
} QuestArg;

#endif
