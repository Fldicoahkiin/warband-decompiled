// FUN_006c2920  Windows 0x6c2920

void __thiscall FUN_006c2920(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  if (-1 < *(int *)(param_1 + 200)) {
    uVar1 = FUN_00655e30(*(int *)(param_1 + 200) * 4);
    (**(code **)(*param_2 + 0x14))
              (3,"OvrlpCollPtr",*(undefined4 *)(param_1 + 0xc0),*(int *)(param_1 + 0xc4) * 4,uVar1);
  }
  FUN_006b3e70(param_2,&DAT_02daf580);
  return;
}

