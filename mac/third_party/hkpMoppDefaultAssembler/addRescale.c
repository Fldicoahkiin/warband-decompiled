// hkpMoppDefaultAssembler::addRescale(hkpMoppAssemblerRescaleCommand const&)  macOS 0x100782990

void FUN_100782990(long param_1,long param_2)

{
  long lVar1;
  int iVar2;
  
  lVar1 = *(long *)(param_1 + 0x20);
  *(undefined1 *)
   (*(long *)(lVar1 + 0x18) + (long)((*(int *)(lVar1 + 0xc) + -1) - *(int *)(lVar1 + 0x10))) =
       *(undefined1 *)(param_2 + 0x10);
  iVar2 = *(int *)(lVar1 + 0x10) + 1;
  *(int *)(lVar1 + 0x10) = iVar2;
  if (*(int *)(lVar1 + 0xc) <= iVar2) {
    FUN_10077caf0();
  }
  lVar1 = *(long *)(param_1 + 0x20);
  *(undefined1 *)
   (*(long *)(lVar1 + 0x18) + (long)((*(int *)(lVar1 + 0xc) + -1) - *(int *)(lVar1 + 0x10))) =
       *(undefined1 *)(param_2 + 0xc);
  iVar2 = *(int *)(lVar1 + 0x10) + 1;
  *(int *)(lVar1 + 0x10) = iVar2;
  if (*(int *)(lVar1 + 0xc) <= iVar2) {
    FUN_10077caf0();
  }
  lVar1 = *(long *)(param_1 + 0x20);
  *(undefined1 *)
   (*(long *)(lVar1 + 0x18) + (long)((*(int *)(lVar1 + 0xc) + -1) - *(int *)(lVar1 + 0x10))) =
       *(undefined1 *)(param_2 + 8);
  iVar2 = *(int *)(lVar1 + 0x10) + 1;
  *(int *)(lVar1 + 0x10) = iVar2;
  if (*(int *)(lVar1 + 0xc) <= iVar2) {
    FUN_10077caf0();
  }
  lVar1 = *(long *)(param_1 + 0x20);
  *(undefined1 *)
   (*(long *)(lVar1 + 0x18) + (long)((*(int *)(lVar1 + 0xc) + -1) - *(int *)(lVar1 + 0x10))) =
       *(undefined1 *)(param_2 + 4);
  iVar2 = *(int *)(lVar1 + 0x10) + 1;
  *(int *)(lVar1 + 0x10) = iVar2;
  if (iVar2 < *(int *)(lVar1 + 0xc)) {
    return;
  }
  FUN_10077caf0();
  return;
}

