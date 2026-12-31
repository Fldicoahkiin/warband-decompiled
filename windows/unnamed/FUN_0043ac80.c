// FUN_0043ac80  Windows 0x43ac80

int * FUN_0043ac80(int *param_1,int *param_2)

{
  uint *puVar1;
  longlong lVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int unaff_retaddr;
  
  puVar1 = (uint *)(param_2 + 2);
  (**(code **)(*param_1 + 0x4c))(puVar1);
  iVar5 = 0;
  if (*puVar1 != 0) {
    lVar2 = (ulonglong)*puVar1 * 4;
    iVar3 = FUN_00623e32(-(uint)((int)((ulonglong)lVar2 >> 0x20) != 0) | (uint)lVar2);
    param_2[1] = iVar3;
    iVar3 = FUN_00623e32(-(uint)((int)((ulonglong)*puVar1 * 0x10 >> 0x20) != 0) |
                         (uint)((ulonglong)*puVar1 * 0x10));
    *param_2 = iVar3;
    if (0 < (int)*puVar1) {
      do {
        (**(code **)(*param_1 + 0x4c))(param_2[1] + iVar5 * 4);
        iVar3 = *param_2 + unaff_retaddr;
        piVar4 = (int *)(**(code **)(*param_1 + 0x38))(iVar3 + 4);
        piVar4 = (int *)(**(code **)(*piVar4 + 0x38))(iVar3 + 8);
        piVar4 = (int *)(**(code **)(*piVar4 + 0x38))(iVar3 + 0xc);
        (**(code **)(*piVar4 + 0x38))(iVar3);
        iVar5 = iVar5 + 1;
      } while (iVar5 < param_2[2]);
    }
  }
  return param_1;
}

