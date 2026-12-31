// FUN_100931e3e  macOS 0x100931e3e

long * FUN_100931e3e(long *param_1,undefined8 *param_2)

{
  int iVar1;
  uint local_2c;
  
  (**(code **)(*param_1 + 0x88))(param_1,&local_2c);
  (**(code **)*param_2)(param_2);
  iVar1 = *(int *)((long)param_2 + 0xc4) + local_2c;
  FUN_100ab15ea(param_2 + 0x16,iVar1);
  _memcpy((void *)((long)*(int *)((long)param_2 + 0xc4) + param_2[0x17]),
          (void *)((long)(int)param_1[0x16] + param_1[0x17]),(ulong)local_2c);
  *(uint *)(param_1 + 0x16) = (int)param_1[0x16] + local_2c;
  *(int *)((long)param_2 + 0xc4) = iVar1;
  *(undefined1 *)(param_2[0x17] + (long)iVar1) = 0;
  return param_1;
}

