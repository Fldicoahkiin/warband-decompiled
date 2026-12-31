// hkpMoppDefaultAssembler::addTerminals(hkpMoppTreeTerminal*, hkpMoppAssemblerNodeInfo const&, hkpMoppAssemblerNodeInfo const&)  Linux 0x12cb0a0

/* hkpMoppDefaultAssembler::addTerminals(hkpMoppTreeTerminal*, hkpMoppAssemblerNodeInfo const&,
   hkpMoppAssemblerNodeInfo const&) */

int __thiscall
hkpMoppDefaultAssembler::addTerminals
          (hkpMoppDefaultAssembler *this,hkpMoppTreeTerminal *param_1,
          hkpMoppAssemblerNodeInfo *param_2,hkpMoppAssemblerNodeInfo *param_3)

{
  int iVar1;
  hkpMoppCodeGenerator *this_00;
  int iVar2;
  long lVar3;
  undefined1 uVar4;
  int iVar5;
  undefined1 uVar6;
  uint uVar7;
  
  this_00 = *(hkpMoppCodeGenerator **)(this + 0x20);
  iVar1 = *(int *)(this_00 + 0x10);
  uVar7 = **(int **)(param_1 + 0x68) - *(int *)(param_3 + 0x34);
  lVar3 = (long)(*(int *)(this_00 + 0xc) - iVar1);
  if (uVar7 < 0x20) {
    *(char *)(*(long *)(this_00 + 0x18) + -1 + lVar3) = (char)uVar7 + '0';
  }
  else {
    *(char *)(*(long *)(this_00 + 0x18) + -1 + lVar3) = (char)uVar7;
    iVar5 = *(int *)(this_00 + 0xc);
    iVar2 = *(int *)(this_00 + 0x10) + 1;
    *(int *)(this_00 + 0x10) = iVar2;
    if (uVar7 < 0x100) {
      if (iVar5 <= iVar2) {
        hkpMoppCodeGenerator::resize(this_00);
        iVar5 = *(int *)(this_00 + 0xc);
        iVar2 = *(int *)(this_00 + 0x10);
      }
      *(undefined1 *)(*(long *)(this_00 + 0x18) + -1 + (long)(iVar5 - iVar2)) = 0x50;
    }
    else {
      uVar6 = (undefined1)(uVar7 >> 8);
      if (uVar7 < 0x10000) {
        if (iVar5 <= iVar2) {
          hkpMoppCodeGenerator::resize(this_00);
          iVar5 = *(int *)(this_00 + 0xc);
          iVar2 = *(int *)(this_00 + 0x10);
        }
        *(undefined1 *)(*(long *)(this_00 + 0x18) + -1 + (long)(iVar5 - iVar2)) = uVar6;
        iVar5 = *(int *)(this_00 + 0xc);
        iVar2 = *(int *)(this_00 + 0x10) + 1;
        *(int *)(this_00 + 0x10) = iVar2;
        if (iVar5 <= iVar2) {
          hkpMoppCodeGenerator::resize(this_00);
          iVar5 = *(int *)(this_00 + 0xc);
          iVar2 = *(int *)(this_00 + 0x10);
        }
        *(undefined1 *)(*(long *)(this_00 + 0x18) + -1 + (long)(iVar5 - iVar2)) = 0x51;
      }
      else {
        uVar4 = (undefined1)(uVar7 >> 0x10);
        if (uVar7 < 0x1000000) {
          if (iVar5 <= iVar2) {
            hkpMoppCodeGenerator::resize(this_00);
            iVar5 = *(int *)(this_00 + 0xc);
            iVar2 = *(int *)(this_00 + 0x10);
          }
          *(undefined1 *)(*(long *)(this_00 + 0x18) + -1 + (long)(iVar5 - iVar2)) = uVar6;
          iVar5 = *(int *)(this_00 + 0xc);
          iVar2 = *(int *)(this_00 + 0x10) + 1;
          *(int *)(this_00 + 0x10) = iVar2;
          if (iVar5 <= iVar2) {
            hkpMoppCodeGenerator::resize(this_00);
            iVar5 = *(int *)(this_00 + 0xc);
            iVar2 = *(int *)(this_00 + 0x10);
          }
          *(undefined1 *)(*(long *)(this_00 + 0x18) + -1 + (long)(iVar5 - iVar2)) = uVar4;
          iVar5 = *(int *)(this_00 + 0xc);
          iVar2 = *(int *)(this_00 + 0x10) + 1;
          *(int *)(this_00 + 0x10) = iVar2;
          if (iVar5 <= iVar2) {
            hkpMoppCodeGenerator::resize(this_00);
            iVar5 = *(int *)(this_00 + 0xc);
            iVar2 = *(int *)(this_00 + 0x10);
          }
          *(undefined1 *)(*(long *)(this_00 + 0x18) + -1 + (long)(iVar5 - iVar2)) = 0x52;
        }
        else {
          if (iVar5 <= iVar2) {
            hkpMoppCodeGenerator::resize(this_00);
            iVar5 = *(int *)(this_00 + 0xc);
            iVar2 = *(int *)(this_00 + 0x10);
          }
          *(undefined1 *)(*(long *)(this_00 + 0x18) + -1 + (long)(iVar5 - iVar2)) = uVar6;
          iVar5 = *(int *)(this_00 + 0xc);
          iVar2 = *(int *)(this_00 + 0x10) + 1;
          *(int *)(this_00 + 0x10) = iVar2;
          if (iVar5 <= iVar2) {
            hkpMoppCodeGenerator::resize(this_00);
            iVar5 = *(int *)(this_00 + 0xc);
            iVar2 = *(int *)(this_00 + 0x10);
          }
          *(undefined1 *)(*(long *)(this_00 + 0x18) + -1 + (long)(iVar5 - iVar2)) = uVar4;
          iVar5 = *(int *)(this_00 + 0xc);
          iVar2 = *(int *)(this_00 + 0x10) + 1;
          *(int *)(this_00 + 0x10) = iVar2;
          if (iVar5 <= iVar2) {
            hkpMoppCodeGenerator::resize(this_00);
            iVar5 = *(int *)(this_00 + 0xc);
            iVar2 = *(int *)(this_00 + 0x10);
          }
          *(char *)(*(long *)(this_00 + 0x18) + -1 + (long)(iVar5 - iVar2)) = (char)(uVar7 >> 0x18);
          iVar5 = *(int *)(this_00 + 0xc);
          iVar2 = *(int *)(this_00 + 0x10) + 1;
          *(int *)(this_00 + 0x10) = iVar2;
          if (iVar5 <= iVar2) {
            hkpMoppCodeGenerator::resize(this_00);
            iVar5 = *(int *)(this_00 + 0xc);
            iVar2 = *(int *)(this_00 + 0x10);
          }
          *(undefined1 *)(*(long *)(this_00 + 0x18) + -1 + (long)(iVar5 - iVar2)) = 0x53;
        }
      }
    }
  }
  iVar5 = *(int *)(this_00 + 0x10);
  *(int *)(this_00 + 0x10) = iVar5 + 1;
  if (*(int *)(this_00 + 0xc) <= iVar5 + 1) {
    hkpMoppCodeGenerator::resize(this_00);
  }
  iVar5 = *(int *)(param_1 + 0x30);
  if (0 < iVar5) {
    lVar3 = 0;
    do {
      iVar2 = (int)lVar3;
      if ((*(int *)(param_1 + lVar3 * 4 + 0x34) != 0) && (*(int *)(param_2 + lVar3 * 4 + 0x44) != 0)
         ) {
        addProperty(this,iVar2,*(int *)(param_1 + lVar3 * 4 + 0x34));
        iVar5 = *(int *)(param_1 + 0x30);
      }
      lVar3 = lVar3 + 1;
    } while (iVar2 + 1 < iVar5);
  }
  return *(int *)(*(long *)(this + 0x20) + 0x10) - iVar1;
}

