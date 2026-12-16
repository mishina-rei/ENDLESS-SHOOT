/*****************************************************************//**
 * @file   Clear.h
 * @brief  クリア演出とシーン遷移
 *
 * @author
 * @date
 *********************************************************************/

#pragma once
#include "NativeScript.h"
#include "Audio.h"
#include "EntityID.h"

class Clear : public NativeScript
{
public:

	Clear();
	void Update() override;

private:

	bool isClear = false;	// クリア判定
	soundHandle clearDecideSE = INVALID_SOUND_HANDLE;	// クリア決定時のSE
	float timer = 0.0f;	// クリア演出のタイマー

	ECS::EntityID bgId = 0;	// 暗転用背景のエンティティID
	ECS::EntityID textCoverId = 0;	// テキストを覆う演出用のエンティティID
};