// hkpWorldOperationUtil::removePhantomBP(hkpWorld*, hkpPhantom*)  Windows 0x6c7fa0

void FUN_006c7fa0(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int unaff_EBX;
  undefined4 unaff_EBP;
  int local_10;
  int local_c;
  uint local_8;
  int local_4;
  
  uVar2 = *(uint *)(param_1 + 0x328);
  local_10 = 0;
  local_c = 0;
  local_8 = 0x80000000;
  piVar4 = TlsGetValue(DAT_02dad240);
  local_4 = piVar4[8];
  uVar5 = uVar2 * 8 + 0x10 & 0xfffffff0;
  uVar1 = local_4 + uVar5;
  if ((uint)piVar4[0xb] < uVar1) {
    local_4 = (**(code **)(*piVar4 + 0x14))(uVar5);
  }
  else {
    piVar4[8] = uVar1;
  }
  local_8 = uVar2 | 0x80000000;
  local_10 = local_4;
  (**(code **)(**(int **)(param_1 + 0x54) + 0x1c))(param_2 + 0x24,&local_10);
  if (unaff_EBX != 0) {
    FUN_0077ad30(unaff_EBP,unaff_EBX);
  }
  iVar3 = local_c;
  piVar4 = TlsGetValue(DAT_02dad240);
  piVar4[8] = iVar3;
  if (iVar3 == piVar4[10]) {
    (**(code **)(*piVar4 + 0x18))(iVar3);
  }
  iVar3 = local_10;
  if (-1 < local_10) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(unaff_EBP,iVar3 * 8,0x18);
  }
  return;
}

