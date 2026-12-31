// hkpSimulation::stepDeltaTime(float)  Linux 0x1263490

/* hkpSimulation::stepDeltaTime(float) */

undefined4 hkpSimulation::stepDeltaTime(float param_1)

{
  uint uVar1;
  long lVar2;
  long *in_RDI;
  
  uVar1 = *(uint *)(in_RDI + 6);
  if (uVar1 < 2) {
    param_1 = (float)(**(code **)(*in_RDI + 0x30))();
    uVar1 = *(uint *)(in_RDI + 6);
  }
  if ((uVar1 & 0xfffffffd) == 0) {
    (**(code **)(*in_RDI + 0x38))(param_1);
    uVar1 = *(uint *)(in_RDI + 6);
  }
  if ((uVar1 == 3) || (uVar1 == 0)) {
    (**(code **)(*in_RDI + 0x40))();
    if ((int)in_RDI[6] == 0) {
      return 0;
    }
  }
  lVar2 = hkpWorld::getMemoryWatchDog((hkpWorld *)in_RDI[2]);
  if (lVar2 != 0) {
    hkpWorldMemoryUtil::tryToRecoverFromMemoryErrors((hkpWorld *)in_RDI[2]);
  }
  return (int)in_RDI[6];
}

