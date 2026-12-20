// @author: LucaGoubelle
#pragma once
#include <string>
#include <sstream>
#include <map>

#include "ansi_colors.hpp"
#include "../data/cube.hpp"
#include "../exceptions/PrinterException.hpp"

using Row = std::vector<std::string>;

class CubePrinter {
    private:
        std::string rowUpDown(Row row){
            std::ostringstream builder;
            for(std::string elem : row)
                builder << " ";
            for(std::string elem : row)
                builder << this->hmap[elem];
            builder << "\n";
            return builder.str();
        }
        
        std::string rowLFRB(Row rowL, Row rowF, Row rowR, Row rowB){
            std::ostringstream builder;
            for(std::string elem : rowL) 
                builder << hmap[elem];
            for(std::string elem : rowF) 
                builder << hmap[elem];
            for(std::string elem : rowR)
                builder << hmap[elem];
            for(std::string elem : rowB) 
                builder << hmap[elem];
            builder << "\n";
            return builder.str();
        }

    public:
        std::map<std::string, std::string> hmap;

        CubePrinter(){
            this->hmap["green"] = GREEN+" "+RESET;
            this->hmap["orange"] = MAGENTA+" "+RESET;
            this->hmap["blue"] = BLUE+" "+RESET;
            this->hmap["red"] = RED+" "+RESET;
            this->hmap["yellow"] = YELLOW+" "+RESET;
            this->hmap["white"] = WHITE+" "+RESET;
        }

        /**
         * @brief return a printable string of the 2D cube
         * @param cube 
         * @return std::string 
         */
        std::string printCube(Cube cube){
            try{
                std::ostringstream builder;
                for(std::vector<std::string> row : cube.up)
                    builder << rowUpDown(row);
                for(int i=0;i<cube.front.size();i++)
                    builder << rowLFRB(cube.left[i], cube.front[i], cube.right[i], cube.back[i]);
                for(std::vector<std::string> row : cube.down)
                    builder << rowUpDown(row);
                return builder.str();
            } catch(...){
                throw PrinterException();
            }
        }
        
};
