// @author LucaGoubelle
#pragma once
#include "../models/kilominx.hpp"
#include "minx_dumper.hpp"

class KilominxDumper : public MinxDumper {
    public:

        /**
         * Dump Kilominx object to JSON string
         */
        std::string dump(Kilominx minx){
            std::ostringstream builder;
            builder << "{\n";

            builder << "\"up\": "+ this->ringToString(minx.up);

            builder << "\"left\": "+ this->ringToString(minx.left);
            builder << "\"right\": "+ this->ringToString(minx.right);
            builder << "\"front\": "+ this->ringToString(minx.front);
            builder << "\"backLeft\": "+ this->ringToString(minx.backLeft);
            builder << "\"backRight\": "+ this->ringToString(minx.backRight);
            
            builder << "\"back\": "+ this->ringToString(minx.back);
            builder << "\"absLeft\": "+ this->ringToString(minx.absLeft);
            builder << "\"absRight\": "+ this->ringToString(minx.absRight);
            builder << "\"downLeft\": "+ this->ringToString(minx.downLeft);
            builder << "\"downRight\": "+ this->ringToString(minx.downRight);

            builder << "\"down\": "+ this->ringToString(minx.down);

            builder.seekp(-1, builder.cur);
            builder.seekp(-1, builder.cur);
        
            builder << "\n}\n";
            return builder.str();
        }

};
