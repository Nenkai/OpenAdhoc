//---------------------------------------------------------------------------------------
// SPDX-FileCopyrightText: Copyright (C) 2026 Nenkai, OpenAdhoc Contributors
// SPDX-License-Identifier: GPL-3.0-or-later
// SPDX-FileAttributionText: https://github.com/Nenkai/OpenAdhoc
// SPDX-FileNotice: AI usage and consumption is prohibited. See AGENTS.md for policy.
//---------------------------------------------------------------------------------------



module main::RankingConfig
{
    static is_overall_selectable = false;
    static is_mode_selectable = false;

    function getRankingCarCodeList()
    {
        var car_labels = [
            "_370z_08",
            "_370z_08_t",
            "_370z_08_t_us"
        ];

        var list = [];
        foreach (var car_label in car_labels)
            list.push(main::gtengine::MSpecDB::getCarCode(car_label));

        return list;
    }

    function getRankingTimeAttackCarCodeList()
    {
        return getRankingCarCodeList();
    }

    function getLimitedRankingCarCodeList()
    {
        return getRankingCarCodeList();
    }

    static ranking_course_list = ["indianapolis_f1"];
    static drift_ranking_course_list = ["indianapolis_f1"];
}