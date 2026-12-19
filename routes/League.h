#pragma once

#include <string>

enum class ELeague
{
    ChampionsLeague = 1,
    PremierLeague,
    LaLiga,
    SerieA,
    Bundesliga,
    Ligue1,
    NationsLeague,
    CoppaItalia,
    SuperCupItalia,
    SuperCupFrance,
    SuperCupSpain,
    EFLCup,
    CopaDelRey,
    EuropaLeague,
    ConferenceLeague,
    ClubWorldCup,
    CommunityShield,
    UEFASuperCup,
    DFLSuperCup,
    UEFAWorldClubQualification,
    DFBPokal,
    CoupeDeFrance,
    FACup,
    WorldCup,
    End = WorldCup,

    // Other
    EnglandNationalLeague = 1000,
    CzechChanceLiga,
    SaudiArabiaProLeague,
    EnglandChampionship,
    ArmeniaPremierLeague,
    DenmarkSuperliga,
    SaudiArabiaDivision1,
    AlgeriaLigue1,
    Poland2Liga,
    UkrainePremierLeague,
    Austria2Liga,
    GreeceSuperLeague,
    Turkey1Lig,
    TurkeySuperLig,
    HungaryNB1
};

enum class ELeagueType 
{
    StandartLeague,
    KnockOutLeague
};

enum class ELeagueStatus 
{
    NotReady,
    Ready
};

class League
{
public:
    static std::string ToString(ELeague league);
};

ELeague ApiLeagueToLeagueId(int leagueApiId);
int elTorneoLeagueIdToApiFootball(ELeague league);