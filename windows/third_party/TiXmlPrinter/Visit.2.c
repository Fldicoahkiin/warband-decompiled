// TiXmlPrinter::Visit(TiXmlDeclaration const&)  Windows 0x468900

undefined4 __thiscall FUN_00468900(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 4)) {
    do {
      FUN_00466220(*(undefined4 **)(param_1 + 0x10) + 2,**(undefined4 **)(param_1 + 0x10));
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 4));
  }
  (**(code **)(*param_2 + 0x44))(0,0,param_1 + 0xc);
  FUN_00466220(*(undefined4 **)(param_1 + 0x14) + 2,**(undefined4 **)(param_1 + 0x14));
  return 1;
}

