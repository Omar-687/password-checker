// Copyright 2005, Google Inc.
// All rights reserved.

#include <iostream>
#include "gtest/gtest.h"
#include "solution2.h"

using namespace ::testing;


//2. Uloha
TEST(TestyDruhejUlohy, numberOfAllDigitsVRetazci) {
	string retazec = " wqd q01q2345qw 678qwd 9   ";
	ASSERT_EQ(numberOfCharactersOfCertainType(retazec, DIGIT), 10);
}

TEST(TestyDruhejUlohy, retazecBezCislic) {
	string retazec = " askoknopwejw;e qwo qwp' qwf qwpf   ";
	ASSERT_EQ(numberOfCharactersOfCertainType(retazec, DIGIT), 0);
}

TEST(TestyDruhejUlohy, numberOfAllAlphasNula) {
	string retazec = "0123\n456\f\t789";
	ASSERT_EQ(numberOfAll_LETTERS(retazec), 0);
}

TEST(TestyDruhejUlohy, numberOfAll_LETTERS) {
	string retazec = "wev AOPJ JCP s";
	ASSERT_EQ(numberOfAll_LETTERS(retazec), 11);
}

TEST(TestyDruhejUlohy, ibaMedzery) {
	string retazec = "                ";
	ASSERT_EQ(numberOfAll_LETTERS(retazec), 0);
}
TEST(TestyDruhejUlohy, spatneLomitko) {
	string retazec = "a\\\\\\\\b";
	ASSERT_TRUE(containsNotAllowedCharacter(retazec));
}
TEST(TestyDruhejUlohy, textSMedzerou) {
	string retazec = "a b";
	ASSERT_TRUE(containsNotAllowedCharacter(retazec));
}
TEST(TestyDruhejUlohy, BezVelkychPismen) {
  string retazec = "askok234235*()*()213 asada;;;-/";
  ASSERT_EQ(numberOfCharactersOfCertainType(retazec, CAPITAL_LETTER), 0);
}

TEST(TestyDruhejUlohy, PocetVelkychPismen) {
  ASSERT_EQ(numberOfCharactersOfCertainType("wev AOPJ JCP s", CAPITAL_LETTER), 7);
}

TEST(TestyDruhejUlohy, PocetPismen) {
  ASSERT_EQ(numberOfAll_LETTERS("wev AOPJ JCP s"), 11);
}

TEST(TestyDruhejUlohy, pocetVelkychPismen4) {
    string retazec = "askOk234235*Q()*()213 Asada;;B;-/";
    ASSERT_EQ(numberOfCharactersOfCertainType(retazec, CAPITAL_LETTER), 4);
}
TEST(TestyDruhejUlohy, pocetPovolenychZnakov) {
	string retazec = " askok234\\2\n35*()*()2 \t13 asada;;;-/   ";
	auto pocetNepovolenychZnakov = 0;
	auto retazecSize = retazec.size();
	for (unsigned int i = 0; i < retazecSize; i++) {
		if (typeOfCharacter(retazec[i]) == NOT_ALLOWED) {
			pocetNepovolenychZnakov++;
		}
	}
	ASSERT_EQ(pocetNepovolenychZnakov, 9);
	ASSERT_EQ(retazecSize - pocetNepovolenychZnakov, 30);
}

TEST(TestyDruhejUlohy, pocetNePovolenychZnakov) {
	string retazec = " \\\n \t   ";
	auto pocetNepovolenychZnakov = 0;
	for (unsigned int i = 0; i < retazec.size(); i++) {
		if (typeOfCharacter(retazec[i]) == NOT_ALLOWED) {
			pocetNepovolenychZnakov++;
		}
	}
	ASSERT_EQ(pocetNepovolenychZnakov, 8);
}

TEST(TestyDruhejUlohy, pocetInychZnakov) {
	string retazec = " askok234235*()*()213 asada;;;-/   ";
	ASSERT_EQ(numberOfCharactersOfCertainType(retazec, OTHER), 11);
}

TEST(TestyDruhejUlohy, bezInychZnakov) {
	string retazec = " askok   234235213 \\\n \t \r\" asada   ";
	ASSERT_EQ(numberOfCharactersOfCertainType(retazec, OTHER), 0);
}

TEST(TestyDruhejUlohy, numberOfAllDigits10000) {
  string retazec = "";
  for (unsigned int i = 0; i < 1000; i++)	{
    retazec += "xx0123ab4567x89cd";
  }
  ASSERT_EQ(numberOfCharactersOfCertainType(retazec, DIGIT), 10000);
}
