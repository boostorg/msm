// Copyright 2026 Hikmetullah Cevik
// Distributed under the Boost Software License, Version 1.0.
// (See accompanying file LICENSE_1_0.txt or copy at
// http://www.boost.org/LICENSE_1_0.txt)

// This header must compile when it is the first one included:
// it wraps std::inner_product, std::partial_sum and std::adjacent_difference.
#include <boost/msm/front/euml/transformation.hpp>

#ifndef BOOST_MSM_NONSTANDALONE_TEST
#define BOOST_TEST_MODULE self_contained_euml_transformation_test
#endif
#include <boost/test/unit_test.hpp>

#include <type_traits>

BOOST_AUTO_TEST_CASE( self_contained_euml_transformation_test )
{
    // the eUML wrappers of the <numeric> algorithms are declared
    BOOST_CHECK((!std::is_same<boost::msm::front::euml::InnerProduct_<>,
                               boost::msm::front::euml::PartialSum_<> >::value));
    BOOST_CHECK((!std::is_same<boost::msm::front::euml::PartialSum_<>,
                               boost::msm::front::euml::AdjacentDifference_<> >::value));
}
