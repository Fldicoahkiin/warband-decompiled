// FUN_0067c430  Windows 0x67c430

void __thiscall FUN_0067c430(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x10)) {
    puVar1 = (undefined4 *)(param_1 + 0x28);
    puVar2 = (undefined4 *)(param_2 + 8);
    do {
      iVar3 = iVar3 + 1;
      puVar2[-2] = puVar1[-2];
      puVar2[-1] = puVar1[-1];
      *puVar2 = *puVar1;
      puVar2[1] = puVar1[1];
      puVar1 = puVar1 + 4;
      puVar2 = puVar2 + 4;
    } while (iVar3 < *(int *)(param_1 + 0x10));
  }
  return;
}

