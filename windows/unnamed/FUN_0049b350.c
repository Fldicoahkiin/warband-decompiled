// FUN_0049b350  Windows 0x49b350

void FUN_0049b350(byte param_1,uint *param_2)

{
  *param_2 = *param_2 >> 8 ^ *(uint *)(&DAT_00860768 + (*param_2 & 0xff ^ (uint)param_1) * 4);
  return;
}

