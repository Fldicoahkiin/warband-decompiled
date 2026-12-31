// FUN_006b0b50  Windows 0x6b0b50

void __thiscall FUN_006b0b50(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  FUN_006b3e70(param_2,&DAT_02daf580);
  if (-1 < *(int *)(param_1 + 0x158)) {
    uVar1 = FUN_00655e30(*(int *)(param_1 + 0x158) * 4);
    (**(code **)(*param_2 + 0x14))
              (3,"OverlapPtr",*(undefined4 *)(param_1 + 0x150),*(int *)(param_1 + 0x154) * 4,uVar1);
  }
  return;
}

