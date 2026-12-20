// @author: LucaGoubelle
#pragma once
#include <sstream>
#include "../scanners/CrownScanner.hpp"

class CrownCaster {
public:

    /**
    * cast values of a crown to a string with bits inside, 
    * 1 if match with "yellow", 0 if not
    */
    std::string cast(Crown crown){
        std::ostringstream builder;
        for(Row row : crown){
            for(std::string elem : row){
                std::string e = (elem=="yellow") ? "1" : "0";
                builder << e;
            }
            builder << "_";
        }
        return builder.str();
    }

};
