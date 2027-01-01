#include "global.h"
#include "battle_frontier.h"
#include "battle_tower.h"
#include "easy_chat.h"
#include "se_frontier_speeches.h"
#include "constants/battle_frontier.h"
#include "constants/easy_chat.h"
#include "data/battle_frontier/se_frontier_speeches_es.h"

static const u8 *LookupTrainerTable(const u16 *words, const struct BattleFrontierTrainer *table, u32 count, const u8 *const (*speeches)[3])
{
    u32 i;
    const u8 *base = (const u8 *)table;
    const u8 *end = (const u8 *)(table + count);
    const u8 *ptr = (const u8 *)words;
    u32 offset;
    u32 fieldOff;

    if (ptr < base || ptr >= end)
        return NULL;

    offset = (u32)(ptr - base);
    i = offset / sizeof(struct BattleFrontierTrainer);
    if (i >= count)
        return NULL;

    fieldOff = offset % sizeof(struct BattleFrontierTrainer);
    if (fieldOff == offsetof(struct BattleFrontierTrainer, speechBefore))
        return speeches[i][0];
    if (fieldOff == offsetof(struct BattleFrontierTrainer, speechWin))
        return speeches[i][1];
    if (fieldOff == offsetof(struct BattleFrontierTrainer, speechLose))
        return speeches[i][2];

    return NULL;
}

const u8 *SE_GetNaturalFrontierSpeech(const u16 *words)
{
    const u8 *hit;
    u32 i, j;

    if (words == NULL)
        return NULL;

    hit = LookupTrainerTable(words, gBattleFrontierTrainers, ARRAY_COUNT(sFrontierSpeechesEs), sFrontierSpeechesEs);
    if (hit != NULL)
        return hit;

    hit = LookupTrainerTable(words, gSlateportBattleTentTrainers, ARRAY_COUNT(sSlateportTentSpeechesEs), sSlateportTentSpeechesEs);
    if (hit != NULL)
        return hit;

    hit = LookupTrainerTable(words, gVerdanturfBattleTentTrainers, ARRAY_COUNT(sVerdanturfTentSpeechesEs), sVerdanturfTentSpeechesEs);
    if (hit != NULL)
        return hit;

    hit = LookupTrainerTable(words, gFallarborBattleTentTrainers, ARRAY_COUNT(sFallarborTentSpeechesEs), sFallarborTentSpeechesEs);
    if (hit != NULL)
        return hit;

    // Fallback: match recurrent PWT speech tuples by Easy Chat word codes
    for (i = 0; i < ARRAY_COUNT(sPwtSpeechesEs); i++)
    {
        bool32 match = TRUE;
        for (j = 0; j < 6; j++)
        {
            if (words[j] != sPwtSpeechesEs[i].words[j])
            {
                match = FALSE;
                break;
            }
        }
        if (match)
            return sPwtSpeechesEs[i].text;
    }

    return NULL;
}
