// FUN_00433c30  Windows 0x433c30

void __thiscall FUN_00433c30(int param_1,float *param_2)

{
  if (((*param_2 != *(float *)(param_1 + 0xf0)) || (param_2[1] != *(float *)(param_1 + 0xf4))) ||
     (param_2[2] != *(float *)(param_1 + 0xf8))) {
    *(float *)(param_1 + 0xf0) = *param_2;
    *(float *)(param_1 + 0xf4) = param_2[1];
    *(float *)(param_1 + 0xf8) = param_2[2];
    (**(code **)(*DAT_008b84b4 + 0x88))(DAT_008b84b4,*(undefined4 *)(param_1 + 0x364),param_2);
  }
  return;
}

