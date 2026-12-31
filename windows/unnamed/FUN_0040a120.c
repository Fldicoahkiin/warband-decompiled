// FUN_0040a120  Windows 0x40a120

int * __thiscall FUN_0040a120(int param_1,int *param_2,int param_3,int param_4)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = param_2;
  *param_2 = param_3;
  if (param_3 != param_4) {
    param_2 = (int *)((uint)param_2 & 0xffffff00);
    uVar2 = FUN_004099b0(param_4,*(undefined4 *)(param_1 + 8),param_3,param_3,param_3,param_2);
    FUN_0040a030(uVar2,*(undefined4 *)(param_1 + 8),param_1,param_3);
    *(undefined4 *)(param_1 + 8) = uVar2;
  }
  return piVar1;
}

