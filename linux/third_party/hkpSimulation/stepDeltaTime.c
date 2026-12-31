// hkpSimulation::stepDeltaTime(float)  Linux 0x1263490

/* hkpSimulation::stepDeltaTime(float) */

undefined4 __thiscall hkpSimulation::stepDeltaTime(hkpSimulation *this,float param_1)

{
  uint uVar1;
  long lVar2;
  
  uVar1 = *(uint *)(this + 0x30);
  if (uVar1 < 2) {
    param_1 = (float)(**(code **)(*(long *)this + 0x30))();
    uVar1 = *(uint *)(this + 0x30);
  }
  if ((uVar1 & 0xfffffffd) == 0) {
    (**(code **)(*(long *)this + 0x38))(param_1,this);
    uVar1 = *(uint *)(this + 0x30);
  }
  if ((uVar1 == 3) || (uVar1 == 0)) {
    (**(code **)(*(long *)this + 0x40))(this);
    if (*(int *)(this + 0x30) == 0) {
      return 0;
    }
  }
  lVar2 = hkpWorld::getMemoryWatchDog(*(hkpWorld **)(this + 0x10));
  if (lVar2 != 0) {
    hkpWorldMemoryUtil::tryToRecoverFromMemoryErrors(*(hkpWorld **)(this + 0x10));
  }
  return *(undefined4 *)(this + 0x30);
}

