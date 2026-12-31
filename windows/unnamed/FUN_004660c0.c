// FUN_004660c0  Windows 0x4660c0

void __thiscall FUN_004660c0(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  
  if (param_3 == 0) {
    *param_1 = (int)&DAT_0087c238;
    return;
  }
  piVar1 = (int *)FUN_00623e32(param_3 + 0xfU & 0xfffffffc);
  *param_1 = (int)piVar1;
  *piVar1 = param_2;
  *(undefined1 *)(*param_1 + 8 + param_2) = 0;
  *(int *)(*param_1 + 4) = param_3;
  return;
}

