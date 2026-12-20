// @author: LucaGoubelle
#pragma once

#include "../models/kilominx.hpp"

class KilominxBuilder {
    private:
        /**
        * Build a Kilominx's face, fill it with 'elem' param
        */
        Face buildFace(std::string elem){
            Face face;
            for(int i=0;i<5;i++)
                face.push_back(elem);
            return face;
        }

    public:
        /**
        * Build a full Kilominx
        */
        Kilominx build(){
            return Kilominx(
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
