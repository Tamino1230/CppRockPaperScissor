#pragma once

#include <iostream>
#include <vector>

std::string string_toLower(const std::string& input);
std::string returnRandomOptionFromVector(std::vector<std::string>& list);
bool wannaContinue();
std::string playerInputsOption();
void checkResultForPlayer(std::string& user, std::string& computer);
