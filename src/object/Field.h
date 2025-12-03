#pragma once
#include "GameObject.h"
#include "Block.h"

class Field : public GameObject
{
public:
	void Initialize() override;
	void Update() override;
	void Draw() override;
	void Finalize() override;
private:
	Block FieldBlock[200] = {
		Block{{-200.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f},  0},
		Block{{-1.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f},  0},
		Block{{0.0f, 0.0f,  0.0f}, {0.0f, 0.0f, 0.0f},  0},
		Block{{1.0f, 0.0f,  0.0f}, {0.0f, 0.0f, 0.0f},  0},
		Block{{2.0f, 0.0f,  0.0f}, {0.0f, 0.0f, 0.0f},  0}
	};
};