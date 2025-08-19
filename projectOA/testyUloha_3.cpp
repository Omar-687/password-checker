// Copyright 2005, Google Inc.
// All rights reserved.

#include <iostream>
#include "gtest/gtest.h"
#include "solution2.h"

using namespace ::testing;

//3. uloha
TEST(TestyTretejUlohy, PrazdneHeslo) {
	string password = "";
	ASSERT_EQ(passwordStrength(password), "Empty password");
}
TEST(TestyTretejUlohy, JedenNepovoleneZnaky) {
	string password = " ";
	ASSERT_EQ(passwordStrength(password), "Password with not allowed character");
	password = "\"";
	ASSERT_EQ(passwordStrength(password), "Password with not allowed character");
}
TEST(TestyTretejUlohy, NepovoleneZnaky) {
	string password = "    \n\n\n\"\\\'";
	ASSERT_EQ(passwordStrength(password), "Password with not allowed character");
}
TEST(TestyTretejUlohy, VelmiSlabeHeslo) {
	string password = "5362342";
	ASSERT_EQ(passwordStrength(password), "Very weak password");
}
TEST(TestyTretejUlohy, VelmiSlabeHesloPismenove) {
	string password = "aQXXASa";
	ASSERT_EQ(passwordStrength(password), "Very weak password");
}
TEST(TestyTretejUlohy, SlabeHeslo) {
	string password = "a4Q";
	ASSERT_EQ(passwordStrength(password), "Weak password");
	password = "A4q";
	ASSERT_EQ(passwordStrength(password), "Weak password");
}
TEST(TestyTretejUlohy, SlabeHesloSNepovolenymZnakom) {
	string password = "aQXX ASa";
	ASSERT_EQ(passwordStrength(password), "Password with not allowed character");
}
TEST(TestyTretejUlohy, JednoCislo) {
	string password = "0";
	ASSERT_EQ(passwordStrength(password), "Very weak password");
}
TEST(TestyTretejUlohy, JednoPismeno) {
	string password = "Z";
	ASSERT_EQ(passwordStrength(password), "Very weak password");
}
TEST(TestyTretejUlohy, JedenZnak) {
	string password = "|";
	ASSERT_EQ(passwordStrength(password), "Weak password");
}
TEST(TestyTretejUlohy, SlabeHesloSCislami) {
	string password = "5362001241342";
	ASSERT_EQ(passwordStrength(password), "Weak password");
}
TEST(TestyTretejUlohy, SlabeHesloSPismenami) {
	string password = "AbrahamSlovak";
	ASSERT_EQ(passwordStrength(password), "Weak password");
}
TEST(TestyTretejUlohy, SlabeHesloSPismenami8) {
	string password = "AbswwAss";
	ASSERT_EQ(passwordStrength(password), "Weak password");
}
TEST(TestyTretejUlohy, SpatneLomitko) {
	string password = "\\";
	ASSERT_EQ(passwordStrength(password), "Password with not allowed character");
}
TEST(TestyTretejUlohy, VelmiSilneHeslo) {
	string password = "aad><435..,Geras";
	ASSERT_EQ(passwordStrength(password), "Very strong password");
}
TEST(TestyTretejUlohy, IbaSilneHeslo) {
    string password = "aad><435..,geras";
    ASSERT_EQ(passwordStrength(password), "Strong password");
}
TEST(TestyTretejUlohy, KratkeVelmiSilneHeslo) {
	string password = "aad><4g";
	ASSERT_EQ(passwordStrength(password), "Weak password");
}
TEST(TestyTretejUlohy, SilneHeslo) {
	string password = "AAAA7865876aad435geras";
	ASSERT_EQ(passwordStrength(password), "Strong password");
}
TEST(TestyTretejUlohy, SilneHesloSIntmZnakom) {
	string password = "AAAA7865.876aad435geras";
	ASSERT_EQ(passwordStrength(password), "Very strong password");
}

