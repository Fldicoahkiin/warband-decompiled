// FUN_1008c94a0  macOS 0x1008c94a0

float * FUN_1008c94a0(long param_1,float *param_2)

{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  
  pfVar2 = (float *)(**(code **)(**(long **)(param_1 + 0x28) + 0x70))();
  iVar1 = (**(code **)(**(long **)(param_1 + 0x28) + 0x68))();
  if (0 < iVar1) {
    pfVar3 = param_2;
    do {
      *pfVar3 = *pfVar2 + *(float *)(param_1 + 0x40);
      pfVar3[1] = pfVar2[1] + *(float *)(param_1 + 0x44);
      pfVar3[2] = pfVar2[2] + *(float *)(param_1 + 0x48);
      pfVar3[3] = pfVar2[3] + *(float *)(param_1 + 0x4c);
      pfVar2 = pfVar2 + 4;
      pfVar3 = pfVar3 + 4;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return param_2;
}

