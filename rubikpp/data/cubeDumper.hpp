// @author: LucaGoubelle
#pragma once
#include <sstream>
#include "cube.hpp"

using Row = std::vector<std::string>;

class CubeDumper {
    
    private:
        std::string genRow(Row row){
            std::ostringstream builder;
            builder << "[";
            for(std::string elem : row)
                builder << "\""+elem+"\"" + ", ";
            builder.seekp(-1, builder.cur);
            builder.seekp(-1, builder.cur);
            builder << "],\n";
            return builder.str();
        }

        std::string genFace(Face face){
            std::ostringstream builder;
            builder << "[\n";
            for(Row row : face)
                builder << this->genRow(row);
            builder.seekp(-1, builder.cur);
            builder.seekp(-1, builder.cur);
            builder << "],\n";
            return builder.str();
        }

    public:
        /**
         * Dump the cube object to JSON format
         */
        std::string dump(Cube cube){
            std::ostringstream builder;
            builder << "{\n";
            builder << "back: "+this->genFace(cube.back);
            builder << "up: "+this->genFace(cube.up);
            builder << "front: "+this->genFace(cube.front);
            builder << "left: "+this->genFace(cube.left);
            builder << "right: "+this->genFace(cube.right);
            builder << "down: "+this->genFace(cube.down);
            builder.seekp(-1, builder.cur);
            builder.seekp(-1, builder.cur);
            builder << "\n}\n";
            return builder.str();
        }

};
