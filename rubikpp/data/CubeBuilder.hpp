// @author: LucaGoubelle
#pragma once
#include "cube.hpp"
#include "../exceptions/BuilderException.hpp"

class CubeBuilder {

	private:
		/**
		 * build a rubik's cube's face based on a size and an element to fill
		 * @param size 
		 * @param elem 
		 * @return Face 
		 */
		Face buildFace(int size, std::string elem){
			std::vector< std::vector< std::string > > face;
			for(int i=0;i<size;i++){
				std::vector< std::string > row;
				for(int j=0;j<size;j++)
					row.push_back(elem);
				face.push_back(row);
			}
			return face;
		}

	public:

	/**
	 * build a rubik's cube based on a size param
	 * @param size 
	 * @return Cube 
	 */
    Cube build(int size){
		try {
    		return Cube(
				this->buildFace(size, "green"),
				this->buildFace(size, "yellow"),
				this->buildFace(size, "blue"),
				this->buildFace(size, "orange"),
				this->buildFace(size, "red"),
				this->buildFace(size, "white")
			);
		} catch(...){
			throw BuilderException();
		}
    }

};
