// FUN_0040f210  Windows 0x40f210

void __thiscall FUN_0040f210(int param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4)

{
  float10 fVar1;
  undefined2 local_4;
  undefined2 uStack_2;
  
  if (*(char *)(param_1 + 0x14) == '\0') {
    *(undefined4 *)(param_1 + 0x18) = param_4;
    _local_4 = CONCAT22(param_3,param_2);
    fVar1 = (float10)FUN_0040e890(5);
    *(float *)(param_1 + 0x1c) = (float)fVar1;
    Ordinal_3(*(undefined4 *)(param_1 + 0x10),&local_4);
    *(undefined1 *)(param_1 + 0x14) = 1;
  }
  return;
}

