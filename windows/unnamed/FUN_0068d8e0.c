// FUN_0068d8e0  Windows 0x68d8e0

void __thiscall
FUN_0068d8e0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
            int *param_5)

{
  if ((float)param_1[0x40c] != (float)param_4[0xc0c]) {
    (**(code **)(*param_5 + 0x20))(param_4[1],param_4 + 0xc14);
    FUN_0068d600(param_1 + 0x404);
  }
  *param_4 = *param_1;
  if ((void *)param_4[0xc20] != (void *)0x0) {
    _memcpy((void *)param_4[0xc20],param_1 + 1,0x1008);
  }
  return;
}

