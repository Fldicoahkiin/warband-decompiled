// hkpMoppDefaultAssembler::addRescale(hkpMoppAssemblerRescaleCommand const&)  Linux 0x12ca550

/* hkpMoppDefaultAssembler::addRescale(hkpMoppAssemblerRescaleCommand const&) */

void __thiscall
hkpMoppDefaultAssembler::addRescale
          (hkpMoppDefaultAssembler *this,hkpMoppAssemblerRescaleCommand *param_1)

{
  int iVar1;
  hkpMoppCodeGenerator *phVar2;
  
  phVar2 = *(hkpMoppCodeGenerator **)(this + 0x20);
  *(char *)(*(long *)(phVar2 + 0x18) + -1 + (long)(*(int *)(phVar2 + 0xc) - *(int *)(phVar2 + 0x10))
           ) = (char)*(undefined4 *)(param_1 + 0x10);
  iVar1 = *(int *)(phVar2 + 0x10);
  *(int *)(phVar2 + 0x10) = iVar1 + 1;
  if (*(int *)(phVar2 + 0xc) <= iVar1 + 1) {
    hkpMoppCodeGenerator::resize(phVar2);
  }
  phVar2 = *(hkpMoppCodeGenerator **)(this + 0x20);
  *(char *)(*(long *)(phVar2 + 0x18) + -1 + (long)(*(int *)(phVar2 + 0xc) - *(int *)(phVar2 + 0x10))
           ) = (char)*(undefined4 *)(param_1 + 0xc);
  iVar1 = *(int *)(phVar2 + 0x10);
  *(int *)(phVar2 + 0x10) = iVar1 + 1;
  if (*(int *)(phVar2 + 0xc) <= iVar1 + 1) {
    hkpMoppCodeGenerator::resize(phVar2);
  }
  phVar2 = *(hkpMoppCodeGenerator **)(this + 0x20);
  *(char *)(*(long *)(phVar2 + 0x18) + -1 + (long)(*(int *)(phVar2 + 0xc) - *(int *)(phVar2 + 0x10))
           ) = (char)*(undefined4 *)(param_1 + 8);
  iVar1 = *(int *)(phVar2 + 0x10);
  *(int *)(phVar2 + 0x10) = iVar1 + 1;
  if (*(int *)(phVar2 + 0xc) <= iVar1 + 1) {
    hkpMoppCodeGenerator::resize(phVar2);
  }
  phVar2 = *(hkpMoppCodeGenerator **)(this + 0x20);
  *(char *)(*(long *)(phVar2 + 0x18) + -1 + (long)(*(int *)(phVar2 + 0xc) - *(int *)(phVar2 + 0x10))
           ) = (char)*(undefined4 *)(param_1 + 4);
  iVar1 = *(int *)(phVar2 + 0x10);
  *(int *)(phVar2 + 0x10) = iVar1 + 1;
  if (iVar1 + 1 < *(int *)(phVar2 + 0xc)) {
    return;
  }
  hkpMoppCodeGenerator::resize(phVar2);
  return;
}

