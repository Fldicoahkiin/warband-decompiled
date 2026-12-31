// Network_buffer::Network_buffer(Network_buffer const&, unsigned int const&, unsigned short const&)  Windows 0x47d310

undefined4 * __thiscall
FUN_0047d310(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,ushort *param_4)

{
  uint *puVar1;
  undefined4 *puVar2;
  ushort *puVar3;
  undefined4 local_4;
  
  puVar3 = param_4;
  puVar2 = param_2;
  *(undefined8 *)(param_1 + 0x17e) = 0;
  *param_1 = 0;
  param_1[1] = 12000;
  param_1[0x179] = 0;
  param_1[0x17c] = 0;
  param_1[0x17b] = 0;
  param_1[0x17a] = param_1 + 2;
  *param_1 = *param_2;
  *(undefined8 *)(param_1 + 0x17e) = *(undefined8 *)(param_2 + 0x17e);
  puVar1 = param_2 + 0x17b;
  param_2 = (undefined4 *)0x0;
  local_4 = 0xb;
  param_4 = (ushort *)
            (((uint)((*puVar1 & 7) != 0) - (uint)(*param_4 == 0)) + 4 + ((int)*puVar1 >> 3));
  FUN_0046dc10(&param_4,&local_4,&param_2);
  param_2 = (undefined4 *)0x0;
  if (*puVar3 == 0) {
    param_4 = (ushort *)0x1;
    local_4 = 0;
    FUN_0046dc10(&local_4,&param_4,&param_2);
  }
  else {
    param_4 = (ushort *)0x1;
    local_4 = 1;
    FUN_0046dc10(&local_4,&param_4,&param_2);
    param_2 = (undefined4 *)(uint)*puVar3;
    FUN_0047d4a0(&param_2,&DAT_0087c318,&DAT_0080da58);
  }
  param_2 = (undefined4 *)0x0;
  param_4 = (ushort *)0xc;
  FUN_0046dc10(param_3,&param_4,&param_2);
  param_2 = (undefined4 *)(puVar2[0x17b] + param_1[0x17b]);
  FUN_0046d550(&param_2);
  _memcpy((void *)(((int)param_1[0x17b] >> 3) + param_1[0x17a]),(void *)puVar2[0x17a],
          (uint)((puVar2[0x17b] & 7) != 0) + ((int)puVar2[0x17b] >> 3));
  param_1[0x17b] = param_1[0x17b] + puVar2[0x17b];
  param_1[0x17c] = param_1[0x17c] + puVar2[0x17b];
  return param_1;
}

