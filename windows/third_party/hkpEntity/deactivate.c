// hkpEntity::deactivate()  Windows 0x6c9540

void FUN_006c9540(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  int *piVar8;
  char local_4;
  
  iVar5 = param_2;
  bVar1 = *(byte *)(param_2 + 0x26);
  param_2._0_1_ = bVar1 & 3;
  if ((bVar1 & 3) == 0) {
    piVar8 = (int *)(param_1 + 0x34);
  }
  else {
    piVar8 = (int *)(param_1 + 0x28);
  }
  *(byte *)(iVar5 + 0x25) = *(byte *)(iVar5 + 0x25) & 0xfc;
  iVar3 = piVar8[1];
  FUN_006c87f0(iVar5,param_1,piVar8,0);
  bVar2 = *(byte *)(iVar5 + 0x26);
  if (iVar3 < piVar8[1]) {
    iVar7 = iVar3;
    do {
      iVar4 = *(int *)(*piVar8 + iVar7 * 4);
      *(byte *)(iVar4 + 0x26) = *(byte *)(iVar4 + 0x26) & 0xf0 | (bVar1 & 3) * '\x04' | bVar1 & 3;
      if (((byte)param_2 != 0) && ((bVar2 >> 2 & 3) == 0)) {
        FUN_006c6dc0(param_1,iVar4);
      }
      local_4 = (char)iVar3;
      cVar6 = (char)iVar7;
      iVar7 = iVar7 + 1;
      *(char *)(iVar4 + 0x24) = (*(char *)(iVar5 + 0x24) - local_4) + cVar6;
    } while (iVar7 < piVar8[1]);
  }
  return;
}

