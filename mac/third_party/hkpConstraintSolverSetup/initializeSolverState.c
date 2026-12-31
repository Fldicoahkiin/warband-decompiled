// hkpConstraintSolverSetup::initializeSolverState(hkStepInfo&, hkpSolverInfo&, hkpConstraintQueryIn&, char*, int, unsigned char const*, float const*, hkpConstraintSolverResources&)  macOS 0x1007d7430

void FUN_1007d7430(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4,int param_5
                  ,undefined8 param_6,float *param_7,undefined8 *param_8)

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  float fVar5;
  
  *param_8 = param_1;
  param_8[1] = param_2;
  param_8[2] = param_3;
  FUN_10080efd0(param_8 + 0x14,param_6,6);
  iVar1 = param_5 / 0x10;
  uVar2 = param_4 + 0xfU & 0xfffffffffffffff0;
  param_8[3] = uVar2;
  uVar3 = (long)((((int)(((uint)(param_5 >> 0x1f) >> 0x1c) + param_5) >> 4) * 0xa0) / 0x41) + uVar2
          & 0xfffffffffffffff0;
  param_8[4] = uVar3;
  param_8[6] = uVar3;
  uVar3 = (long)((iVar1 * 0x50) / 0x41) + uVar3 & 0xfffffffffffffff0;
  param_8[7] = uVar3;
  fVar5 = (float)(iVar1 * 0x280 + -0x780);
  param_8[8] = uVar3;
  uVar4 = (long)((int)(long)((*param_7 * fVar5) / 65.0) + 0x10) + uVar3 & 0xfffffffffffffff0;
  param_8[9] = uVar4;
  param_8[10] = uVar3;
  param_8[0xb] = uVar3;
  param_8[0xc] = uVar4;
  uVar3 = (long)((int)(long)((param_7[1] * fVar5) / 65.0) + 0x10) + uVar4 & 0xfffffffffffffff0;
  param_8[0xd] = uVar3;
  param_8[0xe] = uVar4;
  param_8[0xf] = uVar4;
  param_8[0x10] = uVar3;
  uVar4 = (long)((int)(long)((fVar5 * param_7[2]) / 65.0) + 0x10) + uVar3 & 0xfffffffffffffff0;
  param_8[0x11] = uVar4;
  param_8[0x12] = uVar3;
  param_8[0x13] = uVar3;
  param_8[0x15] = uVar4;
  param_8[0x16] = param_4 + iVar1 * 0x10;
  param_8[5] = uVar2;
  param_8[0x17] = uVar4;
  param_8[0x18] = uVar4;
  return;
}

