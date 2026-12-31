// hkpWorldConstraintUtil::addModifier(hkpConstraintInstance*, hkpConstraintOwner&, hkpModifierConstraintAtom*)  Windows 0x6d3da0

void FUN_006d3da0(int param_1,int *param_2,short *param_3)

{
  byte *pbVar1;
  int iVar2;
  short *psVar3;
  byte bVar4;
  int iVar5;
  short sVar6;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  short sStack_8;
  
  (**(code **)(*param_2 + 0x18))();
  iVar5 = FUN_006d3d70(param_1);
  iVar2 = *(int *)(param_1 + 0x30);
  if ((*param_3 == 0x1a) && (iVar5 != 0)) {
    *(undefined4 *)(param_3 + 10) = *(undefined4 *)(iVar5 + 0x14);
    param_3[9] = *(short *)(iVar5 + 0x12);
    *(short **)(iVar5 + 0x14) = param_3;
    sVar6 = param_3[8];
  }
  else {
    psVar3 = *(short **)(param_1 + 0x10);
    if ((psVar3 == (short *)0x0) || (*psVar3 != 0x1b)) {
      *(short **)(param_1 + 0x10) = param_3;
      if (iVar2 == 0) {
        (**(code **)(**(int **)(param_1 + 0xc) + 0x3c))(&uStack_18);
        *(undefined4 *)(param_3 + 10) = uStack_c;
        param_3[9] = sStack_8;
        return;
      }
      *(undefined4 *)(param_3 + 10) = *(undefined4 *)(iVar2 + 0xc);
      param_3[9] = *(short *)(iVar2 + 0x10);
      *(short **)(iVar2 + 0xc) = param_3;
      *(short *)(iVar2 + 0x10) = param_3[8];
      goto LAB_006d3dee;
    }
    *(undefined4 *)(param_3 + 10) = *(undefined4 *)(psVar3 + 10);
    param_3[9] = *(short *)(*(int *)(param_1 + 0x10) + 0x12);
    *(short **)(*(int *)(param_1 + 0x10) + 0x14) = param_3;
    iVar5 = *(int *)(param_1 + 0x10);
    sVar6 = param_3[8];
  }
  *(short *)(iVar5 + 0x12) = sVar6;
LAB_006d3dee:
  if (iVar2 != 0) {
    uStack_18 = 0;
    uStack_14 = 0;
    uStack_10 = 0;
    uStack_c = 0;
    bVar4 = FUN_006b1d30(&uStack_18);
    FUN_006c96b0(param_1,&uStack_18);
    if (*(int *)(param_1 + 0x30) != 0) {
      pbVar1 = (byte *)(*(int *)(param_1 + 0x30) + 0x12);
      *pbVar1 = *pbVar1 | bVar4;
    }
  }
  return;
}

