// FUN_0042b560  Windows 0x42b560

bool FUN_0042b560(int param_1,int param_2)

{
  char cVar1;
  
  if ((*(int *)(param_1 + 0x90) == *(int *)(param_2 + 0x90)) &&
     (*(int *)(param_1 + 0x94) == *(int *)(param_2 + 0x94))) {
    cVar1 = FUN_00429ba0(param_2 + 0x98);
    if (cVar1 != '\0') {
      cVar1 = FUN_00429ba0(param_2 + 0xa8);
      if (cVar1 != '\0') {
        cVar1 = FUN_00429ba0(param_2 + 0xb8);
        if (cVar1 != '\0') {
          if (*(float *)(param_2 + 0xa4) == *(float *)(param_1 + 0xa4)) {
            if (*(float *)(param_2 + 0xb4) == *(float *)(param_1 + 0xb4)) {
              if (*(float *)(param_2 + 0xc4) == *(float *)(param_1 + 0xc4)) {
                cVar1 = FUN_00453140(param_2);
                return cVar1 == '\0';
              }
            }
          }
        }
      }
    }
  }
  return true;
}

