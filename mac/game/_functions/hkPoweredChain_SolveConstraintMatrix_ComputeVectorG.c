// _hkPoweredChain_SolveConstraintMatrix_ComputeVectorG  macOS 0x100831c00

void FUN_100831c00(long param_1,undefined8 *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  
  param_2[3] = 0;
  param_2[2] = 0;
  param_2[1] = 0;
  *param_2 = 0;
  if (0 < *(int *)(param_1 + 8)) {
    iVar4 = 0;
    lVar2 = 0;
    lVar3 = 0;
    do {
      lVar1 = *(long *)(param_1 + 0x50);
      FUN_1007fd8e0(&local_58,*(long *)(param_1 + 0x38) + lVar2,(long)param_2 + lVar3);
      local_58 = *(float *)(lVar1 + lVar3) - local_58;
      local_54 = *(float *)(lVar1 + 4 + lVar3) - local_54;
      local_50 = *(float *)(lVar1 + 8 + lVar3) - local_50;
      local_4c = *(float *)(lVar1 + 0xc + lVar3) - local_4c;
      local_48 = *(float *)(lVar1 + 0x10 + lVar3) - local_48;
      local_44 = *(float *)(lVar1 + 0x14 + lVar3) - local_44;
      local_40 = *(float *)(lVar1 + 0x18 + lVar3) - local_40;
      local_3c = *(float *)(lVar1 + 0x1c + lVar3) - local_3c;
      FUN_1007fd8e0((long)param_2 + lVar3 + 0x20,*(long *)(param_1 + 0x38) + 0xc0 + lVar2,&local_58)
      ;
      lVar3 = lVar3 + 0x20;
      lVar2 = lVar2 + 0x3c0;
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 8));
  }
  return;
}

