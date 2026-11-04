#!/bin/bash

problem="cat"

g++ -std=c++17 -O -Wall -pipe -static -o "${problem}" grader.cpp cat.cpp
