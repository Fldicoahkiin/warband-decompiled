// FUN_00671c10  Windows 0x671c10

void __thiscall FUN_00671c10(int param_1,int *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = *(uint *)(param_1 + 0x3c);
  if (-1 < (int)uVar1) {
    uVar2 = FUN_00655e30((uVar1 * 8 - (uVar1 & 0x3fffffff)) * 8);
    (**(code **)(*param_2 + 0x14))
              (3,"SubParts",*(undefined4 *)(param_1 + 0x34),*(int *)(param_1 + 0x38) * 0x38,uVar2);
  }
  FUN_00670810(param_2,&DAT_02dae2cc);
  return;
}

