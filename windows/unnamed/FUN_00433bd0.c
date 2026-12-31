// FUN_00433bd0  Windows 0x433bd0

void __thiscall FUN_00433bd0(int param_1,float *param_2)

{
  if ((*param_2 != *(float *)(param_1 + 0xdc)) || (param_2[1] != *(float *)(param_1 + 0xe0))) {
    *(float *)(param_1 + 0xdc) = *param_2;
    *(float *)(param_1 + 0xe0) = 1.0 - param_2[1];
    (**(code **)(*DAT_008b84b4 + 0x88))(DAT_008b84b4,*(undefined4 *)(param_1 + 0x4b4),param_2);
  }
  return;
}

