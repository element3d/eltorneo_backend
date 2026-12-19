#include "League.h"

std::string League::ToString(ELeague league)
{
    switch (league)
    {
    case ELeague::ChampionsLeague:
        return "Champions League";
    case ELeague::PremierLeague:
        break;
    case ELeague::LaLiga:
        break;
    case ELeague::SerieA:
        break;
    case ELeague::Bundesliga:
        break;
    case ELeague::Ligue1:
        break;
    default:
        break;
    }
}

ELeague ApiLeagueToLeagueId(int leagueApiId)
{
	if (leagueApiId == 2) return ELeague::ChampionsLeague; // Champions league
	if (leagueApiId == 3) return ELeague::EuropaLeague; // Europa league
	if (leagueApiId == 848) return ELeague::ConferenceLeague; // Conference league

	if (leagueApiId == 39) return ELeague::PremierLeague; // Premier league
	if (leagueApiId == 135) return ELeague::SerieA; // Serie A
	if (leagueApiId == 140) return ELeague::LaLiga; // LaLiga
	if (leagueApiId == 78) return ELeague::Bundesliga; // Bundesliga
	if (leagueApiId == 61) return ELeague::Ligue1; // Ligue1

	if (leagueApiId == 5) return ELeague::NationsLeague; // Nations League
	if (leagueApiId == 137) return ELeague::CoppaItalia; // Coppa Italia
	if (leagueApiId == 143) return ELeague::CopaDelRey; // CopaDelRey
	if (leagueApiId == 15) return ELeague::ClubWorldCup; // ClubWorldCup
	if (leagueApiId == 32) return ELeague::UEFAWorldClubQualification; // ClubWorldCup
	if (leagueApiId == 66) return ELeague::CoupeDeFrance; // ClubWorldCup
	if (leagueApiId == 45) return ELeague::FACup; // FACup
	if (leagueApiId == 1) return ELeague::WorldCup; // FACup

	// Other
	if (leagueApiId == 43) return ELeague::EnglandNationalLeague;
	if (leagueApiId == 345) return ELeague::CzechChanceLiga;
	if (leagueApiId == 307) return ELeague::SaudiArabiaProLeague;
	if (leagueApiId == 40) return ELeague::EnglandChampionship;
	if (leagueApiId == 342) return ELeague::ArmeniaPremierLeague;
	if (leagueApiId == 119) return ELeague::DenmarkSuperliga;
	if (leagueApiId == 308) return ELeague::SaudiArabiaDivision1;
	if (leagueApiId == 186) return ELeague::AlgeriaLigue1;
	if (leagueApiId == 109) return ELeague::Poland2Liga;
	if (leagueApiId == 333) return ELeague::UkrainePremierLeague;
	if (leagueApiId == 219) return ELeague::Austria2Liga;
	if (leagueApiId == 197) return ELeague::GreeceSuperLeague;
	if (leagueApiId == 204) return ELeague::Turkey1Lig;
	if (leagueApiId == 203) return ELeague::TurkeySuperLig;
	if (leagueApiId == 271) return ELeague::HungaryNB1;


	return ELeague::End;
}

int elTorneoLeagueIdToApiFootball(ELeague league)
{
	switch (league)
	{
	case ELeague::ChampionsLeague:
		return 2;
		break;
	case ELeague::PremierLeague:
		return 39;
		break;
	case ELeague::LaLiga:
		return 140;
		break;
	case ELeague::SerieA:
		return 135;
		break;
	case ELeague::Bundesliga:
		return 78;
		break;
	case ELeague::Ligue1:
		return 61;
		break;
	case ELeague::NationsLeague:
		return 5;
	case ELeague::CoppaItalia:
		return 137;
	case ELeague::SuperCupItalia:
		return 547;
	case ELeague::SuperCupFrance:
		return 526;
	case ELeague::SuperCupSpain:
		return 556;
	case ELeague::EFLCup:
		return 48;
	case ELeague::CopaDelRey:
		return 143;
	case ELeague::EuropaLeague:
		return 3;
	case ELeague::ConferenceLeague:
		return 848;
	case ELeague::ClubWorldCup:
		return 15;
	case ELeague::CommunityShield:
		return 528;
	case ELeague::UEFASuperCup:
		return 531;
	case ELeague::DFLSuperCup:
		return 529;
	case ELeague::UEFAWorldClubQualification:
		return 32;
	case ELeague::DFBPokal:
		return 81;
	case ELeague::CoupeDeFrance:
		return 66;
	case ELeague::FACup:
		return 45;
	case ELeague::WorldCup:
		return 1;


	// Other
	case ELeague::EnglandNationalLeague:
		return 43;
	case ELeague::CzechChanceLiga:
		return 345;
	case ELeague::SaudiArabiaProLeague:
		return 307;
	case ELeague::EnglandChampionship:
		return 40;
	case ELeague::ArmeniaPremierLeague:
		return 342;
	case ELeague::DenmarkSuperliga:
		return 119;
	case ELeague::SaudiArabiaDivision1:
		return 308;
	case ELeague::AlgeriaLigue1:
		return 186;
	case ELeague::Poland2Liga:
		return 109;
	case ELeague::UkrainePremierLeague:
		return 333;
	case ELeague::Austria2Liga:
		return 219;
	case ELeague::GreeceSuperLeague:
		return 197;
	case ELeague::Turkey1Lig:
		return 204;
	case ELeague::TurkeySuperLig:
		return 203;
	case ELeague::HungaryNB1:
		return 271;
	default:
		break;
	}
	return 0;
}
