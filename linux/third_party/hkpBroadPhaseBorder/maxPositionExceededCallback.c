// hkpBroadPhaseBorder::maxPositionExceededCallback(hkpEntity*)  Linux 0x12826b0

/* hkpBroadPhaseBorder::maxPositionExceededCallback(hkpEntity*) */

void __thiscall
hkpBroadPhaseBorder::maxPositionExceededCallback(hkpBroadPhaseBorder *this,hkpEntity *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x60);
  if (iVar1 == 1) {
LAB_012826c4:
    hkpRigidBody::setMotionType((hkpRigidBody *)param_1,5,1,0);
    return;
  }
  if (iVar1 == 2) {
    if (*(hkpWorld **)(param_1 + 0x10) == *(hkpWorld **)(this + 0x28)) {
      hkpWorld::removeEntity(*(hkpWorld **)(param_1 + 0x10),param_1);
    }
  }
  else if (iVar1 == 0) goto LAB_012826c4;
  return;
}

