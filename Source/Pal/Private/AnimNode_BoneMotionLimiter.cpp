#include "AnimNode_BoneMotionLimiter.h"

FAnimNode_BoneMotionLimiter::FAnimNode_BoneMotionLimiter() {
    this->TargetFrameRate = 60.00f;
    this->RecoveryTime = 0.15f;
}

