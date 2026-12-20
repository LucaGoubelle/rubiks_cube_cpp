#pragma once
#include <map>

#include "minx_mover.hpp"
#include "kilo/KilominxMover.hpp"
#include "mega/MegaminxMover.hpp"

class MoverFactory {
    public:
        MinxMover make(std::string puzzleType){
            std::map<std::string, int> hmapPuzzle;
            hmapPuzzle["kilominx"] = 2;
            hmapPuzzle["megaminx"] = 3;
            hmapPuzzle["master_kilominx"] = 4;

            int codePuzzle = (hmapPuzzle.count(puzzleType)) ? hmapPuzzle[puzzleType] : 3;

            switch(codePuzzle){
                case 2:
                    KilominxMover mover2;
                    return mover2;
                case 3:
                    MegaminxMover mover3;
                    return mover3;
                default:
                    MegaminxMover mover;
                    return mover;
            }
        }
        
};
