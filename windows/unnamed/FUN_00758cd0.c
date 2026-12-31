// FUN_00758cd0  Windows 0x758cd0

void __thiscall FUN_00758cd0(int param_1,int param_2)

{
  ushort *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x94)) {
    puVar4 = (undefined4 *)(param_1 + 0x80);
    puVar1 = (ushort *)(param_2 + 0x2c);
    do {
      uVar3 = (uint)*puVar1;
      *puVar1 = 0;
      if (uVar3 != 0) {
        do {
          FUN_0075b080(*puVar4,1);
          uVar3 = uVar3 - 1;
        } while (0 < (int)uVar3);
      }
      iVar2 = iVar2 + 1;
      puVar1 = puVar1 + 1;
      puVar4 = puVar4 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x94));
  }
  return;
}

