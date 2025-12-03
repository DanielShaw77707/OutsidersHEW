#pragma once
#include "GameObject.h"
#include <DirectXMath.h>
using namespace DirectX;

class MODEL;

class Block : public GameObject
{
public:
	Block() = default;
	Block(XMFLOAT3 pos, XMFLOAT3 rot, int type);
	~Block();
	void Initialize() override;
	void Update() override;
	void Draw(Block block);
	void Finalize() override;
	MODEL* m_model;
	int modelType;
private:
	
};