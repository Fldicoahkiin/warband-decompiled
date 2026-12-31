// hkpMoppDefaultAssembler::addRescale(hkpMoppAssemblerRescaleCommand const&)  Windows 0x72ac00

void __thiscall FUN_0072ac00(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x10);
  *(undefined1 *)((*(int *)(iVar1 + 0x10) - *(int *)(iVar1 + 0xc)) + -1 + *(int *)(iVar1 + 8)) =
       *(undefined1 *)(param_2 + 0x10);
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
  if (*(int *)(iVar1 + 8) <= *(int *)(iVar1 + 0xc)) {
    FUN_0072a3f0();
  }
  iVar1 = *(int *)(param_1 + 0x10);
  *(undefined1 *)((*(int *)(iVar1 + 0x10) - *(int *)(iVar1 + 0xc)) + -1 + *(int *)(iVar1 + 8)) =
       *(undefined1 *)(param_2 + 0xc);
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
  if (*(int *)(iVar1 + 8) <= *(int *)(iVar1 + 0xc)) {
    FUN_0072a3f0();
  }
  iVar1 = *(int *)(param_1 + 0x10);
  *(undefined1 *)((*(int *)(iVar1 + 0x10) - *(int *)(iVar1 + 0xc)) + -1 + *(int *)(iVar1 + 8)) =
       *(undefined1 *)(param_2 + 8);
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
  if (*(int *)(iVar1 + 8) <= *(int *)(iVar1 + 0xc)) {
    FUN_0072a3f0();
  }
  iVar1 = *(int *)(param_1 + 0x10);
  *(undefined1 *)((*(int *)(iVar1 + 0x10) - *(int *)(iVar1 + 0xc)) + -1 + *(int *)(iVar1 + 8)) =
       *(undefined1 *)(param_2 + 4);
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
  if (*(int *)(iVar1 + 8) <= *(int *)(iVar1 + 0xc)) {
    FUN_0072a3f0();
  }
  return;
}

