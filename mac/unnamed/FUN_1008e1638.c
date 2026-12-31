// FUN_1008e1638  macOS 0x1008e1638

void FUN_1008e1638(long param_1,uint *param_2,float *param_3,float *param_4)

{
  int iVar1;
  int *piVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  uint uVar6;
  uint uVar7;
  float fVar8;
  
  piVar2 = *(int **)(param_1 + 8);
  iVar1 = *(int *)(param_1 + 0x10);
  uVar5 = (long)iVar1 - 1;
  fVar8 = *param_4;
  uVar6 = -(uint)((float)piVar2[(long)iVar1 + -1] <= fVar8);
  uVar7 = -(uint)(fVar8 < (float)*piVar2);
  fVar8 = (float)(uVar7 & (uint)(float)*piVar2 |
                 ~uVar7 & (~uVar6 & (uint)fVar8 | (uint)(float)piVar2[(long)iVar1 + -1] & uVar6));
  uVar6 = *param_2;
  lVar3 = (long)(int)uVar6;
  if ((lVar3 < 0) || ((int)uVar5 <= (int)uVar6)) {
LAB_1008e16dd:
    uVar6 = 0;
    if (2 < iVar1) {
      uVar6 = 0;
      do {
        uVar7 = (int)((int)uVar5 + uVar6) >> 1;
        if (fVar8 < (float)piVar2[(int)uVar7]) {
          uVar5 = (ulong)uVar7;
        }
        else {
          uVar6 = uVar7;
        }
      } while ((int)uVar6 < (int)uVar5 + -1);
    }
  }
  else {
    iVar4 = piVar2[lVar3];
    if ((float)iVar4 <= fVar8) {
      if (fVar8 < (float)piVar2[lVar3 + 1]) goto LAB_1008e1716;
      if ((iVar1 + -2 <= (int)uVar6) || ((float)piVar2[lVar3 + 2] <= fVar8)) goto LAB_1008e16dd;
      uVar6 = uVar6 + 1;
    }
    else {
      if (((int)uVar6 < 1) || (fVar8 < (float)piVar2[lVar3 + -1])) goto LAB_1008e16dd;
      uVar6 = uVar6 - 1;
    }
  }
  *param_2 = uVar6;
  iVar4 = piVar2[(int)uVar6];
LAB_1008e1716:
  *param_3 = (fVar8 - (float)iVar4) / (float)(piVar2[(long)(int)uVar6 + 1] - iVar4);
  return;
}

