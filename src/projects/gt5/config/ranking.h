//---------------------------------------------------------------------------------------
// SPDX-FileCopyrightText: Copyright (C) 2026 Nenkai, OpenAdhoc Contributors
// SPDX-License-Identifier: GPL-3.0-or-later
// SPDX-FileAttributionText: https://github.com/Nenkai/OpenAdhoc
// SPDX-FileNotice: AI usage and consumption is prohibited. See AGENTS.md for policy.
//---------------------------------------------------------------------------------------



module main::RankingConfig
{
    function getRankingCarCodeList()
    {
        return main::StaticConfig::getUserCarCodeList();
    }

    function getRankingTimeAttackCarCodeList()
    {
        var option = main::GAME_STATUS.user_profile.option;
        if (option.kiosk_mode)
        {
            if (option.limit_demo_to_favorite_car_only && option.hasFavoriteDemoCar())
                return option.getFavoriteDemoCars();
        }

        return main::StaticConfig::getRankingTimeAttackCarCodeList();
    }

    function getLimitedRankingCarCodeList()
    {
        var list = getRankingCarCodeList();
        var option = main::GAME_STATUS.user_profile.option;
        if (option.kiosk_mode)
        {
            if (option.limit_favorite_car_only && option.hasFavoriteCar())
            {
                var favs = option.getFavoriteCars();
                var all = list;
                list = [];

                foreach (var code in all)
                {
                    if (favs.indexOf(code) >= 0)
                        list.push(code);
                }
            }
        }

        if (option.limit_tuner != "")
        {
            var all = list;
            list = [];

            foreach (var code in all)
            {
                var tuner_code = main::gtengine::MSpecDB::getTunerCode(code);
                if (tuner_code == option.limit_tuner)
                    list.push(code);
            }
        }

        return list;
    }

    static ranking_course_list = [
        "highspeedring",
        "r_highspeedring",
        "daytona",
        "daytona_road",
        "new_fisco",
        "new_fisco_gt",
        "eiger_short",
        "r_eiger_short",
        "suzuka",
        "suzuka_east",
        "london",
        "r_london"
    ];

    static drift_ranking_course_list = [
        "highspeedring",
        "r_highspeedring",
        "daytona_road",
        "new_fisco",
        "new_fisco_gt",
        "eiger_short",
        "r_eiger_short",
        "suzuka",
        "suzuka_east",
        "london",
        "r_london"
    ];
}