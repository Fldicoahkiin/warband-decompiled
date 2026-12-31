// FUN_0041b4c0  Windows 0x41b4c0

void __thiscall
FUN_0041b4c0(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  
  *param_2 = param_3;
  if (param_3 != param_4) {
    puVar1 = *(undefined4 **)(param_1 + 8);
    for (; param_4 != puVar1; param_4 = param_4 + 3) {
      *param_3 = *param_4;
      param_3[1] = param_4[1];
      param_3[2] = param_4[2];
      param_3 = param_3 + 3;
    }
    *(undefined4 **)(param_1 + 8) = param_3;
  }
  return;
}

