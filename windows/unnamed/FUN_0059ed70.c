// FUN_0059ed70  Windows 0x59ed70

void __thiscall FUN_0059ed70(int param_1,int *param_2,int *param_3,int *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x94) == 0) {
    if (*param_4 == -1) {
      return;
    }
    uVar1 = FUN_00623e32(0xac440);
    *(undefined4 *)(param_1 + 0x94) = uVar1;
    iVar2 = 0;
    do {
      iVar3 = 0x1a4;
      do {
        *(undefined4 *)(iVar2 + *(int *)(param_1 + 0x94)) = 0xffffffff;
        iVar2 = iVar2 + 4;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    } while (iVar2 < 0xac440);
  }
  *(int *)(*(int *)(param_1 + 0x94) + (*param_2 * 0x1a4 + *param_3) * 4) = *param_4;
  return;
}

