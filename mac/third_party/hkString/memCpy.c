// hkString::memCpy(void*, void const*, int)  macOS 0x10080c4b0

undefined8 FUN_10080c4b0(void *param_1,void *param_2,uint param_3)

{
  undefined8 in_RAX;
  
  _memcpy(param_1,param_2,(ulong)param_3);
  return in_RAX;
}

