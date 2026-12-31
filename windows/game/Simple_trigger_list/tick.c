// Simple_trigger_list::tick(int)  Windows 0x51c2e0

void __thiscall FUN_0051c2e0(int *param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < *param_1) {
    do {
      FUN_0053f0b0(param_2);
      if ((((0 < (int)param_2) && ((param_2 & 1) != 0)) &&
          (*(int *)(DAT_008b82a0 + 0x7ac) - *(int *)(DAT_008b82a0 + 0x7a8) >> 3 != 0)) &&
         (*(int *)(*(int *)(DAT_008b82a0 + 0x7ac) + -8) == 0x12)) {
        return;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < *param_1);
  }
  return;
}

