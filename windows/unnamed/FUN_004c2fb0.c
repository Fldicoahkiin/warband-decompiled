// FUN_004c2fb0  Windows 0x4c2fb0

void __thiscall FUN_004c2fb0(int *param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int local_8;
  undefined1 local_4 [4];
  
  if (param_2 != 0) {
    bVar2 = false;
    FUN_00446350(&local_8,param_1[0x11],param_1[0x12],&param_2);
    if (local_8 != param_1[0x12]) {
      FUN_0041b100(&param_2,local_8,param_1[0x12]);
      return;
    }
    iVar4 = 0;
    if (0 < *param_1) {
      iVar5 = 0;
      do {
        if (bVar2) {
          return;
        }
        piVar3 = (int *)FUN_00446350(&local_8,*(undefined4 *)(iVar5 + param_1[1] + 500),
                                     *(undefined4 *)(iVar5 + param_1[1] + 0x1f8),&param_2);
        iVar1 = *(int *)(param_1[1] + 0x1f8 + iVar5);
        if (*piVar3 != iVar1) {
          FUN_0041b100(local_4,*piVar3,iVar1);
          bVar2 = true;
        }
        iVar4 = iVar4 + 1;
        iVar5 = iVar5 + 0x21c;
      } while (iVar4 < *param_1);
    }
  }
  return;
}

