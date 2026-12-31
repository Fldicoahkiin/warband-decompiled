// FUN_006478d0  Windows 0x6478d0

void __thiscall FUN_006478d0(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xa30));
  if (param_4 < 0x221) {
    iVar4 = (int)*(char *)(param_4 + 0xadc + param_1);
  }
  else {
    iVar4 = *(int *)(param_1 + 0xd00 + (param_4 + -1 >> 10) * 4);
  }
  iVar2 = *(int *)(param_1 + 0xa98 + iVar4 * 4);
  iVar5 = 0;
  iVar6 = 0;
  if (0 < param_3) {
    do {
      puVar3 = *(undefined4 **)(param_2 + iVar5 * 4);
      if (puVar3 != (undefined4 *)0x0) {
        piVar1 = (int *)(param_1 + 0xd20 + iVar4 * 4);
        *piVar1 = *piVar1 + -1;
        *puVar3 = *(undefined4 *)(param_1 + 0xa54 + iVar4 * 4);
        *(undefined4 **)(param_1 + 0xa54 + iVar4 * 4) = puVar3;
        iVar6 = iVar6 + iVar2;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < param_3);
  }
  *(int *)(param_1 + 0xd7c) = *(int *)(param_1 + 0xd7c) - iVar6;
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xa30));
  return;
}

