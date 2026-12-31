// hkpMoppDefaultAssembler::addJumpChunk(int)  Linux 0x12ca350

/* hkpMoppDefaultAssembler::addJumpChunk(int) */

undefined8 __thiscall
hkpMoppDefaultAssembler::addJumpChunk(hkpMoppDefaultAssembler *this,int param_1)

{
  hkpMoppCodeGenerator *this_00;
  int iVar1;
  int iVar2;
  
  this_00 = *(hkpMoppCodeGenerator **)(this + 0x20);
  *(char *)(*(long *)(this_00 + 0x18) + -1 +
           (long)(*(int *)(this_00 + 0xc) - *(int *)(this_00 + 0x10))) = (char)param_1;
  iVar2 = *(int *)(this_00 + 0xc);
  iVar1 = *(int *)(this_00 + 0x10) + 1;
  *(int *)(this_00 + 0x10) = iVar1;
  if (iVar2 <= iVar1) {
    hkpMoppCodeGenerator::resize(this_00);
    iVar2 = *(int *)(this_00 + 0xc);
    iVar1 = *(int *)(this_00 + 0x10);
  }
  *(char *)(*(long *)(this_00 + 0x18) + -1 + (long)(iVar2 - iVar1)) = (char)((uint)param_1 >> 8);
  iVar2 = *(int *)(this_00 + 0xc);
  iVar1 = *(int *)(this_00 + 0x10) + 1;
  *(int *)(this_00 + 0x10) = iVar1;
  if (iVar2 <= iVar1) {
    hkpMoppCodeGenerator::resize(this_00);
    iVar2 = *(int *)(this_00 + 0xc);
    iVar1 = *(int *)(this_00 + 0x10);
  }
  *(char *)(*(long *)(this_00 + 0x18) + -1 + (long)(iVar2 - iVar1)) = (char)((uint)param_1 >> 0x10);
  iVar2 = *(int *)(this_00 + 0xc);
  iVar1 = *(int *)(this_00 + 0x10) + 1;
  *(int *)(this_00 + 0x10) = iVar1;
  if (iVar2 <= iVar1) {
    hkpMoppCodeGenerator::resize(this_00);
    iVar2 = *(int *)(this_00 + 0xc);
    iVar1 = *(int *)(this_00 + 0x10);
  }
  *(char *)(*(long *)(this_00 + 0x18) + -1 + (long)(iVar2 - iVar1)) = (char)((uint)param_1 >> 0x18);
  iVar2 = *(int *)(this_00 + 0xc);
  iVar1 = *(int *)(this_00 + 0x10) + 1;
  *(int *)(this_00 + 0x10) = iVar1;
  if (iVar2 <= iVar1) {
    hkpMoppCodeGenerator::resize(this_00);
    iVar2 = *(int *)(this_00 + 0xc);
    iVar1 = *(int *)(this_00 + 0x10);
  }
  *(undefined1 *)(*(long *)(this_00 + 0x18) + -1 + (long)(iVar2 - iVar1)) = 0x70;
  iVar2 = *(int *)(this_00 + 0x10);
  *(int *)(this_00 + 0x10) = iVar2 + 1;
  if (*(int *)(this_00 + 0xc) <= iVar2 + 1) {
    hkpMoppCodeGenerator::resize(this_00);
  }
  return 5;
}

