// Copyright (c) 2014-2018 The Dash Core developers
// Copyright (c) 2020 The Mystery developers
// Distributed under the MIT software license, see the accompanying
// file COPYING or http://www.opensource.org/licenses/mit-license.php.

#include "chainparams.h"
#include "validation.h"

#include "test/test_mystery.h"

#include <boost/test/unit_test.hpp>

BOOST_FIXTURE_TEST_SUITE(subsidy_tests, TestingSetup)

BOOST_AUTO_TEST_CASE(block_subsidy_test)
{
    const auto chainParams = CreateChainParams(CBaseChainParams::MAIN);

    uint32_t nPrevBits;
    int32_t nPrevHeight;
    CAmount nSubsidy;

    // details for block 0 (subsidy returned will be for block 1)
    nPrevBits = 0x1e00ffff;
    nPrevHeight = 0;
    nSubsidy = GetBlockSubsidy(nPrevBits, nPrevHeight, chainParams->GetConsensus(), false);
    BOOST_CHECK_EQUAL(nSubsidy, 44444444400ULL);

    // details for block 999999 (subsidy returned will be for block 1000000)
    nPrevBits = 0x1e00ffff;
    nPrevHeight = 999999;
    nSubsidy = GetBlockSubsidy(nPrevBits, nPrevHeight, chainParams->GetConsensus(), false);
    BOOST_CHECK_EQUAL(nSubsidy, 44444444400ULL);

    // first subsidy reduction happens here
    // details for block 1000000 (subsidy returned will be for block 1000001)
    nPrevBits = 0x1e00ffff;
    nPrevHeight = 1000000;
    nSubsidy = GetBlockSubsidy(nPrevBits, nPrevHeight, chainParams->GetConsensus(), false);
    BOOST_CHECK_EQUAL(nSubsidy, 22222222200ULL);
}

BOOST_AUTO_TEST_SUITE_END()
