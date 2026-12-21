// @author: LucaGoubelle
#pragma once
#include <map>
#include <sstream>
#include "cube.hpp"

class CubeStrDumper {
    private:
        std::map<std::string, std::string> hmap;

        std::string dumpFace(Face face){
            std::ostringstream builder;
            for(std::vector<std::string> row : face)
                for(std::string elem : row){
                    std::string e = (this->hmap.count(elem)) ? this->hmap[elem] : "?";
                    builder << e;
                }
            return builder.str();
        }
    
    public:

        CubeStrDumper(){
            this->hmap["green"] = "G";
            this->hmap["blue"] = "B";
            this->hmap["red"] = "R";
            this->hmap["orange"] = "O";
            this->hmap["white"] = "W";
            this->hmap["yellow"] = "Y";
        }

        std::string dump(Cube cube){
            std::ostringstream builder;
            builder << this->dumpFace(cube.back) + "_";
            builder << this->dumpFace(cube.up) + "_";
            builder << this->dumpFace(cube.front) + "_";
            builder << this->dumpFace(cube.left) + "_";
            builder << this->dumpFace(cube.right) + "_";
            builder << this->dumpFace(cube.down);
            return builder.str();
        }
        
};
