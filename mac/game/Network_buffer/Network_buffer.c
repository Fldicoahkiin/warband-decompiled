// Network_buffer::Network_buffer(Network_buffer const&, unsigned int const&, unsigned short const&)  macOS 0x1008ef900

void FUN_1008ef900(undefined8 *param_1,undefined4 *param_2,undefined8 param_3,ushort *param_4)

{
  uint local_34;
  
  *param_1 = 0x2ee000000000;
  param_1[0xbd] = 0;
  param_1[0xbe] = param_1 + 1;
  param_1[0xc0] = 0;
  param_1[0xbf] = 0;
  *(undefined4 *)param_1 = *param_2;
  param_1[0xc0] = *(undefined8 *)(param_2 + 0x180);
  local_34 = ((((int)param_2[0x17e] >> 3) - (uint)((param_2[0x17e] & 7) == 0)) + 5) -
             (uint)(*param_4 == 0);
  FUN_1008dac90();
  if (*param_4 == 0) {
    local_34 = 0;
    FUN_1008dac90(param_1);
  }
  else {
    local_34 = 1;
    FUN_1008dac90(param_1,&local_34);
    local_34 = (uint)*param_4;
    FUN_1008e7a92(param_1,&local_34,&DAT_10145c120,&DAT_100b4da68);
  }
  local_34 = 0xc;
  FUN_1008dac90(param_1,param_3,&local_34);
  local_34 = param_2[0x17e] + *(int *)(param_1 + 0xbf);
  FUN_1008da5c4(param_1,&local_34);
  _memcpy((void *)((long)(*(int *)(param_1 + 0xbf) >> 3) + param_1[0xbe]),
          *(void **)(param_2 + 0x17c),
          (long)(int)((((int)param_2[0x17e] >> 3) + 1) - (uint)((param_2[0x17e] & 7) == 0)));
  *(int *)(param_1 + 0xbf) = *(int *)(param_1 + 0xbf) + param_2[0x17e];
  *(int *)((long)param_1 + 0x5fc) = *(int *)((long)param_1 + 0x5fc) + param_2[0x17e];
  return;
}

