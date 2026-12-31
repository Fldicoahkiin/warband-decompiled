// FUN_0067caa0  Windows 0x67caa0

float10 FUN_0067caa0(void)

{
  float local_8;
  
  local_8 = 0.0;
  do {
    if ((int)ROUND(local_8) != 0) {
      return (float10)local_8;
    }
    local_8 = local_8 + 0.01;
  } while (local_8 < 1.1);
  return (float10)1;
}

