// @author: LucaGoubelle
#pragma once

#include "../models/masterKilominx.hpp"

class MasterKilominxBuilder {
    private:
        /**
        * Build a Master Kilominx's face, fill it with 'elem' param
        */
        Face buildFace(std::string elem){
            Face face;
            std::vector<std::string> row;
            std::vector<std::string> row2;
            for(int i=0;i<15;i++)
                row.push_back(elem);
            for(int i=0;i<5;i++)
                row2.push_back(elem);
            face.push_back(row);
            face.push_back(row2);
            return face;
        }

    public:

        /**
        * Build a full Master Kilominx
        */
        MasterKilominx build(){
            return MasterKilominx(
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
