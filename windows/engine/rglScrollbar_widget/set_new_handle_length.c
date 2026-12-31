// rglScrollbar_widget::set_new_handle_length(float)  Windows 0x45a2c0

void __thiscall FUN_0045a2c0(int *param_1,float param_2)

{
  int iVar1;
  float10 fVar2;
  float10 fVar3;
  undefined4 local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  if (1e-06 < ABS((float)param_1[399] - param_2)) {
    param_1[399] = (int)param_2;
    param_2 = param_2 * (float)param_1[param_1[0x18d] + 0x6b];
    param_1[0x18e] = (int)param_2;
    if (param_1[0x18d] == 0) {
      local_8 = (float)param_1[0xb4] * (float)param_1[0x6c];
      local_10 = param_2 - local_8;
      local_c = (float)param_1[0x6c] - local_8;
      local_14 = 4;
      local_4 = local_8;
      fVar2 = (float10)(**(code **)(*param_1 + 0xa0))
                                 (&local_14,param_1 + 0x121,param_1 + 0x145,param_1 + 0x169,&local_8
                                  ,&local_10);
      fVar3 = (float10)(float)param_1[0xb4] * (float10)(float)param_1[0x6c];
    }
    else {
      local_10 = (float)param_1[0xb4] * (float)param_1[0x6b];
      local_8 = (float)param_1[0x6b] - local_10;
      local_4 = param_2 - local_10;
      local_c = local_10;
      fVar2 = (float10)(**(code **)(*param_1 + 0x9c))
                                 (4,param_1 + 0x169,param_1 + 0x145,param_1 + 0x121,&local_10,
                                  &local_8);
      fVar3 = (float10)(float)param_1[0xb4] * (float10)(float)param_1[0x6b];
    }
    param_1[0x18e] = (int)(float)(fVar3 + fVar3 + fVar2);
    iVar1 = param_1[0x74];
    *(undefined4 *)(iVar1 + 0x32c) = 0x87;
    *(undefined1 *)(iVar1 + 0x375) = 0;
    return;
  }
  return;
}

