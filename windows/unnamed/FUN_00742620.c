// FUN_00742620  Windows 0x742620

void __thiscall FUN_00742620(int param_1,int *param_2)

{
  undefined1 local_10 [4];
  int local_c;
  int local_8;
  undefined1 local_4;
  
  if (*(int *)(*param_2 + 0x90) == 0) {
    FUN_007424d0(param_2[1],CONCAT31((int3)((uint)*param_2 >> 8),1));
    return;
  }
  local_c = param_1 + -0x40;
  local_8 = param_2[1];
  local_10[0] = 0x23;
  local_4 = 1;
  FUN_006a4f30(local_10);
  return;
}

