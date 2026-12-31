// FUN_004073e0  Windows 0x4073e0

int * __thiscall FUN_004073e0(int param_1,int *param_2,int param_3,int param_4)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = param_2;
  *param_2 = param_3;
  if (param_3 != param_4) {
    param_2 = (int *)((uint)param_2 & 0xffffff00);
    uVar2 = FUN_004a1ff0(param_4,*(undefined4 *)(param_1 + 8),param_3,param_3,param_3,param_2);
    *(undefined4 *)(param_1 + 8) = uVar2;
  }
  return piVar1;
}

