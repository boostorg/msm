// Copyright 2026 Hikmetullah Cevik
// Distributed under the Boost Software License, Version 1.0.
// (See accompanying file LICENSE_1_0.txt or copy at
// http://www.boost.org/LICENSE_1_0.txt)

// This header must compile when it is the first one included
// (https://github.com/boostorg/msm/issues/267).
#include <boost/msm/back/args.hpp>

#ifndef BOOST_MSM_NONSTANDALONE_TEST
#define BOOST_TEST_MODULE self_contained_args_test
#endif
#include <boost/test/unit_test.hpp>

#include <type_traits>

BOOST_AUTO_TEST_CASE( self_contained_args_test )
{
    // args<void> with no argument is the default visitor signature
    typedef boost::msm::back::args<void> no_arg_args;
    BOOST_CHECK((std::is_same<no_arg_args::type, ::boost::function<void ()> >::value));
    BOOST_CHECK_EQUAL(static_cast<int>(no_arg_args::args_number), 0);

    typedef boost::msm::back::args<void, int> one_arg_args;
    BOOST_CHECK((std::is_same<one_arg_args::type, ::boost::function<void (int)> >::value));
    BOOST_CHECK((std::is_same<one_arg_args::argument0, int>::value));
    BOOST_CHECK_EQUAL(static_cast<int>(one_arg_args::args_number), 1);
}
