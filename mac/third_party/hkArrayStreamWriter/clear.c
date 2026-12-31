// hkArrayStreamWriter::clear()  macOS 0x1008041a0

void FUN_1008041a0(long param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  long *plVar4;
  
  *(undefined4 *)(*(long *)(param_1 + 0x10) + 8) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  plVar4 = *(long **)(param_1 + 0x10);
  iVar2 = (int)plVar4[1];
  iVar1 = iVar2 + 1;
  uVar3 = *(uint *)((long)plVar4 + 0xc) & 0x3fffffff;
  if ((int)uVar3 < iVar1) {
    iVar2 = uVar3 * 2;
    if (iVar2 < iVar1) {
      iVar2 = iVar1;
    }
    FUN_1007fb270(*(undefined8 *)(param_1 + 0x18),plVar4,iVar2,1);
    plVar4 = *(long **)(param_1 + 0x10);
    iVar2 = (int)plVar4[1];
  }
  *(undefined1 *)(*plVar4 + (long)iVar2) = 0;
  return;
}

