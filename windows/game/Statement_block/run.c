// Statement_block::run(int)  Windows 0x488620

void __thiscall FUN_00488620(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < *param_1) {
    do {
      FUN_00488440(param_2);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *param_1);
  }
  return;
}

