// FUN_004453e0  Windows 0x4453e0

void __fastcall FUN_004453e0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = *(int *)(param_1 + 0x35c) - *(int *)(param_1 + 0x358) >> 2;
  *(int *)(param_1 + 0x364) = iVar4;
  if (0 < iVar4) {
    iVar4 = 0;
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 0x358) + iVar4 * 4);
      if ((*(int *)(iVar2 + 0x19c) < 1) &&
         (iVar5 = *(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0x10), iVar3 = iVar5 >> 0x1f,
         iVar5 / 100 + iVar3 == iVar3)) {
        piVar1 = (int *)(*(int *)(param_1 + 0x358) + -4 + *(int *)(param_1 + 0x364) * 4);
        iVar3 = *piVar1;
        *piVar1 = iVar2;
        *(int *)(*(int *)(param_1 + 0x358) + iVar4 * 4) = iVar3;
        *(int *)(param_1 + 0x364) = *(int *)(param_1 + 0x364) + -1;
      }
      else {
        iVar4 = iVar4 + 1;
      }
    } while (iVar4 < *(int *)(param_1 + 0x364));
  }
  return;
}

