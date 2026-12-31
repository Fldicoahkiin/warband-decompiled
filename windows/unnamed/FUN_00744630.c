// FUN_00744630  Windows 0x744630

void __thiscall FUN_00744630(int *param_1,float param_2)

{
  code *pcVar1;
  
  if ((*(byte *)(param_1 + 3) & 1) == 0) {
    pcVar1 = *(code **)(*param_1 + 0x14);
    param_1[5] = (int)(param_2 + (float)param_1[5]);
    (*pcVar1)(param_2);
  }
  return;
}

