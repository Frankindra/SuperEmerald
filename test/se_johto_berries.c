#include "global.h"
#include "berry.h"
#include "event_data.h"
#include "test/test.h"

TEST("SE Johto berries: one initial harvest preserves existing plants and mulch")
{
    const u8 first = BERRY_TREE_JOHTO_CHERI_2;
    const u8 last = BERRY_TREE_JOHTO_ROUTE_118_SITRUS_1;
    struct BerryTree saved[BERRY_TREE_JOHTO_ROUTE_118_SITRUS_1 - BERRY_TREE_JOHTO_CHERI_2 + 1];
    bool32 wasInitialized = FlagGet(FLAG_SE_JOHTO_BERRY_TREES_INITIALIZED);

    for (u32 id = first; id <= last; id++)
    {
        saved[id - first] = *GetBerryTreeInfo(id);
        RemoveBerryTree(id);
    }
    FlagClear(FLAG_SE_JOHTO_BERRY_TREES_INITIALIZED);
    PlantBerryTree(BERRY_TREE_JOHTO_PECHA_2, BERRY_ID_LUM, BERRY_STAGE_PLANTED, TRUE);
    GetBerryTreeInfo(BERRY_TREE_JOHTO_ORAN_1)->mulch = 1;
    SE_InitJohtoBerryTrees();
    EXPECT(FlagGet(FLAG_SE_JOHTO_BERRY_TREES_INITIALIZED));
    EXPECT_EQ(GetBerryTypeByBerryTreeId(BERRY_TREE_JOHTO_CHERI_2), BERRY_ID_CHERI);
    EXPECT_EQ(GetStageByBerryTreeId(BERRY_TREE_JOHTO_CHERI_2), BERRY_STAGE_BERRIES);
    EXPECT(GetBerryTreeInfo(BERRY_TREE_JOHTO_CHERI_2)->stopGrowth);
    EXPECT_EQ(GetBerryTypeByBerryTreeId(BERRY_TREE_JOHTO_PECHA_2), BERRY_ID_LUM);
    EXPECT_EQ(GetStageByBerryTreeId(BERRY_TREE_JOHTO_PECHA_2), BERRY_STAGE_PLANTED);
    EXPECT_EQ(GetStageByBerryTreeId(BERRY_TREE_JOHTO_ORAN_1), BERRY_STAGE_NO_BERRY);
    EXPECT_EQ((u32)GetBerryTreeInfo(BERRY_TREE_JOHTO_ORAN_1)->mulch, 1);
    EXPECT_EQ(GetBerryTypeByBerryTreeId(last), BERRY_ID_SITRUS);
    // Picking/clearing a seeded tree and playing again must not generate another one.
    RemoveBerryTree(BERRY_TREE_JOHTO_CHERI_2);
    SE_InitJohtoBerryTrees();
    EXPECT_EQ(GetStageByBerryTreeId(BERRY_TREE_JOHTO_CHERI_2), BERRY_STAGE_NO_BERRY);

    for (u32 id = first; id <= last; id++)
        *GetBerryTreeInfo(id) = saved[id - first];
    if (!wasInitialized)
        FlagClear(FLAG_SE_JOHTO_BERRY_TREES_INITIALIZED);
}
