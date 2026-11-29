#pragma once

namespace golos { namespace chain {

    static const uint32_t max_witnesses_oct26_from_block = 104756294;

    static const uint32_t max_witnesses_flex_from_block = 106214358; // 5 Dec 2026 20:00 MSK +- 3 sec

    enum class max_witnesses_limit {
        fixed, // old
        oct26,
        flex // after November 2026
    };

} } // namespace golos::chain