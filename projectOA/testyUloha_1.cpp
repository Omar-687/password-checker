// Copyright 2005, Google Inc.
// All rights reserved.

#include <iostream>
#include "gtest/gtest.h"
#include "solution2.h"

using namespace ::testing;

//Uloha 1.
TEST(TestyPrvejUlohy, 1jeCislica) {
	ASSERT_EQ(typeOfCharacter('1'), DIGIT);
}
TEST(TestyPrvejUlohy, 0jeCislica) {
	ASSERT_EQ(typeOfCharacter('0'), DIGIT);
}
TEST(TestyPrvejUlohy, 9jeCislica) {
	ASSERT_EQ(typeOfCharacter('9'), DIGIT);
}
TEST(TestyPrvejUlohy, xNiejeCislica) {
	ASSERT_FALSE(typeOfCharacter('x') == DIGIT);
}
TEST(TestyPrvejUlohy, minusNiejeCislica) {
  ASSERT_FALSE(typeOfCharacter('-') == DIGIT);
}
TEST(TestyPrvejUlohy, koniecNiejeCislica) {
	ASSERT_FALSE(typeOfCharacter('\0') == DIGIT);
}
TEST(TestyPrvejUlohy, AjePismeno) {
	ASSERT_EQ(typeOfCharacter('A'), CAPITAL_LETTER);
}
TEST(TestyPrvejUlohy, xjePismeno) {
	ASSERT_EQ(typeOfCharacter('x'), SMALL_LETTER);
}
TEST(TestyPrvejUlohy, ZjeVelkePismeno) {
    ASSERT_EQ(typeOfCharacter('Z'), CAPITAL_LETTER);
}
TEST(TestyPrvejUlohy, wNieJeVelkePismeno) {
    ASSERT_FALSE(typeOfCharacter('w') == CAPITAL_LETTER);
}
TEST(TestyPrvejUlohy, aJePismeno) {
  ASSERT_EQ(typeOfCharacter('a'), SMALL_LETTER);
}
TEST(TestyPrvejUlohy, koniecNiejePismeno) {
	ASSERT_FALSE(typeOfCharacter('\0') == SMALL_LETTER);
}
TEST(TestyPrvejUlohy, 5NiejePismeno) {
	ASSERT_FALSE(typeOfCharacter('5') == SMALL_LETTER);
}
TEST(TestyPrvejUlohy, MedzeraNiejePismeno) {
	ASSERT_FALSE(typeOfCharacter(' ') == SMALL_LETTER);
}
TEST(TestyPrvejUlohy, novyRiadokNiejePismeno) {
	ASSERT_FALSE(typeOfCharacter('\n') == OTHER);
}
TEST(TestyPrvejUlohy, povolenyZnak) {
	ASSERT_FALSE(typeOfCharacter('a') == OTHER);
}
TEST(TestyPrvejUlohy, medzera) {
	ASSERT_EQ(typeOfCharacter(' '), NOT_ALLOWED);
}
TEST(TestyPrvejUlohy, novyRiadok) {
	ASSERT_EQ(typeOfCharacter('\n'), NOT_ALLOWED);
}
TEST(TestyPrvejUlohy, tabulator) {
	ASSERT_EQ(typeOfCharacter('\t'), NOT_ALLOWED);
}
TEST(TestyPrvejUlohy, koniecRetazca) {
	ASSERT_EQ(typeOfCharacter('\0'), NOT_ALLOWED);
}
TEST(TestyPrvejUlohy, bodkaIny) {
  ASSERT_EQ(typeOfCharacter('.'), OTHER);
}
TEST(TestyPrvejUlohy, qIny) {
  ASSERT_FALSE(typeOfCharacter('q') == OTHER);
}
TEST(TestyPrvejUlohy, medzeraIny) {
  ASSERT_FALSE(typeOfCharacter(' ') == OTHER);
}
TEST(TestyPrvejUlohy, nepovolenyZnak) {
  ASSERT_FALSE(typeOfCharacter('a') == OTHER);
}
