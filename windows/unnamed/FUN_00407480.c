// FUN_00407480  Windows 0x407480

void __thiscall
FUN_00407480(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  
  *param_2 = param_3;
  if (param_3 != param_4) {
    puVar1 = *(undefined4 **)(param_1 + 8);
    for (; param_4 != puVar1; param_4 = (undefined4 *)((int)param_4 + 6)) {
      *param_3 = *param_4;
      *(undefined2 *)(param_3 + 1) = *(undefined2 *)(param_4 + 1);
      param_3 = (undefined4 *)((int)param_3 + 6);
    }
    *(undefined4 **)(param_1 + 8) = param_3;
  }
  return;
}

