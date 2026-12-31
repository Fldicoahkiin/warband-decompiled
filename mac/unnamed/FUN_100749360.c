// FUN_100749360  macOS 0x100749360

undefined8 FUN_100749360(undefined4 param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 in_RAX;
  undefined8 local_8;
  
  local_8 = CONCAT44((int)((ulong)in_RAX >> 0x20),param_1);
  FUN_100804bd0(param_3,param_2 + 0x70,&local_8,param_4);
  return local_8;
}

