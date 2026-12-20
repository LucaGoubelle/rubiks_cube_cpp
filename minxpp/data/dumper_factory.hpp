// @author: LucaGoubelle
#pragma once
#include <map>
#include "dumpers/kilo_dumper.hpp"
#include "dumpers/mega_dumper.hpp"
#include "dumpers/mk_dumper.hpp"
#include "dumpers/giga_dumper.hpp"

class MinxDumperFactory {
    public:
        MinxDumper make(std::string puzzleType){
            std::map<std::string, int> hmapDumper;
            hmapDumper["kilominx"] = 2;
            hmapDumper["megaminx"] = 3;
            hmapDumper["masterKilominx"] = 4;
            hmapDumper["gigaminx"] = 5;

            int codeDumper = hmapDumper.count(puzzleType) ? hmapDumper[puzzleType] : 3;
            switch(codeDumper){
                case 2: KilominxDumper dumper2; return dumper2;
                case 3: MegaminxDumper dumper3; return dumper3;
                case 4: MasterKilominxDumper dumper4; return dumper4;
                case 5: GigaminxDumper dumper5; return dumper5;
                default: MegaminxDumper dumper; return dumper;
            } 
        }
        
};
