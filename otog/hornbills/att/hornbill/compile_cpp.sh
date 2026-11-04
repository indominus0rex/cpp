#!/bin/bash

problem="hornbill"

g++ -std=c++17 -O -Wall -pipe -static -o "${problem}" grader.cpp hornbill.cpp
