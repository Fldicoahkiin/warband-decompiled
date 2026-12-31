// FUN_100802690  macOS 0x100802690

undefined8 FUN_100802690(long param_1,float *param_2,float *param_3,undefined8 param_4)

{
  undefined8 in_RAX;
  undefined8 local_8;
  
  local_8 = CONCAT44((int)((ulong)in_RAX >> 0x20),
                     ((*param_2 - *(float *)(param_1 + 0xc)) + *param_3) *
                     *(float *)(param_1 + 0x1c));
  FUN_100803470(param_1,&local_8,param_4);
  return local_8;
}

