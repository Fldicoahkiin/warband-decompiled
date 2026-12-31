// FUN_006cf3c0  Windows 0x6cf3c0

void __thiscall FUN_006cf3c0(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < param_1[1]) {
    do {
      if (*(char *)(iVar1 + *param_1) != -1) {
        if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
          FUN_00645410(param_2,2);
        }
        *(short *)(*param_2 + param_2[1] * 2) = (short)iVar1;
        param_2[1] = param_2[1] + 1;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_1[1]);
  }
  return;
}

