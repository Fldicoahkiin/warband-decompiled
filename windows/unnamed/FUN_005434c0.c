// FUN_005434c0  Windows 0x5434c0

int __fastcall FUN_005434c0(int param_1)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 0x250);
  iVar4 = 0;
  iVar3 = 0;
  if (0 < iVar1) {
    pbVar2 = (byte *)(*(int *)(param_1 + 0x244) + 8);
    do {
      if ((*pbVar2 & 1) != 0) break;
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 1;
      pbVar2 = pbVar2 + 0x20;
    } while (iVar3 < iVar1);
  }
  return iVar1 - iVar4;
}

