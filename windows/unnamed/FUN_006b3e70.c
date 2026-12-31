// FUN_006b3e70  Windows 0x6b3e70

void __thiscall FUN_006b3e70(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  FUN_006b4530(param_2,&DAT_02daf4f0);
  if (-1 < *(int *)(param_1 + 0x90)) {
    uVar1 = FUN_00655e30(*(int *)(param_1 + 0x90) * 4);
    (**(code **)(*param_2 + 0x14))
              (3,"OvrlapLisPtr",*(undefined4 *)(param_1 + 0x88),*(int *)(param_1 + 0x8c) * 4,uVar1);
  }
  if (-1 < *(int *)(param_1 + 0x9c)) {
    uVar1 = FUN_00655e30(*(int *)(param_1 + 0x9c) * 4);
    (**(code **)(*param_2 + 0x14))
              (3,"PhantmLisPtr",*(undefined4 *)(param_1 + 0x94),*(int *)(param_1 + 0x98) * 4,uVar1);
  }
  return;
}

