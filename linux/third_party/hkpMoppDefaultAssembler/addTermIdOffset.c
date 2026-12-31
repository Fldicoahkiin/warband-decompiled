// hkpMoppDefaultAssembler::addTermIdOffset(unsigned int)  Linux 0x12ca620

/* hkpMoppDefaultAssembler::addTermIdOffset(unsigned int) */

void __thiscall hkpMoppDefaultAssembler::addTermIdOffset(hkpMoppDefaultAssembler *this,uint param_1)

{
  hkpMoppCodeGenerator *this_00;
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = (undefined1)(param_1 >> 8);
  this_00 = *(hkpMoppCodeGenerator **)(this + 0x20);
  *(char *)(*(long *)(this_00 + 0x18) + -1 +
           (long)(*(int *)(this_00 + 0xc) - *(int *)(this_00 + 0x10))) = (char)param_1;
  iVar2 = *(int *)(this_00 + 0x10) + 1;
  *(int *)(this_00 + 0x10) = iVar2;
  if (param_1 < 0x100) {
    iVar3 = *(int *)(this_00 + 0xc);
    if (iVar3 <= iVar2) {
      hkpMoppCodeGenerator::resize(this_00);
      iVar3 = *(int *)(this_00 + 0xc);
      iVar2 = *(int *)(this_00 + 0x10);
    }
    *(undefined1 *)(*(long *)(this_00 + 0x18) + -1 + (long)(iVar3 - iVar2)) = 9;
  }
  else {
    if (param_1 < 0x10000) {
      if (*(int *)(this_00 + 0xc) <= iVar2) {
        hkpMoppCodeGenerator::resize(this_00);
        iVar2 = *(int *)(this_00 + 0x10);
      }
      *(undefined1 *)(*(long *)(this_00 + 0x18) + -1 + (long)(*(int *)(this_00 + 0xc) - iVar2)) =
           uVar1;
      iVar2 = *(int *)(this_00 + 0x10) + 1;
      *(int *)(this_00 + 0x10) = iVar2;
      if (*(int *)(this_00 + 0xc) <= iVar2) {
        hkpMoppCodeGenerator::resize(this_00);
        iVar2 = *(int *)(this_00 + 0x10);
      }
      *(undefined1 *)(*(long *)(this_00 + 0x18) + -1 + (long)(*(int *)(this_00 + 0xc) - iVar2)) = 10
      ;
      iVar2 = *(int *)(this_00 + 0x10);
      *(int *)(this_00 + 0x10) = iVar2 + 1;
      if (iVar2 + 1 < *(int *)(this_00 + 0xc)) {
        return;
      }
      goto LAB_012ca76a;
    }
    if (*(int *)(this_00 + 0xc) <= iVar2) {
      hkpMoppCodeGenerator::resize(this_00);
      iVar2 = *(int *)(this_00 + 0x10);
    }
    *(undefined1 *)(*(long *)(this_00 + 0x18) + -1 + (long)(*(int *)(this_00 + 0xc) - iVar2)) =
         uVar1;
    iVar2 = *(int *)(this_00 + 0x10) + 1;
    *(int *)(this_00 + 0x10) = iVar2;
    if (*(int *)(this_00 + 0xc) <= iVar2) {
      hkpMoppCodeGenerator::resize(this_00);
      iVar2 = *(int *)(this_00 + 0x10);
    }
    *(char *)(*(long *)(this_00 + 0x18) + -1 + (long)(*(int *)(this_00 + 0xc) - iVar2)) =
         (char)(param_1 >> 0x10);
    iVar2 = *(int *)(this_00 + 0x10) + 1;
    *(int *)(this_00 + 0x10) = iVar2;
    if (*(int *)(this_00 + 0xc) <= iVar2) {
      hkpMoppCodeGenerator::resize(this_00);
      iVar2 = *(int *)(this_00 + 0x10);
    }
    *(char *)(*(long *)(this_00 + 0x18) + -1 + (long)(*(int *)(this_00 + 0xc) - iVar2)) =
         (char)(param_1 >> 0x18);
    iVar2 = *(int *)(this_00 + 0x10) + 1;
    *(int *)(this_00 + 0x10) = iVar2;
    if (*(int *)(this_00 + 0xc) <= iVar2) {
      hkpMoppCodeGenerator::resize(this_00);
      iVar2 = *(int *)(this_00 + 0x10);
    }
    *(undefined1 *)(*(long *)(this_00 + 0x18) + -1 + (long)(*(int *)(this_00 + 0xc) - iVar2)) = 0xb;
  }
  iVar2 = *(int *)(this_00 + 0x10);
  *(int *)(this_00 + 0x10) = iVar2 + 1;
  if (iVar2 + 1 < *(int *)(this_00 + 0xc)) {
    return;
  }
LAB_012ca76a:
  hkpMoppCodeGenerator::resize(this_00);
  return;
}

