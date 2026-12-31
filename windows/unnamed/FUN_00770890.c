// FUN_00770890  Windows 0x770890

undefined4 FUN_00770890(float param_1)

{
  float *in_EAX;
  float local_24;
  
  local_24 = ABS(in_EAX[1]);
  if (local_24 < ABS(*in_EAX)) {
    local_24 = ABS(*in_EAX);
  }
  if (local_24 < ABS(in_EAX[2])) {
    local_24 = ABS(in_EAX[2]);
  }
  if (ABS(local_24 - 1.0) < param_1) {
    return 1;
  }
  return 0;
}

