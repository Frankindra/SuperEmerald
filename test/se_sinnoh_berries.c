#include "global.h"
#include "berry.h"
#include "event_data.h"
#include "test/test.h"

TEST("SE Sinnoh berries: original harvest seeds mapped SaveBlock3 plots only once")
{
    const u8 first = BERRY_TREE_SINNOH_FLOAROMATOWN_1;
    const u8 last = BERRY_TREE_SINNOH_RESORTAREA_4;
    struct BerryTree saved[BERRY_TREES_COUNT_EXT];
    bool32 wasInitialized = FlagGet(FLAG_SE_SINNOH_BERRY_TREES_INITIALIZED);
    bool32 johtoInitialized = FlagGet(FLAG_SE_JOHTO_BERRY_TREES_INITIALIZED);

    for (u32 id = first; id < BERRY_TREES_COUNT; id++)
    {
        saved[id - first] = *GetBerryTreeInfo(id);
        RemoveBerryTree(id);
    }
    FlagClear(FLAG_SE_SINNOH_BERRY_TREES_INITIALIZED);
    PlantBerryTree(first, BERRY_ID_LUM, BERRY_STAGE_PLANTED, TRUE);
    GetBerryTreeInfo(first + 1)->mulch = 1;
    SE_InitSinnohBerryTrees();
    EXPECT(FlagGet(FLAG_SE_SINNOH_BERRY_TREES_INITIALIZED));
    EXPECT_EQ(FlagGet(FLAG_SE_JOHTO_BERRY_TREES_INITIALIZED), johtoInitialized);
    EXPECT_EQ(GetBerryTypeByBerryTreeId(first), BERRY_ID_LUM);
    EXPECT_EQ(GetStageByBerryTreeId(first), BERRY_STAGE_PLANTED);
    EXPECT_EQ(GetStageByBerryTreeId(first + 1), BERRY_STAGE_NO_BERRY);
    EXPECT_EQ((u32)GetBerryTreeInfo(first + 1)->mulch, 1);
    for (u32 id = first + 2; id <= last; id++)
    {
        EXPECT(GetBerryTypeByBerryTreeId(id) != BERRY_ID_NONE);
        EXPECT_EQ(GetStageByBerryTreeId(id), BERRY_STAGE_BERRIES);
        EXPECT(GetBerryTreeInfo(id)->stopGrowth);
    }
    EXPECT_EQ(GetBerryTypeByBerryTreeId(BERRY_TREE_SINNOH_SOLACEONTOWN_1), BERRY_ID_PERSIM);
    EXPECT_EQ(GetBerryTypeByBerryTreeId(BERRY_TREE_SINNOH_ROUTE205_SOUTH_1), BERRY_ID_CHESTO);
    EXPECT_EQ(GetBerryTypeByBerryTreeId(last), BERRY_ID_GREPA);
    EXPECT_EQ(GetStageByBerryTreeId(last + 1), BERRY_STAGE_NO_BERRY);
    EXPECT_EQ(GetStageByBerryTreeId(last + 2), BERRY_STAGE_NO_BERRY);
    RemoveBerryTree(last);
    SE_InitSinnohBerryTrees();
    EXPECT_EQ(GetStageByBerryTreeId(last), BERRY_STAGE_NO_BERRY);

    for (u32 id = first; id < BERRY_TREES_COUNT; id++)
        *GetBerryTreeInfo(id) = saved[id - first];
    if (!wasInitialized)
        FlagClear(FLAG_SE_SINNOH_BERRY_TREES_INITIALIZED);
}
