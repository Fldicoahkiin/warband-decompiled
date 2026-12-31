// FUN_00646f70  Windows 0x646f70

void __thiscall FUN_00646f70(int param_1,uint param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0xd84) = 0;
    return;
  }
  iVar1 = FUN_00646ea0();
  if (((uint)(iVar1 + *(int *)(param_1 + 0xd68)) <= param_2) &&
     (*(uint *)(param_1 + 0xd88) <= param_2)) {
    *(uint *)(param_1 + 0xd84) = param_2;
  }
  return;
}

