// hkpWorldOperationUtil::addPhantomBP(hkpWorld*, hkpPhantom*)  Windows 0x6c7d60

void FUN_006c7d60(int param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int unaff_EBX;
  int unaff_ESI;
  undefined4 unaff_EDI;
  int iStack_44;
  int local_40 [4];
  undefined1 local_30 [44];
  
  uVar2 = *(uint *)(param_1 + 0x328);
  local_40[0] = 0;
  local_40[1] = 0;
  local_40[2] = 0x80000000;
  piVar3 = TlsGetValue(DAT_02dad240);
  local_40[3] = piVar3[8];
  uVar5 = uVar2 * 8 + 0x10 & 0xfffffff0;
  uVar1 = local_40[3] + uVar5;
  if ((uint)piVar3[0xb] < uVar1) {
    local_40[3] = (**(code **)(*piVar3 + 0x14))(uVar5);
  }
  else {
    piVar3[8] = uVar1;
  }
  local_40[2] = uVar2 | 0x80000000;
  local_40[0] = local_40[3];
  (**(code **)(*param_2 + 0x18))(local_30);
  (**(code **)(**(int **)(param_1 + 0x54) + 0x10))(param_2 + 9,local_40 + 3,&iStack_44);
  FUN_006b39b0(local_40);
  if (unaff_ESI != 0) {
    if (*(int *)(param_1 + 0x78) == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(param_1 + 0x78) + 8;
    }
    FUN_0077acc0(unaff_EDI,unaff_ESI,iVar4);
  }
  piVar3 = TlsGetValue(DAT_02dad240);
  piVar3[8] = iStack_44;
  if (iStack_44 == piVar3[10]) {
    (**(code **)(*piVar3 + 0x18))(iStack_44);
  }
  if (-1 < unaff_EBX) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(unaff_EDI,unaff_EBX * 8,0x18);
  }
  return;
}

