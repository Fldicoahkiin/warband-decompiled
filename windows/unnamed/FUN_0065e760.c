// FUN_0065e760  Windows 0x65e760

void FUN_0065e760(undefined4 param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int unaff_EBX;
  int unaff_EDI;
  
  if (param_2 == 4) {
    FUN_00654c60(unaff_EBX,4,unaff_EDI);
    return;
  }
  piVar2 = TlsGetValue(DAT_02dad240);
  iVar3 = piVar2[8];
  uVar5 = unaff_EDI * 8 + 0x10U & 0xfffffff0;
  uVar1 = iVar3 + uVar5;
  if ((uint)piVar2[0xb] < uVar1) {
    iVar3 = (**(code **)(*piVar2 + 0x14))(uVar5);
  }
  else {
    piVar2[8] = uVar1;
  }
  iVar4 = 0;
  if (0 < unaff_EDI) {
    do {
      *(undefined4 *)(iVar3 + iVar4 * 8) = *(undefined4 *)(unaff_EBX + iVar4 * 4);
      *(undefined4 *)(iVar3 + 4 + iVar4 * 8) = 0;
      iVar4 = iVar4 + 1;
    } while (iVar4 < unaff_EDI);
  }
  FUN_00654c60(iVar3,param_2,unaff_EDI);
  piVar2 = TlsGetValue(DAT_02dad240);
  piVar2[8] = iVar3;
  if (iVar3 == piVar2[10]) {
    (**(code **)(*piVar2 + 0x18))(iVar3);
  }
  return;
}

