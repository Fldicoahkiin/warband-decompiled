// hkpMoppDefaultAssembler::addJump(unsigned int)  Linux 0x12cb390

/* hkpMoppDefaultAssembler::addJump(unsigned int) */

void __thiscall hkpMoppDefaultAssembler::addJump(hkpMoppDefaultAssembler *this,uint param_1)

{
  hkpMoppCodeGenerator *this_00;
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  int iVar5;
  
  this_00 = *(hkpMoppCodeGenerator **)(this + 0x20);
  iVar5 = *(int *)(this_00 + 0x10) - param_1;
  if (0 < iVar5) {
    *(char *)(*(long *)(this_00 + 0x18) + -1 +
             (long)(*(int *)(this_00 + 0xc) - *(int *)(this_00 + 0x10))) = (char)iVar5;
    iVar2 = *(int *)(this_00 + 0xc);
    iVar1 = *(int *)(this_00 + 0x10) + 1;
    *(int *)(this_00 + 0x10) = iVar1;
    if (iVar5 < 0xff) {
      if (iVar2 <= iVar1) {
        hkpMoppCodeGenerator::resize(this_00);
        iVar2 = *(int *)(this_00 + 0xc);
        iVar1 = *(int *)(this_00 + 0x10);
      }
      *(undefined1 *)(*(long *)(this_00 + 0x18) + -1 + (long)(iVar2 - iVar1)) = 5;
    }
    else {
      uVar4 = (undefined1)((uint)iVar5 >> 8);
      if (iVar5 < 0xffff) {
        if (iVar2 <= iVar1) {
          hkpMoppCodeGenerator::resize(this_00);
          iVar2 = *(int *)(this_00 + 0xc);
          iVar1 = *(int *)(this_00 + 0x10);
        }
        *(undefined1 *)(*(long *)(this_00 + 0x18) + -1 + (long)(iVar2 - iVar1)) = uVar4;
        iVar5 = *(int *)(this_00 + 0xc);
        iVar2 = *(int *)(this_00 + 0x10) + 1;
        *(int *)(this_00 + 0x10) = iVar2;
        if (iVar5 <= iVar2) {
          hkpMoppCodeGenerator::resize(this_00);
          iVar5 = *(int *)(this_00 + 0xc);
          iVar2 = *(int *)(this_00 + 0x10);
        }
        *(undefined1 *)(*(long *)(this_00 + 0x18) + -1 + (long)(iVar5 - iVar2)) = 6;
      }
      else {
        uVar3 = (undefined1)((uint)iVar5 >> 0x10);
        if (iVar5 < 0xffffff) {
          if (iVar2 <= iVar1) {
            hkpMoppCodeGenerator::resize(this_00);
            iVar2 = *(int *)(this_00 + 0xc);
            iVar1 = *(int *)(this_00 + 0x10);
          }
          *(undefined1 *)(*(long *)(this_00 + 0x18) + -1 + (long)(iVar2 - iVar1)) = uVar4;
          iVar5 = *(int *)(this_00 + 0xc);
          iVar2 = *(int *)(this_00 + 0x10) + 1;
          *(int *)(this_00 + 0x10) = iVar2;
          if (iVar5 <= iVar2) {
            hkpMoppCodeGenerator::resize(this_00);
            iVar5 = *(int *)(this_00 + 0xc);
            iVar2 = *(int *)(this_00 + 0x10);
          }
          *(undefined1 *)(*(long *)(this_00 + 0x18) + -1 + (long)(iVar5 - iVar2)) = uVar3;
          iVar5 = *(int *)(this_00 + 0xc);
          iVar2 = *(int *)(this_00 + 0x10) + 1;
          *(int *)(this_00 + 0x10) = iVar2;
          if (iVar5 <= iVar2) {
            hkpMoppCodeGenerator::resize(this_00);
            iVar5 = *(int *)(this_00 + 0xc);
            iVar2 = *(int *)(this_00 + 0x10);
          }
          *(undefined1 *)(*(long *)(this_00 + 0x18) + -1 + (long)(iVar5 - iVar2)) = 7;
        }
        else {
          if (iVar2 <= iVar1) {
            hkpMoppCodeGenerator::resize(this_00);
            iVar2 = *(int *)(this_00 + 0xc);
            iVar1 = *(int *)(this_00 + 0x10);
          }
          *(undefined1 *)(*(long *)(this_00 + 0x18) + -1 + (long)(iVar2 - iVar1)) = uVar4;
          iVar2 = *(int *)(this_00 + 0xc);
          iVar1 = *(int *)(this_00 + 0x10) + 1;
          *(int *)(this_00 + 0x10) = iVar1;
          if (iVar2 <= iVar1) {
            hkpMoppCodeGenerator::resize(this_00);
            iVar2 = *(int *)(this_00 + 0xc);
            iVar1 = *(int *)(this_00 + 0x10);
          }
          *(undefined1 *)(*(long *)(this_00 + 0x18) + -1 + (long)(iVar2 - iVar1)) = uVar3;
          iVar2 = *(int *)(this_00 + 0xc);
          iVar1 = *(int *)(this_00 + 0x10) + 1;
          *(int *)(this_00 + 0x10) = iVar1;
          if (iVar2 <= iVar1) {
            hkpMoppCodeGenerator::resize(this_00);
            iVar2 = *(int *)(this_00 + 0xc);
            iVar1 = *(int *)(this_00 + 0x10);
          }
          *(char *)(*(long *)(this_00 + 0x18) + -1 + (long)(iVar2 - iVar1)) =
               (char)((uint)iVar5 >> 0x18);
          iVar5 = *(int *)(this_00 + 0xc);
          iVar2 = *(int *)(this_00 + 0x10) + 1;
          *(int *)(this_00 + 0x10) = iVar2;
          if (iVar5 <= iVar2) {
            hkpMoppCodeGenerator::resize(this_00);
            iVar5 = *(int *)(this_00 + 0xc);
            iVar2 = *(int *)(this_00 + 0x10);
          }
          *(undefined1 *)(*(long *)(this_00 + 0x18) + -1 + (long)(iVar5 - iVar2)) = 8;
        }
      }
    }
    iVar5 = *(int *)(this_00 + 0x10);
    *(int *)(this_00 + 0x10) = iVar5 + 1;
    if (*(int *)(this_00 + 0xc) <= iVar5 + 1) {
      hkpMoppCodeGenerator::resize(this_00);
      return;
    }
  }
  return;
}

