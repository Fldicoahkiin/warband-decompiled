// hkpWorld::stepDeltaTime(float)  Linux 0x126ee80

/* hkpWorld::stepDeltaTime(float) */

undefined4 __thiscall hkpWorld::stepDeltaTime(hkpWorld *this,float param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  lock(this);
  hkpWorldMemoryUtil::watchHeapMemory(this);
  uVar1 = (**(code **)(**(long **)(this + 0x10) + 0x28))(param_1);
  iVar2 = (**(code **)(**(long **)(this + 0x88) + 0x28))();
  if (iVar2 == 2) {
    (*hkpBroadPhase::s_updateTreeBroadPhaseFunction)(param_1);
  }
  else {
    iVar2 = (**(code **)(**(long **)(this + 0x88) + 0x28))();
    if (iVar2 == 3) {
      (*hkpBroadPhase::s_updateTreeBroadPhaseFunction32)(param_1,*(undefined8 *)(this + 0x88));
    }
  }
  unlock(this);
  return uVar1;
}

