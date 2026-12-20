// @author: LucaGoubelle
#pragma once
#include <map>
#include <sstream>
#include "../../rubikpp/data/cube.hpp"


class PLLScanner {
    private:
        std::map<std::string, std::string> hmap;
    public:
        PLLScanner(){
            this->hmap["blue"] = "B";
            this->hmap["red"] = "R";
            this->hmap["orange"] = "O";
            this->hmap["green"] = "G";
        }

        /**
        * Return scanned PLL (Permutation Last Layer) config to a string of char colors
        */
        std::string scanPLL(Cube cube){
            std::ostringstream builder;
            for(std::string elem : cube.front[0])
                builder << this->hmap[elem];
            builder << "_";
            for(std::string elem : cube.right[0])
                builder << this->hmap[elem];
            builder << "_";
            for(std::string elem : cube.back[0])
                builder << this->hmap[elem];
            builder << "_";
            for(std::string elem : cube.left[0])
                builder << this->hmap[elem];
            return builder.str();
        }
        
};
