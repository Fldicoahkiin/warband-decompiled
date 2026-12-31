// hkpContinuousSimulation::warpTime(float)  Linux 0x124c1a0

/* hkpContinuousSimulation::warpTime(float) */

void __thiscall hkpContinuousSimulation::warpTime(hkpContinuousSimulation *this,float param_1)

{
  long lVar1;
  int iVar2;
  float *pfVar3;
  long lVar4;
  
  lVar4 = 0;
  lVar1 = *(long *)(*(long *)(this + 0x10) + 0x10);
  iVar2 = 0;
  if (0 < *(int *)(lVar1 + 0x48)) {
    do {
      iVar2 = iVar2 + 1;
      pfVar3 = (float *)(*(long *)(lVar1 + 0x40) + lVar4);
      lVar4 = lVar4 + 0x80;
      *pfVar3 = *pfVar3 + param_1;
    } while (iVar2 < *(int *)(lVar1 + 0x48));
  }
  return;
}

