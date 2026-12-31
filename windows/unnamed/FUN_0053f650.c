// FUN_0053f650  Windows 0x53f650

int __fastcall FUN_0053f650(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)(param_1 + 0x40);
  iVar2 = 0xf;
  do {
    FUN_00452e40(puVar1);
    puVar1 = puVar1 + 0x24;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  *(undefined1 *)(param_1 + 0x944) = 0;
  *(undefined4 *)(param_1 + 0x940) = 0xffffffff;
  return param_1;
}

