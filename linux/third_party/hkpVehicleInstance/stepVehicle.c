// hkpVehicleInstance::stepVehicle(hkStepInfo const&)  Linux 0x133b9a0

/* hkpVehicleInstance::stepVehicle(hkStepInfo const&) */

void __thiscall hkpVehicleInstance::stepVehicle(hkpVehicleInstance *this,hkStepInfo *param_1)

{
  hkLifoAllocator *phVar1;
  CollisionDetectionWheelOutput *extraout_RAX;
  CollisionDetectionWheelOutput *pCVar2;
  uint uVar3;
  undefined8 *in_FS_OFFSET;
  
  updateBeforeCollisionDetection(this);
  if (*(char *)(*(long *)(this + 0x38) + 0x20) == 0) {
    uVar3 = 0;
    pCVar2 = (CollisionDetectionWheelOutput *)0x0;
  }
  else {
    uVar3 = *(char *)(*(long *)(this + 0x38) + 0x20) * 0x60 + 0x7fU & 0xffffff80;
    phVar1 = *(hkLifoAllocator **)*in_FS_OFFSET;
    pCVar2 = *(CollisionDetectionWheelOutput **)(phVar1 + 0x18);
    if ((*(int *)(phVar1 + 0x10) < (int)uVar3) ||
       (*(CollisionDetectionWheelOutput **)(phVar1 + 0x20) < pCVar2 + (int)uVar3)) {
      hkLifoAllocator::allocateFromNewSlab(phVar1,uVar3);
      pCVar2 = extraout_RAX;
    }
    else {
      *(CollisionDetectionWheelOutput **)(phVar1 + 0x18) = pCVar2 + (int)uVar3;
    }
  }
  (**(code **)(**(long **)(this + 0x78) + 0x30))
            (*(undefined4 *)(param_1 + 8),*(long **)(this + 0x78),this,pCVar2);
  stepVehicleUsingWheelCollideOutput(this,param_1,pCVar2);
  phVar1 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar1 + 0x10) < (int)uVar3) ||
      (*(CollisionDetectionWheelOutput **)(phVar1 + 0x18) != pCVar2 + (int)uVar3)) ||
     (pCVar2 == *(CollisionDetectionWheelOutput **)(phVar1 + 0x28))) {
    hkLifoAllocator::slowBlockFree(phVar1,pCVar2,uVar3);
    return;
  }
  *(CollisionDetectionWheelOutput **)(phVar1 + 0x18) = pCVar2;
  return;
}

