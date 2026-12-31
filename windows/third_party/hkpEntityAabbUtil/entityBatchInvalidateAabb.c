// hkpEntityAabbUtil::entityBatchInvalidateAabb(hkpEntity* const*, int)  Windows 0x6c2f10

void FUN_006c2f10(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < param_2) {
    do {
      iVar1 = *(int *)(param_1 + iVar2 * 4);
      iVar2 = iVar2 + 1;
      *(undefined4 *)(iVar1 + 0x30) = 1;
      *(undefined4 *)(iVar1 + 0x40) = 0;
    } while (iVar2 < param_2);
  }
  return;
}

