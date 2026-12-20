// @author LucaGoubelle
#pragma once
#include "../models/megaminx.hpp"
#include "minx_dumper.hpp"

class MegaminxDumper : public MinxDumper {
    public:
        /**
         * Dump Megaminx object to JSON string
         */
        std::string dump(Megaminx minx){
            std::ostringstream builder;
            builder << "{\n";

            builder << "\"up\": "+ this->faceToString(minx.up);

            builder << "\"left\": "+ this->faceToString(minx.left);
            builder << "\"right\": "+ this->faceToString(minx.right);
            builder << "\"front\": "+ this->faceToString(minx.front);
            builder << "\"backLeft\": "+ this->faceToString(minx.backLeft);
            builder << "\"backRight\": "+ this->faceToString(minx.backRight);
            
            builder << "\"back\": "+ this->faceToString(minx.back);
            builder << "\"absLeft\": "+ this->faceToString(minx.absLeft);
            builder << "\"absRight\": "+ this->faceToString(minx.absRight);
            builder << "\"downLeft\": "+ this->faceToString(minx.downLeft);
            builder << "\"downRight\": "+ this->faceToString(minx.downRight);

            builder << "\"down\": "+ this->faceToString(minx.down);

            builder.seekp(-1, builder.cur);
            builder.seekp(-1, builder.cur);
        
            builder << "\n}\n";
            return builder.str();
        }
        
};
