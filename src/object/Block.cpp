#include "block.h"
#include "Camera.h"
#include "field.h"
#include <render/model.h>
#include <render/Shader.h>
static MODEL* gModel[3] = {};


Block::Block(XMFLOAT3 pos, XMFLOAT3 rot, int type)
{
	m_Transform.SetPosition({ pos.x, pos.y, pos.z });
	m_Transform.SetRotationEuler({ rot.x, rot.y, rot.z });
	m_Transform.SetScale({ 1.0f, 1.0f, 1.0f });
	modelType = type;
}

Block::~Block()
{
}

void Block::Initialize()
{
		
}

void Block::Update()
{
}

void Block::Draw(Block block)
{
		Matrix Mtx;

		Mtx.world = XMMatrixIdentity();

		//XMMATRIX matrix = XMMatrixIdentity();
		Mtx.world *= XMMatrixScaling(1.0f, 1.0f, 1.0f); //set scale, shrink kirbo

		Mtx.world *= XMMatrixRotationRollPitchYaw(block.m_Transform.GetRotationEuler().x, m_Transform.GetRotationEuler().y, m_Transform.GetRotationEuler().z);

		Mtx.world *= XMMatrixTranslation(m_Transform.GetPosition().x, m_Transform.GetPosition().y, m_Transform.GetPosition().z);

		//Matrix *= GetCameraViewMatrix();

		//Matrix *= GetCameraProjectionMatrix();

		//Shader_SetMatrix(matrix);

		//ModelDraw(gModel[block.modelType]);

		//ModelDraw(block.m_model);

		auto camera = GetSceneCamera();
		SHADER.begin();
		Matrix matrix{};
		Mtx.projection = camera->GetProjectionMatrix();
		matrix.view = camera->GetViewMatrix();
		matrix.world = m_Transform.GetMatrix();
		SHADER.setMatrix(matrix);
		ModelDraw(gModel[1]);
}

void Block::Finalize()
{
	
}
