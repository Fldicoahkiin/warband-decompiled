// FUN_004c4560  Windows 0x4c4560

void __fastcall FUN_004c4560(int param_1)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iStack_4;
  
  iStack_4 = param_1;
  if (*(int *)(param_1 + 0x10) != 0) {
    __wassert(L"free_items == 0",L"e:\\develop\\mbexp\\rgl\\rglPool.h",0x1b);
  }
  lVar1 = (ulonglong)*(uint *)(param_1 + 0xc) * 8;
  iVar2 = FUN_00623e32(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1);
  iVar4 = *(int *)(param_1 + 4);
  iStack_4 = iVar2;
  iVar3 = FUN_0040f7f0(iVar4,*(undefined4 *)(iVar4 + 4),&iStack_4);
  FUN_0043eeb0(1);
  *(int *)(iVar4 + 4) = iVar3;
  **(int **)(iVar3 + 4) = iVar3;
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 0xc) + -1) {
    do {
      *(int *)(iVar2 + iVar4 * 8) = iVar2 + 8 + iVar4 * 8;
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0xc) + -1);
  }
  *(undefined4 *)(iVar2 + -8 + *(int *)(param_1 + 0xc) * 8) = 0;
  *(int *)(param_1 + 0x10) = iVar2;
  return;
}

