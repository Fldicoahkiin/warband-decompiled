// hkpMoppDefaultAssembler::addDataOffset(int, int)  Linux 0x12ca450

/* hkpMoppDefaultAssembler::addDataOffset(int, int) */

undefined8 __thiscall
hkpMoppDefaultAssembler::addDataOffset(hkpMoppDefaultAssembler *this,int param_1,int param_2)

{
  hkpMoppCodeGenerator *phVar1;
  int iVar2;
  int iVar3;
  
  phVar1 = *(hkpMoppCodeGenerator **)(this + 0x20);
  *(char *)(*(long *)(phVar1 + 0x18) + -1 + (long)(*(int *)(phVar1 + 0xc) - *(int *)(phVar1 + 0x10))
           ) = (char)param_2;
  iVar3 = *(int *)(phVar1 + 0x10);
  *(int *)(phVar1 + 0x10) = iVar3 + 1;
  if (*(int *)(phVar1 + 0xc) <= iVar3 + 1) {
    hkpMoppCodeGenerator::resize(phVar1);
  }
  phVar1 = *(hkpMoppCodeGenerator **)(this + 0x20);
  *(char *)(*(long *)(phVar1 + 0x18) + -1 + (long)(*(int *)(phVar1 + 0xc) - *(int *)(phVar1 + 0x10))
           ) = (char)((uint)param_2 >> 8);
  iVar3 = *(int *)(phVar1 + 0x10);
  *(int *)(phVar1 + 0x10) = iVar3 + 1;
  if (*(int *)(phVar1 + 0xc) <= iVar3 + 1) {
    hkpMoppCodeGenerator::resize(phVar1);
  }
  phVar1 = *(hkpMoppCodeGenerator **)(this + 0x20);
  *(char *)(*(long *)(phVar1 + 0x18) + -1 + (long)(*(int *)(phVar1 + 0xc) - *(int *)(phVar1 + 0x10))
           ) = (char)param_1;
  iVar3 = *(int *)(phVar1 + 0xc);
  iVar2 = *(int *)(phVar1 + 0x10) + 1;
  *(int *)(phVar1 + 0x10) = iVar2;
  if (iVar3 <= iVar2) {
    hkpMoppCodeGenerator::resize(phVar1);
    iVar3 = *(int *)(phVar1 + 0xc);
    iVar2 = *(int *)(phVar1 + 0x10);
  }
  *(char *)(*(long *)(phVar1 + 0x18) + -1 + (long)(iVar3 - iVar2)) = (char)((uint)param_1 >> 8);
  iVar3 = *(int *)(phVar1 + 0xc);
  iVar2 = *(int *)(phVar1 + 0x10) + 1;
  *(int *)(phVar1 + 0x10) = iVar2;
  if (iVar3 <= iVar2) {
    hkpMoppCodeGenerator::resize(phVar1);
    iVar3 = *(int *)(phVar1 + 0xc);
    iVar2 = *(int *)(phVar1 + 0x10);
  }
  *(undefined1 *)(*(long *)(phVar1 + 0x18) + -1 + (long)(iVar3 - iVar2)) = 0xd;
  iVar3 = *(int *)(phVar1 + 0x10);
  *(int *)(phVar1 + 0x10) = iVar3 + 1;
  if (*(int *)(phVar1 + 0xc) <= iVar3 + 1) {
    hkpMoppCodeGenerator::resize(phVar1);
  }
  return 5;
}

