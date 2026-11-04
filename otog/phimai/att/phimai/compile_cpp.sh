#!/bin/bash

problem="phimai"

g++ -std=c++17 -O -Wall -pipe -static -o "${problem}" grader.cpp phimai.cpp
