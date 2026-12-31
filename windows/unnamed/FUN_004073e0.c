// FUN_004073e0  Windows 0x4073e0

undefined4 * __thiscall
FUN_004073e0(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  *param_2 = param_3;
  if (param_3 != param_4) {
    uVar1 = FUN_004a1ff0(param_4,*(undefined4 **)(param_1 + 8),param_3);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return param_2;
}

