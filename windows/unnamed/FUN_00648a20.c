// FUN_00648a20  Windows 0x648a20

void __thiscall FUN_00648a20(int *param_1,undefined4 param_2)

{
  int *piVar1;
  undefined1 auStack_58 [4];
  undefined1 auStack_54 [80];
  
  (**(code **)(*param_1 + 0x14))(param_2);
  for (piVar1 = (int *)(**(code **)(*param_1 + 0x20))(); piVar1 != (int *)0x0;
      piVar1 = (int *)(**(code **)(*piVar1 + 0x20))()) {
    (**(code **)(*piVar1 + 0xc))(auStack_54);
    FUN_00646150(auStack_58,param_2);
  }
  return;
}

