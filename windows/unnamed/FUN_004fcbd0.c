// FUN_004fcbd0  Windows 0x4fcbd0

void __thiscall FUN_004fcbd0(int *param_1,int *param_2)

{
  longlong lVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  if (*param_1 != 0) {
    iVar5 = 0;
    if (-1 < param_1[5]) {
      do {
        FUN_00625b52(*(undefined4 *)(*param_1 + iVar5 * 4));
        iVar5 = iVar5 + 1;
      } while (iVar5 <= param_1[5]);
    }
    FUN_00625b52(*param_1);
  }
  iVar5 = *param_2;
  param_1[5] = iVar5;
  param_1[6] = param_2[1];
  lVar1 = (ulonglong)(iVar5 + 1) * 4;
  iVar5 = FUN_00623e32(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1);
  iVar4 = 0;
  *param_1 = iVar5;
  if (-1 < param_1[5]) {
    do {
      iVar5 = param_1[6];
      lVar1 = (ulonglong)(iVar5 + 1) * 0x10;
      iVar2 = FUN_00623e32(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1);
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else if (-1 < iVar5) {
        puVar3 = (undefined4 *)(iVar2 + 8);
        do {
          puVar3[-1] = 0;
          *puVar3 = 0xffffffff;
          puVar3[1] = 0xffffffff;
          puVar3 = puVar3 + 4;
          iVar5 = iVar5 + -1;
        } while (-1 < iVar5);
      }
      *(int *)(*param_1 + iVar4 * 4) = iVar2;
      iVar4 = iVar4 + 1;
    } while (iVar4 <= param_1[5]);
  }
  return;
}

