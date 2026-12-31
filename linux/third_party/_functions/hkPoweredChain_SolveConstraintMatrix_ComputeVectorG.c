// _hkPoweredChain_SolveConstraintMatrix_ComputeVectorG  Linux 0x1410640

void hkPoweredChain_SolveConstraintMatrix_ComputeVectorG(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  float *pfVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  if (0 < *(int *)(param_1 + 8)) {
    lVar4 = 0;
    iVar5 = 0;
    puVar1 = param_2;
    do {
      pfVar2 = (float *)((long)puVar1 + (*(long *)(param_1 + 0x68) - (long)param_2));
      iVar5 = iVar5 + 1;
      hkMatrix6fSetMulV(&local_58,*(long *)(param_1 + 0x50) + lVar4,puVar1);
      local_58 = *pfVar2 - local_58;
      fStack_54 = pfVar2[1] - fStack_54;
      fStack_50 = pfVar2[2] - fStack_50;
      fStack_4c = pfVar2[3] - fStack_4c;
      lVar3 = *(long *)(param_1 + 0x50) + lVar4;
      lVar4 = lVar4 + 0x3c0;
      local_48 = pfVar2[4] - local_48;
      fStack_44 = pfVar2[5] - fStack_44;
      fStack_40 = pfVar2[6] - fStack_40;
      fStack_3c = pfVar2[7] - fStack_3c;
      hkMatrix6fSetMulV(puVar1 + 4,lVar3 + 0xc0,&local_58);
      puVar1 = puVar1 + 4;
    } while (iVar5 < *(int *)(param_1 + 8));
  }
  return;
}

