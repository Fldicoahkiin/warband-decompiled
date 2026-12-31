// hkpWorldOperationUtil::removeEntityBP(hkpWorld*, hkpEntity*)  Windows 0x6c7e80

void FUN_006c7e80(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int unaff_EDI;
  undefined4 uVar6;
  undefined1 auStack_12 [18];
  
  if (*(int *)(param_2 + 0x10) != 0) {
    uVar6 = 1;
    (**(code **)(**(int **)(param_1 + 8) + 0x20))(&param_2,1,param_1,1);
    iVar2 = *(int *)(param_1 + 0x328);
    piVar3 = TlsGetValue(DAT_02dad240);
    iVar4 = piVar3[8];
    uVar5 = iVar2 * 8 + 0x10U & 0xfffffff0;
    uVar1 = iVar4 + uVar5;
    if ((uint)piVar3[0xb] < uVar1) {
      iVar4 = (**(code **)(*piVar3 + 0x14))(uVar5);
    }
    else {
      piVar3[8] = uVar1;
    }
    (**(code **)(**(int **)(param_1 + 0x54) + 0x1c))(unaff_EDI + 0x14,auStack_12 + -0xe);
    if (0 < unaff_EDI) {
      FUN_0077ad30(uVar6,unaff_EDI);
    }
    piVar3 = TlsGetValue(DAT_02dad240);
    piVar3[8] = 0;
    if (piVar3[10] == 0) {
      (**(code **)(*piVar3 + 0x18))(0);
    }
    if (-1 < iVar4) {
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(uVar6,iVar4 * 8,0x18);
    }
  }
  return;
}

