// @author: LucaGoubelle
#pragma once

#include "../models/gigaminx.hpp"

class GigaminxBuilder {
    private:
        /**
        * Build a Gigaminx's face, fill it with 'elem' param
        */
        Face buildFace(std::string elem){
            Face face;
            std::vector<std::string> row;
            std::vector<std::string> row2;
            std::vector<std::string> row3;
            for(int i=0;i<20;i++)
                row.push_back(elem);
            for(int i=0;i<10;i++)
                row2.push_back(elem);
            row3.push_back(elem);
            face.push_back(row);
            face.push_back(row2);
            face.push_back(row3);
            return face;
        }

    public:

        /**
        * Build a full Gigaminx
        */
        Gigaminx build(){
            return Gigaminx(
                this->buildFace("grey"), 
                this->buildFace("magenta"),
                this->buildFace("lime"), 
                this->buildFace("beige"), 
                this->buildFace("blue"), 
                this->buildFace("red"), 
                this->buildFace("yellow"), 
                this->buildFace("green"), 
                this->buildFace("orange"), 
                this->buildFace("cyan"), 
                this->buildFace("purple"), 
                this->buildFace("white")
            );
        }
        
};
