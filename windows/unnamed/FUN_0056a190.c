// FUN_0056a190  Windows 0x56a190

void __thiscall FUN_0056a190(int param_1,uint param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  
  iVar3 = 0;
  if (-1 < *(int *)(param_1 + 0x9fc)) {
    iVar5 = *(int *)(param_1 + 0x9f8);
    puVar4 = (uint *)(param_1 + 0xa24);
    do {
      iVar2 = 0;
      if (-1 < iVar5) {
        puVar1 = puVar4;
        do {
          *puVar1 = *puVar1 & ~param_2;
          iVar5 = *(int *)(param_1 + 0x9f8);
          iVar2 = iVar2 + 1;
          puVar1 = puVar1 + 0x2447;
        } while (iVar2 <= iVar5);
      }
      iVar3 = iVar3 + 1;
      puVar4 = puVar4 + 0x25;
    } while (iVar3 <= *(int *)(param_1 + 0x9fc));
  }
  return;
}

