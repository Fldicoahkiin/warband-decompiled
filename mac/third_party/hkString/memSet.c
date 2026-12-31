// hkString::memSet(void*, int, int)  macOS 0x10080c4d0

undefined8 FUN_10080c4d0(void *param_1,byte param_2,uint param_3)

{
  undefined8 in_RAX;
  
  _memset(param_1,(uint)param_2,(ulong)param_3);
  return in_RAX;
}

