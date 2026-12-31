// _hkAgentNnMachine_GetAgentType  Windows 0x718ba0

void FUN_00718ba0(int *param_1,int *param_2,int *param_3,uint *param_4,uint *param_5)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  
  iVar2 = *param_3;
  iVar4 = *(int *)(*param_1 + 0xc);
  iVar3 = *(int *)(*param_2 + 0xc);
  iVar5 = iVar4 * 0x20 + iVar3;
  if (param_3[4] == 0) {
    bVar1 = *(byte *)(iVar5 + 0xeb0 + iVar2);
  }
  else {
    bVar1 = *(byte *)(iVar5 + 0x12b0 + iVar2);
  }
  uVar6 = (uint)bVar1;
  bVar7 = *(int *)(uVar6 * 0x50 + 0x16f0 + iVar2) == 2;
  if (uVar6 == 1) {
    bVar7 = *(char *)(iVar2 + (*(byte *)((iVar4 + 0xd) * 0x20 + iVar3 + iVar2) + 0x7c) * 0x14) !=
            '\0';
  }
  *param_5 = (uint)bVar7;
  if (bVar7 == 0) {
    *param_4 = uVar6;
    return;
  }
  iVar4 = iVar3 * 0x20 + iVar4;
  if (param_3[4] == 0) {
    *param_4 = (uint)*(byte *)(iVar4 + 0xeb0 + iVar2);
    return;
  }
  *param_4 = (uint)*(byte *)(iVar4 + 0x12b0 + iVar2);
  return;
}

