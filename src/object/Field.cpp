#include "Field.h"
#include "Block.h"
#include <render/model.h>

void Field::Initialize()
{
}

void Field::Update()
{
}

void Field::Draw()
{
	for (int i = 0; i < 5; i++)
	{
		FieldBlock[i].Draw(FieldBlock[i]);
	}
}

void Field::Finalize()
{
	
}
