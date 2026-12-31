// hkpMoppDefaultAssembler::addProperty(int, int)  Linux 0x12ca0e0

/* hkpMoppDefaultAssembler::addProperty(int, int) */

void __thiscall
hkpMoppDefaultAssembler::addProperty(hkpMoppDefaultAssembler *this,int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined1 uVar5;
  undefined1 uVar4;
  long lVar6;
  hkpMoppCodeGenerator *this_00;
  undefined1 uVar7;
  char cVar8;
  
  uVar7 = (undefined1)param_2;
  uVar4 = (undefined1)((uint)param_2 >> 8);
  uVar5 = (undefined1)((uint)param_2 >> 0x10);
  cVar8 = (char)param_1;
  if (param_2 < 0) {
    this_00 = *(hkpMoppCodeGenerator **)(this + 0x20);
    cVar8 = cVar8 + 'h';
    *(undefined1 *)
     (*(long *)(this_00 + 0x18) + -1 + (long)(*(int *)(this_00 + 0xc) - *(int *)(this_00 + 0x10))) =
         uVar7;
    iVar1 = *(int *)(this_00 + 0xc);
    iVar2 = *(int *)(this_00 + 0x10) + 1;
    *(int *)(this_00 + 0x10) = iVar2;
    if (iVar1 <= iVar2) {
      hkpMoppCodeGenerator::resize(this_00);
      iVar1 = *(int *)(this_00 + 0xc);
      iVar2 = *(int *)(this_00 + 0x10);
    }
    *(undefined1 *)(*(long *)(this_00 + 0x18) + -1 + (long)(iVar1 - iVar2)) = uVar4;
    iVar1 = *(int *)(this_00 + 0xc);
    iVar2 = *(int *)(this_00 + 0x10) + 1;
    *(int *)(this_00 + 0x10) = iVar2;
    if (iVar1 <= iVar2) {
      hkpMoppCodeGenerator::resize(this_00);
      iVar1 = *(int *)(this_00 + 0xc);
      iVar2 = *(int *)(this_00 + 0x10);
    }
    *(undefined1 *)(*(long *)(this_00 + 0x18) + -1 + (long)(iVar1 - iVar2)) = uVar5;
    iVar1 = *(int *)(this_00 + 0xc);
    iVar2 = *(int *)(this_00 + 0x10) + 1;
    *(int *)(this_00 + 0x10) = iVar2;
    if (iVar1 <= iVar2) {
      hkpMoppCodeGenerator::resize(this_00);
      iVar1 = *(int *)(this_00 + 0xc);
      iVar2 = *(int *)(this_00 + 0x10);
    }
    *(char *)(*(long *)(this_00 + 0x18) + -1 + (long)(iVar1 - iVar2)) =
         (char)((uint)param_2 >> 0x18);
    iVar2 = *(int *)(this_00 + 0xc);
    iVar1 = *(int *)(this_00 + 0x10) + 1;
    *(int *)(this_00 + 0x10) = iVar1;
    if (iVar2 <= iVar1) {
      hkpMoppCodeGenerator::resize(this_00);
      iVar2 = *(int *)(this_00 + 0xc);
      iVar1 = *(int *)(this_00 + 0x10);
    }
  }
  else {
    if (param_2 < 0x100) {
      this_00 = *(hkpMoppCodeGenerator **)(this + 0x20);
      cVar8 = cVar8 + '`';
      lVar6 = *(long *)(this_00 + 0x18);
      lVar3 = (long)(*(int *)(this_00 + 0xc) - *(int *)(this_00 + 0x10));
    }
    else if (param_2 < 0x10000) {
      this_00 = *(hkpMoppCodeGenerator **)(this + 0x20);
      cVar8 = cVar8 + 'd';
      *(undefined1 *)
       (*(long *)(this_00 + 0x18) + -1 + (long)(*(int *)(this_00 + 0xc) - *(int *)(this_00 + 0x10)))
           = uVar7;
      iVar1 = *(int *)(this_00 + 0x10) + 1;
      *(int *)(this_00 + 0x10) = iVar1;
      param_2 = param_2 >> 8;
      if (iVar1 < *(int *)(this_00 + 0xc)) {
        lVar3 = *(long *)(this_00 + 0x18);
        lVar6 = (long)(*(int *)(this_00 + 0xc) - iVar1);
      }
      else {
        hkpMoppCodeGenerator::resize(this_00);
        lVar3 = *(long *)(this_00 + 0x18);
        lVar6 = (long)(*(int *)(this_00 + 0xc) - *(int *)(this_00 + 0x10));
      }
    }
    else {
      this_00 = *(hkpMoppCodeGenerator **)(this + 0x20);
      cVar8 = cVar8 + 'h';
      *(undefined1 *)
       (*(long *)(this_00 + 0x18) + -1 + (long)(*(int *)(this_00 + 0xc) - *(int *)(this_00 + 0x10)))
           = uVar7;
      iVar1 = *(int *)(this_00 + 0x10) + 1;
      *(int *)(this_00 + 0x10) = iVar1;
      if (*(int *)(this_00 + 0xc) <= iVar1) {
        hkpMoppCodeGenerator::resize(this_00);
        iVar1 = *(int *)(this_00 + 0x10);
      }
      *(undefined1 *)(*(long *)(this_00 + 0x18) + -1 + (long)(*(int *)(this_00 + 0xc) - iVar1)) =
           uVar4;
      iVar1 = *(int *)(this_00 + 0x10) + 1;
      *(int *)(this_00 + 0x10) = iVar1;
      if (*(int *)(this_00 + 0xc) <= iVar1) {
        hkpMoppCodeGenerator::resize(this_00);
        iVar1 = *(int *)(this_00 + 0x10);
      }
      *(undefined1 *)(*(long *)(this_00 + 0x18) + -1 + (long)(*(int *)(this_00 + 0xc) - iVar1)) =
           uVar5;
      iVar1 = *(int *)(this_00 + 0x10) + 1;
      *(int *)(this_00 + 0x10) = iVar1;
      if (*(int *)(this_00 + 0xc) <= iVar1) {
        hkpMoppCodeGenerator::resize(this_00);
        iVar1 = *(int *)(this_00 + 0x10);
      }
      param_2 = (uint)param_2 >> 0x18;
      lVar3 = *(long *)(this_00 + 0x18);
      lVar6 = (long)(*(int *)(this_00 + 0xc) - iVar1);
    }
    *(char *)(lVar3 + -1 + lVar6) = (char)param_2;
    iVar1 = *(int *)(this_00 + 0x10) + 1;
    *(int *)(this_00 + 0x10) = iVar1;
    if (*(int *)(this_00 + 0xc) <= iVar1) {
      hkpMoppCodeGenerator::resize(this_00);
      iVar1 = *(int *)(this_00 + 0x10);
    }
    iVar2 = *(int *)(this_00 + 0xc);
  }
  *(char *)(*(long *)(this_00 + 0x18) + -1 + (long)(iVar2 - iVar1)) = cVar8;
  iVar1 = *(int *)(this_00 + 0x10);
  *(int *)(this_00 + 0x10) = iVar1 + 1;
  if (iVar1 + 1 < *(int *)(this_00 + 0xc)) {
    return;
  }
  hkpMoppCodeGenerator::resize(this_00);
  return;
}

