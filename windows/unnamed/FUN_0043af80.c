// FUN_0043af80  Windows 0x43af80

void __thiscall FUN_0043af80(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  param_1[2] = param_2[2];
  iVar4 = 0;
  if (param_1[1] != 0) {
    FUN_00625b52(param_1[1]);
    param_1[1] = 0;
  }
  if (*param_1 != 0) {
    FUN_00625b52(*param_1);
    *param_1 = 0;
  }
  if (param_2[2] != 0) {
    iVar1 = FUN_00623e32(-(uint)((int)((ulonglong)(uint)param_1[2] * 4 >> 0x20) != 0) |
                         (uint)((ulonglong)(uint)param_1[2] * 4));
    param_1[1] = iVar1;
    iVar1 = FUN_00623e32(-(uint)((int)((ulonglong)(uint)param_1[2] * 0x10 >> 0x20) != 0) |
                         (uint)((ulonglong)(uint)param_1[2] * 0x10));
    *param_1 = iVar1;
    if (0 < param_1[2]) {
      iVar1 = 0;
      do {
        iVar2 = *param_2 + iVar1;
        puVar3 = (undefined4 *)(*param_1 + iVar1);
        *puVar3 = *(undefined4 *)(*param_2 + iVar1);
        puVar3[1] = *(undefined4 *)(iVar2 + 4);
        puVar3[2] = *(undefined4 *)(iVar2 + 8);
        iVar4 = iVar4 + 1;
        puVar3[3] = *(undefined4 *)(iVar2 + 0xc);
        iVar1 = iVar1 + 0x10;
      } while (iVar4 < param_1[2]);
    }
    _memcpy((void *)param_1[1],(void *)param_2[1],param_1[2] * 4);
  }
  return;
}

