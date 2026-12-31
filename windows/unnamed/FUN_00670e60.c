// FUN_00670e60  Windows 0x670e60

void __thiscall FUN_00670e60(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  if (-1 < *(int *)(param_1 + 0x18)) {
    uVar1 = FUN_00655e30(*(int *)(param_1 + 0x18) << 5);
    (**(code **)(*param_2 + 0x14))
              (3,&DAT_0083b4bc,*(undefined4 *)(param_1 + 0x10),*(int *)(param_1 + 0x14) << 5,uVar1);
  }
  FUN_006445f0(param_2,&DAT_02dae2fc);
  return;
}

