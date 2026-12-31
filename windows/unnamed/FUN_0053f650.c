// FUN_0053f650  Windows 0x53f650

int __fastcall FUN_0053f650(int param_1)

{
  int iVar1;
  
  iVar1 = 0xf;
  do {
    FUN_00452e40();
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  *(undefined1 *)(param_1 + 0x944) = 0;
  *(undefined4 *)(param_1 + 0x940) = 0xffffffff;
  return param_1;
}

