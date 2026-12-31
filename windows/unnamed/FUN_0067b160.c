// FUN_0067b160  Windows 0x67b160

void __thiscall FUN_0067b160(int param_1,int param_2)

{
  uint *puVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 0x10)) {
    do {
      puVar1 = (uint *)(*(int *)(param_1 + 0xc) + iVar4 * 4);
      pbVar3 = (byte *)((*puVar1 >> 8) + *(int *)(param_2 + 0x20));
      iVar4 = iVar4 + 1;
      bVar2 = *pbVar3;
      *(undefined1 *)puVar1 = 0;
      *puVar1 = *puVar1 | (uint)bVar2;
      *pbVar3 = 0;
    } while (iVar4 < *(int *)(param_1 + 0x10));
  }
  return;
}

