// hkMemUtil::memCpy(void*, void const*, int)  macOS 0x10080efd0

undefined8 FUN_10080efd0(void *param_1,void *param_2,int param_3)

{
  undefined8 in_RAX;
  
  _memcpy(param_1,param_2,(long)param_3);
  return in_RAX;
}

