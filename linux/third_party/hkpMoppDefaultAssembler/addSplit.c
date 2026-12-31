// hkpMoppDefaultAssembler::addSplit(int, int, HK_MOPP_SPLIT_DIRECTIONS, int, int)  Linux 0x12cb610

/* hkpMoppDefaultAssembler::addSplit(int, int, HK_MOPP_SPLIT_DIRECTIONS, int, int) */

void __thiscall
hkpMoppDefaultAssembler::addSplit
          (hkpMoppDefaultAssembler *this,int param_1,int param_2,int param_4,uint param_5,
          uint param_6)

{
  int iVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  char cVar5;
  hkpMoppCodeGenerator *phVar6;
  undefined1 uVar7;
  int iVar8;
  
  phVar6 = *(hkpMoppCodeGenerator **)(this + 0x20);
  iVar1 = *(int *)(phVar6 + 0x10);
  iVar8 = iVar1 - param_6;
  uVar7 = (undefined1)param_1;
  cVar5 = (char)param_4;
  if (param_4 < 3) {
    iVar3 = iVar1 - param_5;
    if ((((0xf8 < iVar8) || (0 < iVar3)) && (iVar8 < 0x10000)) && (iVar3 < 0x10000)) {
      *(char *)(*(long *)(phVar6 + 0x18) + -1 + (long)(*(int *)(phVar6 + 0xc) - iVar1)) =
           (char)iVar8;
      iVar1 = *(int *)(phVar6 + 0x10);
      *(int *)(phVar6 + 0x10) = iVar1 + 1;
      if (*(int *)(phVar6 + 0xc) <= iVar1 + 1) {
        hkpMoppCodeGenerator::resize(phVar6);
      }
      phVar6 = *(hkpMoppCodeGenerator **)(this + 0x20);
      *(char *)(*(long *)(phVar6 + 0x18) + -1 +
               (long)(*(int *)(phVar6 + 0xc) - *(int *)(phVar6 + 0x10))) = (char)((uint)iVar8 >> 8);
      iVar1 = *(int *)(phVar6 + 0x10);
      *(int *)(phVar6 + 0x10) = iVar1 + 1;
      if (*(int *)(phVar6 + 0xc) <= iVar1 + 1) {
        hkpMoppCodeGenerator::resize(phVar6);
      }
      phVar6 = *(hkpMoppCodeGenerator **)(this + 0x20);
      *(char *)(*(long *)(phVar6 + 0x18) + -1 +
               (long)(*(int *)(phVar6 + 0xc) - *(int *)(phVar6 + 0x10))) = (char)iVar3;
      iVar1 = *(int *)(phVar6 + 0x10);
      *(int *)(phVar6 + 0x10) = iVar1 + 1;
      if (*(int *)(phVar6 + 0xc) <= iVar1 + 1) {
        hkpMoppCodeGenerator::resize(phVar6);
      }
      phVar6 = *(hkpMoppCodeGenerator **)(this + 0x20);
      *(char *)(*(long *)(phVar6 + 0x18) + -1 +
               (long)(*(int *)(phVar6 + 0xc) - *(int *)(phVar6 + 0x10))) = (char)((uint)iVar3 >> 8);
      iVar1 = *(int *)(phVar6 + 0x10);
      *(int *)(phVar6 + 0x10) = iVar1 + 1;
      if (*(int *)(phVar6 + 0xc) <= iVar1 + 1) {
        hkpMoppCodeGenerator::resize(phVar6);
      }
      phVar6 = *(hkpMoppCodeGenerator **)(this + 0x20);
      *(undefined1 *)
       (*(long *)(phVar6 + 0x18) + -1 + (long)(*(int *)(phVar6 + 0xc) - *(int *)(phVar6 + 0x10))) =
           uVar7;
      iVar1 = *(int *)(phVar6 + 0x10);
      *(int *)(phVar6 + 0x10) = iVar1 + 1;
      if (*(int *)(phVar6 + 0xc) <= iVar1 + 1) {
        hkpMoppCodeGenerator::resize(phVar6);
      }
      phVar6 = *(hkpMoppCodeGenerator **)(this + 0x20);
      *(char *)(*(long *)(phVar6 + 0x18) + -1 +
               (long)(*(int *)(phVar6 + 0xc) - *(int *)(phVar6 + 0x10))) = (char)param_2;
      iVar1 = *(int *)(phVar6 + 0x10);
      *(int *)(phVar6 + 0x10) = iVar1 + 1;
      if (*(int *)(phVar6 + 0xc) <= iVar1 + 1) {
        hkpMoppCodeGenerator::resize(phVar6);
      }
      phVar6 = *(hkpMoppCodeGenerator **)(this + 0x20);
      cVar5 = cVar5 + '#';
      lVar4 = *(long *)(phVar6 + 0x18);
      lVar2 = (long)(*(int *)(phVar6 + 0xc) - *(int *)(phVar6 + 0x10));
      goto LAB_012cb727;
    }
    if (param_2 - param_1 == 1) {
      if (0xfb < iVar8) {
        addJump(this,param_6);
        param_6 = *(uint *)(*(long *)(this + 0x20) + 0x10);
      }
      addJump(this,param_5);
      phVar6 = *(hkpMoppCodeGenerator **)(this + 0x20);
      *(char *)(*(long *)(phVar6 + 0x18) + -1 +
               (long)(*(int *)(phVar6 + 0xc) - *(int *)(phVar6 + 0x10))) =
           (char)*(int *)(phVar6 + 0x10) - (char)param_6;
      iVar1 = *(int *)(phVar6 + 0x10);
      *(int *)(phVar6 + 0x10) = iVar1 + 1;
      if (*(int *)(phVar6 + 0xc) <= iVar1 + 1) {
        hkpMoppCodeGenerator::resize(phVar6);
      }
      phVar6 = *(hkpMoppCodeGenerator **)(this + 0x20);
      *(undefined1 *)
       (*(long *)(phVar6 + 0x18) + -1 + (long)(*(int *)(phVar6 + 0xc) - *(int *)(phVar6 + 0x10))) =
           uVar7;
      iVar1 = *(int *)(phVar6 + 0x10);
      *(int *)(phVar6 + 0x10) = iVar1 + 1;
      if (*(int *)(phVar6 + 0xc) <= iVar1 + 1) {
        hkpMoppCodeGenerator::resize(phVar6);
      }
      phVar6 = *(hkpMoppCodeGenerator **)(this + 0x20);
      cVar5 = cVar5 + ' ';
      lVar4 = *(long *)(phVar6 + 0x18);
      lVar2 = (long)(*(int *)(phVar6 + 0xc) - *(int *)(phVar6 + 0x10));
      goto LAB_012cb727;
    }
  }
  if (0xfb < iVar8) {
    addJump(this,param_6);
    param_6 = *(uint *)(*(long *)(this + 0x20) + 0x10);
  }
  addJump(this,param_5);
  phVar6 = *(hkpMoppCodeGenerator **)(this + 0x20);
  *(char *)(*(long *)(phVar6 + 0x18) + -1 + (long)(*(int *)(phVar6 + 0xc) - *(int *)(phVar6 + 0x10))
           ) = (char)*(int *)(phVar6 + 0x10) - (char)param_6;
  iVar1 = *(int *)(phVar6 + 0x10);
  *(int *)(phVar6 + 0x10) = iVar1 + 1;
  if (*(int *)(phVar6 + 0xc) <= iVar1 + 1) {
    hkpMoppCodeGenerator::resize(phVar6);
  }
  phVar6 = *(hkpMoppCodeGenerator **)(this + 0x20);
  *(undefined1 *)
   (*(long *)(phVar6 + 0x18) + -1 + (long)(*(int *)(phVar6 + 0xc) - *(int *)(phVar6 + 0x10))) =
       uVar7;
  iVar1 = *(int *)(phVar6 + 0x10);
  *(int *)(phVar6 + 0x10) = iVar1 + 1;
  if (*(int *)(phVar6 + 0xc) <= iVar1 + 1) {
    hkpMoppCodeGenerator::resize(phVar6);
  }
  phVar6 = *(hkpMoppCodeGenerator **)(this + 0x20);
  *(char *)(*(long *)(phVar6 + 0x18) + -1 + (long)(*(int *)(phVar6 + 0xc) - *(int *)(phVar6 + 0x10))
           ) = (char)param_2;
  iVar1 = *(int *)(phVar6 + 0x10);
  *(int *)(phVar6 + 0x10) = iVar1 + 1;
  if (*(int *)(phVar6 + 0xc) <= iVar1 + 1) {
    hkpMoppCodeGenerator::resize(phVar6);
  }
  phVar6 = *(hkpMoppCodeGenerator **)(this + 0x20);
  cVar5 = cVar5 + '\x10';
  lVar4 = *(long *)(phVar6 + 0x18);
  lVar2 = (long)(*(int *)(phVar6 + 0xc) - *(int *)(phVar6 + 0x10));
LAB_012cb727:
  *(char *)(lVar4 + -1 + lVar2) = cVar5;
  iVar1 = *(int *)(phVar6 + 0x10);
  *(int *)(phVar6 + 0x10) = iVar1 + 1;
  if (iVar1 + 1 < *(int *)(phVar6 + 0xc)) {
    return;
  }
  hkpMoppCodeGenerator::resize(phVar6);
  return;
}

