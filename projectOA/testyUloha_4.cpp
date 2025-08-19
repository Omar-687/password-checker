// Copyright 2005, Google Inc.
// All rights reserved.

#include <iostream>
#include "gtest/gtest.h"
#include "solution2.h"

using namespace ::testing;

TEST(TestyStvrtejUlohy, PocetA) {
	ASSERT_EQ(maximumOccurrencesOfOneCharacter("d ea b c b aaaa d"), 6);
}
TEST(TestyStvrtejUlohy, IbaMedzery3) {
	ASSERT_EQ(maximumOccurrencesOfOneCharacter("   "), 3);
}
TEST(TestyStvrtejUlohy, PrazdnyRetazec0) {
	ASSERT_EQ(maximumOccurrencesOfOneCharacter(""), 0);
}
TEST(TestyStvrtejUlohy, Cislice1) {
	ASSERT_EQ(maximumOccurrencesOfOneCharacter("+1234567.890/-*;"), 1);
}
TEST(TestyStvrtejUlohy, VselicoX) {
	ASSERT_EQ(maximumOccurrencesOfOneCharacter("DELL, Microsoft, Apple."), 2);
}

TEST(TestyStvrtejUlohy, VelmiDlhyText) {
	string text0 = "Lorem Ipsum is simply dummy text of the printing and typesetting industry."
		"Lorem Ipsum has been the industry's standard dummy text ever since the 1500s, when an "
		"unknown printer took a galley of type and scrambled it to make a type specimen book. "
		"It has survived not only five centuries, but also the leap into electronic typesetting, "
		"remaining essentially unchanged. It was popularised in the 1960s with the release of "
		"Letraset sheets containing Lorem Ipsum passages, and more recently with desktop"
		"publishing software like Aldus PageMaker including versions of Lorem Ipsum."

		"It is a long established fact that a reader will be distracted by the readable content "
		"of a page when looking at its layout.The point of using Lorem Ipsum is that it has a "
		"more - or - less normal distribution of letters, as opposed to using "
		"Content here, content here, making it look like readable English. "
		"Many desktop publishing packages and web page editors now use Lorem Ipsum as their"
		"default model text, and a search for lorem ipsum will uncover many web sites still "
		"in their infancy.Various versions have evolved over the years, sometimes by accident, "
		"sometimes on purpose(injected humour and the like)."
		"It is a long established fact that a reader will be distracted by the readable content "
		"of a page when looking at its layout.The point of using Lorem Ipsum is that it has a "
		"more - or - less normal distribution of letters, as opposed to using "
		"Content here, content here, making it look like readable English. "
		"Many desktop publishing packages and web page editors now use Lorem Ipsum as their"
		"default model text, and a search for lorem ipsum will uncover many web sites still "
		"in their infancy.Various versions have evolved over the years, sometimes by accident, "
		"sometimes on purpose(injected humour and the like)."
		"It is a long established fact that a reader will be distracted by the readable content "
		"of a page when looking at its layout.The point of using Lorem Ipsum is that it has a "
		"more - or - less normal distribution of letters, as opposed to using "
		"Content here, content here, making it look like readable English. "
		"Many desktop publishing packages and web page editors now use Lorem Ipsum as their"
		"default model text, and a search for lorem ipsum will uncover many web sites still "
		"in their infancy.Various versions have evolved over the years, sometimes by accident, "
		"sometimes on purpose(injected humour and the like).";
	ASSERT_EQ(maximumOccurrencesOfOneCharacter(text0), 397);
}
TEST(TestyStvrtejUlohy, VelmiDlhyText10krat) {
	string text0 = "Lorem Ipsum is simply dummy text of the printing and typesetting industry."
		"Lorem Ipsum has been the industry's standard dummy text ever since the 1500s, when an "
		"unknown printer took a galley of type and scrambled it to make a type specimen book. "
		"It has survived not only five centuries, but also the leap into electronic typesetting, "
		"remaining essentially unchanged. It was popularised in the 1960s with the release of "
		"Letraset sheets containing Lorem Ipsum passages, and more recently with desktop"
		"publishing software like Aldus PageMaker including versions of Lorem Ipsum."

		"It is a long established fact that a reader will be distracted by the readable content "
		"of a page when looking at its layout.The point of using Lorem Ipsum is that it has a "
		"more - or - less normal distribution of letters, as opposed to using "
		"Content here, content here, making it look like readable English."
		"Many desktop publishing packages and web page editors now use Lorem Ipsum as their"
		"default model text, and a search for lorem ipsum will uncover many web sites still "
		"in their infancy.Various versions have evolved over the years, sometimes by accident, "
		"sometimes on purpose(injected humour and the like)."
		"It is a long established fact that a reader will be distracted by the readable content "
		"of a page when looking at its layout.The point of using Lorem Ipsum is that it has a "
		"more - or - less normal distribution of letters, as opposed to using "
		"Content here, content here, making it look like readable English."
		"Many desktop publishing packages and web page editors now use Lorem Ipsum as their"
		"default model text, and a search for lorem ipsum will uncover many web sites still "
		"in their infancy.Various versions have evolved over the years, sometimes by accident, "
		"sometimes on purpose(injected humour and the like)."
		"It is a long established fact that a reader will be distracted by the readable content "
		"of a page when looking at its layout.The point of using Lorem Ipsum is that it has a "
		"more - or - less normal distribution of letters, as opposed to using "
		"Content here, content here, making it look like readable English."
		"Many desktop publishing packages and web page editors now use Lorem Ipsum as their"
		"default model text, and a search for lorem ipsum will uncover many web sites still "
		"in their infancy.Various versions have evolved over the years, sometimes by accident, "
		"sometimes on purpose(injected humour and the like).";
	string text = "";
	for (unsigned int i = 0; i < 10; i++) {
		text += text0;
	}
	ASSERT_EQ(maximumOccurrencesOfOneCharacter(text), 3940);
}
TEST(TestyStvrtejUlohy, VelmiSlabeOpakovaneQ) {
	string heslo = "QQQQaQQ";
	ASSERT_EQ(adaptedPasswordStrength(heslo), "Very weak password");
}
TEST(TestyStvrtejUlohy, SlabeHesloOpakovane) {
	string heslo = "a4a";
	ASSERT_EQ(adaptedPasswordStrength(heslo), "Very weak password");
}
TEST(TestyStvrtejUlohy, SlabeHesloNeopakovane) {
	string heslo = "a4Q";
	ASSERT_EQ(adaptedPasswordStrength(heslo), "Weak password");
}
TEST(TestyStvrtejUlohy, OpakovaneSNepovolenymZnakom) {
	string heslo = "XXXX AXa";
	ASSERT_EQ(adaptedPasswordStrength(heslo), "Password with not allowed character");
}
TEST(TestyStvrtejUlohy, OpakovanyJedenZnak) {
	string heslo = "||";
	ASSERT_EQ(adaptedPasswordStrength(heslo), "Very weak password");
}
TEST(TestyStvrtejUlohy, SlabeHesloSCislamiOpakovane6) {
	string heslo = "53620016666666666";
	ASSERT_EQ(adaptedPasswordStrength(heslo), "Very weak password");
}
TEST(TestyStvrtejUlohy, SlabeHesloSPismenamiOpakovanea) {
	string heslo = "AbraahaamSlovaaaakaaaaa";
	ASSERT_EQ(adaptedPasswordStrength(heslo), "Very weak password");
}
TEST(TestyStvrtejUlohy, SlabeSMenejAkoPolovicous) {
	string heslo = "AbswwAss";
	ASSERT_EQ(adaptedPasswordStrength(heslo), "Weak password");
}
TEST(TestyStvrtejUlohy, SlabeHesloSViacs) {
	string heslo = "AsswsAss";
	ASSERT_EQ(adaptedPasswordStrength(heslo), "Very weak password");
}
TEST(TestyStvrtejUlohy, VelmiSilneHesloOpakovane) {
	string heslo = "aad><435geras<<<<<<<<<<<<<<<<<";
	ASSERT_EQ(adaptedPasswordStrength(heslo), "Weak password");
}
TEST(TestyStvrtejUlohy, KratkeVelmiSilneHesloOpakovane) {
	string heslo = "aad1>>>>>";
	ASSERT_EQ(adaptedPasswordStrength(heslo), "Weak password");
}
