// FUN_100981882  macOS 0x100981882

long * FUN_100981882(long *param_1,long param_2)

{
  int iVar1;
  uint local_2c;
  
  (**(code **)(*param_1 + 0x88))(param_1,&local_2c);
  FUN_100ab186c(param_2,"");
  iVar1 = *(int *)(param_2 + 0x14) + local_2c;
  FUN_100ab15ea(param_2,iVar1);
  _memcpy((void *)((long)*(int *)(param_2 + 0x14) + *(long *)(param_2 + 8)),
          (void *)((long)(int)param_1[0x16] + param_1[0x17]),(ulong)local_2c);
  *(uint *)(param_1 + 0x16) = (int)param_1[0x16] + local_2c;
  *(int *)(param_2 + 0x14) = iVar1;
  *(undefined1 *)(*(long *)(param_2 + 8) + (long)iVar1) = 0;
  return param_1;
}

