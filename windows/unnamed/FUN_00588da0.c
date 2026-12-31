// FUN_00588da0  Windows 0x588da0

int FUN_00588da0(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  byte *pbVar7;
  
  iVar3 = DAT_008b82a0;
  uVar2 = *(uint *)(DAT_008b82a0 + 0x6cc);
  if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar2) {
    FUN_00455da0("Hash vector failed at index %d",(char)uVar2);
  }
  iVar1 = DAT_008b82a0;
  uVar2 = FUN_004a1f70(uVar2);
  iVar3 = (uVar2 & 0xf) * 0x5d28 + *(int *)(*(int *)(iVar3 + 0x140b8) + ((int)uVar2 >> 4) * 4);
  iVar6 = 0;
  iVar4 = 0;
  if (0 < *(int *)(iVar3 + 0x250)) {
    pbVar7 = (byte *)(*(int *)(iVar3 + 0x244) + 8);
    do {
      if ((*pbVar7 & 1) != 0) break;
      iVar4 = iVar4 + 1;
      iVar6 = iVar6 + 1;
      pbVar7 = pbVar7 + 0x20;
    } while (iVar4 < *(int *)(iVar3 + 0x250));
  }
  iVar4 = 0;
  if (0 < iVar6) {
    piVar5 = (int *)(*(int *)(iVar3 + 0x244) + 0x14);
    do {
      if ((*(uint *)(piVar5[-4] * 0xfc8 + 0x248 + *(int *)(iVar1 + 0x140f0)) & 0x10) == 0) {
        iVar4 = iVar4 + *piVar5;
      }
      piVar5 = piVar5 + 8;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  return iVar4;
}

