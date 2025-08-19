// Copyright 2005, Google Inc.
// All rights reserved.

#include <iostream>
#include "gtest/gtest.h"
#include "solution2.h"

using namespace ::testing;

TEST(TestyPiatejUlohy, ZakodovaniePrazdnehoHesla) {
	string heslo = "";
	ASSERT_EQ(encryptPassword(heslo), "");
}
TEST(TestyPiatejUlohy, ZakodovanieHeslaAlternativa) {
    string heslo = "Alternativa";
    ASSERT_EQ(encryptPassword(heslo), "Bnwiwocwmab");
}
TEST(TestyPiatejUlohy, ZakodovanieHeslaAbCdEfGhIjKl) {
    string heslo = "AbCdEfGhIjKl";
    ASSERT_EQ(encryptPassword(heslo), "BdFhJgIkMoLn");
}
TEST(TestyPiatejUlohy, ZakodovanieHeslaViacSlov) {
    string heslo = "2. Co to moze byt - alebo nebyt - za kodovanie ?!!!!???";
    ASSERT_EQ(encryptPassword(heslo), "2. Gt vr rpbh gzv - bnhft phfdu - eb nsipxdrnf ?!!!!???");
}
TEST(TestyPiatejUlohy, ZakodovanieHesla) {
    string heslo =  "abcdefgh" ;
    auto enc = encryptPassword(heslo);
	ASSERT_NE(encryptPassword(heslo), heslo);
}
TEST(TestyPiatejUlohy, decryptPassword) {
    string heslo =  "abcdefgh" ;
	ASSERT_EQ(decryptPassword(encryptPassword(heslo)), heslo);
}
TEST(TestyPiatejUlohy, odkodovanieHesla1) {
    string heslo =  "aad><435geras<<<<<<<<<<<<<<<<<" ;
	ASSERT_EQ(decryptPassword(encryptPassword(heslo)), heslo);
}
TEST(TestyPiatejUlohy, odkodovanieHesla2) {
    string heslo =  "Lorem Ipsum is simply dummy text of the printing and typesetting industry."
		"Lorem Ipsum has been the industry's standard dummy text ever since the 1500s, when an "
		"unknown printer took a galley of type and scrambled it to make a type specimen book. "
		"It has survived not only five centuries, but also the leap into electronic typesetting, "
		"remaining essentially unchanged. It was popularised in the 1960s with the release of "
		"Letraset sheets containing Lorem Ipsum passages, and more recently with desktop "
		"publishing software like Aldus PageMaker including versions of Lorem Ipsum." ;
    string heslo1 = "Lorem Ipsum is simply dummy text of the printing and typesetting industry.Lorem Ipsum has been the industry's standard dummy text ever since the 1500s, when an unknown printer took a galley of type and scrambled it to make a type specimen book. It has survived not only five centuries, but also the leap into electronic typesetting, remaining essentially unchanged. It was popularised in the 1960s with the release of Letraset sheets containing Lorem Ipsum passages, and more recently with desktop publishing software like Aldus PageMaker including versions of Lorem Ipsum.";
	ASSERT_EQ(decryptPassword(encryptPassword(heslo)), heslo1);
}
TEST(TestyPiatejUlohy, odkodovanieHesla3) {
    string heslo =  "askokznopwejw;e qwo qwp' qwf qwpf   ";
    string zakodovaneHeslo = encryptPassword(heslo);
    if (heslo.size() != zakodovaneHeslo.size()){
        bool zleJe = true;
    }
    string odkodovane = decryptPassword(zakodovaneHeslo);
	ASSERT_EQ(odkodovane, heslo);
}
TEST(TestyPiatejUlohy, skuska) {
    string heslo =  "askokznopw";
    string zakodovaneHeslo = encryptPassword(heslo);
    if (heslo.size() != zakodovaneHeslo.size()){
        bool zleJe = true;
    }
    string odkodovane = decryptPassword(zakodovaneHeslo);
    ASSERT_EQ(odkodovane, heslo);
}
TEST(TestyPiatejUlohy, odkodovanieHeslaZZZZZ) {
    string heslo =  "ZZZZZ";
    string zakodovaneHeslo = encryptPassword(heslo);
    if (heslo.size() != zakodovaneHeslo.size()){
        bool zleJe = true;
    }
    string odkodovane = decryptPassword(zakodovaneHeslo);
    ASSERT_EQ(odkodovane, heslo);
}
TEST(TestyPiatejUlohy, odkodovanieHeslaZAZAZAZA) {
    string heslo =  " ZAZAZAZA ";
    string zakodovaneHeslo = encryptPassword(heslo);
    if (heslo.size() != zakodovaneHeslo.size()){
        bool zleJe = true;
    }
    string odkodovane = decryptPassword(zakodovaneHeslo);
    ASSERT_EQ(odkodovane, heslo);
}
TEST(TestyPiatejUlohy, odkodovanieHesla4) {
    string heslo = "\\" ;
	ASSERT_EQ(decryptPassword(encryptPassword(heslo)), heslo);
}
TEST(TestyPiatejUlohy, odkodovanieHesla5) {
    string heslo =  " askok234\\2\n35*()*()2 \t13 asada;;;-/   ";
	ASSERT_EQ(decryptPassword(encryptPassword(heslo)), heslo);
}
TEST(TestyPiatejUlohy, odkodovanieHesla1000) {
string heslo =  "Lorem Ipsum is simply dummy text of the printing and typesetting industry."
		"Lorem Ipsum has been the industry's standard dummy text ever since the 1500s, when an "
		"unknown printer took a galley of type and scrambled it to make a type specimen book. "
		"It has survived not only five centuries, but also the leap into electronic typesetting, "
		"remaining essentially unchanged. It was popularised in the 1960s with the release of "
		"Letraset sheets containing Lorem Ipsum passages, and more recently with desktop "
		"publishing software like Aldus PageMaker including versions of Lorem Ipsum." ;
string heslo1 = "Lorem Ipsum is simply dummy text of the printing and typesetting industry.Lorem Ipsum has been the industry's standard dummy text ever since the 1500s, when an unknown printer took a galley of type and scrambled it to make a type specimen book. It has survived not only five centuries, but also the leap into electronic typesetting, remaining essentially unchanged. It was popularised in the 1960s with the release of Letraset sheets containing Lorem Ipsum passages, and more recently with desktop publishing software like Aldus PageMaker including versions of Lorem Ipsum.";
	for (auto i = 0; i < 1000; i++) {
		ASSERT_EQ(decryptPassword(encryptPassword(heslo)), heslo1);
	}
}