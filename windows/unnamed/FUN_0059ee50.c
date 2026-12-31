// FUN_0059ee50  Windows 0x59ee50

undefined4 __thiscall FUN_0059ee50(int param_1,int *param_2,int *param_3)

{
  undefined4 uVar1;
  
  uVar1 = 0xffffffff;
  if (*(int *)(param_1 + 0x94) != 0) {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x94) + (*param_2 * 0x1a4 + *param_3) * 4);
  }
  return uVar1;
}

