#!/bin/bash

problem="market"

g++ -std=c++17 -O -Wall -pipe -static -o "${problem}" grader.cpp market.cpp
