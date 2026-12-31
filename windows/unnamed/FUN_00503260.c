// FUN_00503260  Windows 0x503260

int __fastcall FUN_00503260(int param_1)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  
  iVar1 = 0;
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x250)) {
    pbVar2 = (byte *)(*(int *)(param_1 + 0x244) + 8);
    do {
      if ((*pbVar2 & 1) != 0) {
        return iVar1;
      }
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + 1;
      pbVar2 = pbVar2 + 0x20;
    } while (iVar3 < *(int *)(param_1 + 0x250));
  }
  return iVar1;
}

