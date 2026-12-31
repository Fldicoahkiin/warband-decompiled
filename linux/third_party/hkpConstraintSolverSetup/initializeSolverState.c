// hkpConstraintSolverSetup::initializeSolverState(hkStepInfo&, hkpSolverInfo&, hkpConstraintQueryIn&, char*, int, unsigned char const*, float const*, hkpConstraintSolverResources&)  Linux 0x1286b90

/* hkpConstraintSolverSetup::initializeSolverState(hkStepInfo&, hkpSolverInfo&,
   hkpConstraintQueryIn&, char*, int, unsigned char const*, float const*,
   hkpConstraintSolverResources&) */

void hkpConstraintSolverSetup::initializeSolverState
               (hkStepInfo *param_1,hkpSolverInfo *param_2,hkpConstraintQueryIn *param_3,
               char *param_4,int param_5,uchar *param_6,float *param_7,
               hkpConstraintSolverResources *param_8)

{
  float fVar1;
  ulong uVar2;
  ulong uVar3;
  int iVar4;
  float fVar5;
  
  *(hkStepInfo **)param_8 = param_1;
  *(hkpSolverInfo **)(param_8 + 8) = param_2;
  *(hkpConstraintQueryIn **)(param_8 + 0x10) = param_3;
  hkMemUtil::memCpy(param_8 + 0xa0,param_6,6);
  uVar3 = (ulong)(param_4 + 0xf) & 0xfffffffffffffff0;
  *(ulong *)(param_8 + 0x18) = uVar3;
  iVar4 = param_5 - param_5 % 0x10;
  uVar2 = (long)((iVar4 * 10) / 0x41) + uVar3 & 0xfffffffffffffff0;
  *(ulong *)(param_8 + 0x20) = uVar2;
  *(ulong *)(param_8 + 0x30) = uVar2;
  uVar2 = (long)(iVar4 / 0xd) + uVar2 & 0xfffffffffffffff0;
  *(ulong *)(param_8 + 0x38) = uVar2;
  *(ulong *)(param_8 + 0x40) = uVar2;
  fVar1 = *param_7;
  *(ulong *)(param_8 + 0x50) = uVar2;
  fVar5 = (float)((iVar4 * 5 + -0xf0) * 8) * 0.015384615;
  *(ulong *)(param_8 + 0x58) = uVar2;
  uVar2 = (long)((int)(long)(fVar1 * fVar5) + 0x10) + uVar2 & 0xfffffffffffffff0;
  *(ulong *)(param_8 + 0x48) = uVar2;
  *(ulong *)(param_8 + 0x60) = uVar2;
  fVar1 = param_7[1];
  *(ulong *)(param_8 + 0x70) = uVar2;
  *(ulong *)(param_8 + 0x78) = uVar2;
  uVar2 = (long)((int)(long)(fVar1 * fVar5) + 0x10) + uVar2 & 0xfffffffffffffff0;
  *(ulong *)(param_8 + 0x68) = uVar2;
  *(ulong *)(param_8 + 0x80) = uVar2;
  fVar1 = param_7[2];
  *(ulong *)(param_8 + 0x90) = uVar2;
  *(ulong *)(param_8 + 0x98) = uVar2;
  *(char **)(param_8 + 0xb0) = param_4 + iVar4;
  *(ulong *)(param_8 + 0x28) = uVar3;
  uVar2 = (long)((int)(long)(fVar5 * fVar1) + 0x10) + uVar2 & 0xfffffffffffffff0;
  *(ulong *)(param_8 + 0x88) = uVar2;
  *(ulong *)(param_8 + 0xa8) = uVar2;
  *(ulong *)(param_8 + 0xb8) = uVar2;
  *(ulong *)(param_8 + 0xc0) = uVar2;
  return;
}

