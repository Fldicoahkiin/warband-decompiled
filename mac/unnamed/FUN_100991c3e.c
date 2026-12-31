// FUN_100991c3e  macOS 0x100991c3e

void FUN_100991c3e(long param_1)

{
  float fVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  iVar2 = FUN_100991b38();
  fVar3 = (float)DAT_101843d90;
  fVar1 = *(float *)(param_1 + 0x144b8);
  fVar4 = fVar3 / 100000.0 - *(float *)(param_1 + 0x144bc);
  fVar5 = fVar4 + fVar1;
  *(float *)(param_1 + 0x144b8) = fVar5;
  *(float *)(param_1 + 0x144b4) =
       ((float)iVar2 * fVar4 + *(float *)(param_1 + 0x144b4) * fVar1) / fVar5;
  *(float *)(param_1 + 0x144bc) = fVar3 / 100000.0;
  return;
}

