// FUN_00744760  Windows 0x744760

void __fastcall FUN_00744760(int param_1)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0x30);
  iVar3 = 0;
  if (0 < iVar2) {
    do {
      pbVar1 = (byte *)(*(int *)(*(int *)(param_1 + 0x2c) + iVar3 * 4) + 0xc);
      *pbVar1 = *pbVar1 & 0xfd;
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  return;
}

