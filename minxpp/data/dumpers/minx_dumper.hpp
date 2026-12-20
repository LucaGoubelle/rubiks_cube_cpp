// @author LucaGoubelle
#pragma once
#include <string>
#include <sstream>
#include <vector>

class MinxDumper {
    // mother class for minx puzzles dumper
    protected:
        std::string ringToString(std::vector<std::string> ring){
            std::ostringstream builder;
            builder << "[ ";
            for(std::string elem : ring)
                builder << "\""+elem+"\", ";
            builder.seekp(-1, builder.cur);
            builder.seekp(-1, builder.cur);
            builder << " ], ";
            return builder.str();
        }

        std::string faceToString(std::vector<std::vector<std::string> > face){
            std::ostringstream builder;
            builder << "[ ";
            for(std::vector<std::string> ring : face)
                builder << this->ringToString(ring);
            builder.seekp(-1, builder.cur);
            builder.seekp(-1, builder.cur);
            builder << " ], ";
            return builder.str();
        }

};
