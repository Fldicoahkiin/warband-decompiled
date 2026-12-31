// hkpMoppDefaultAssembler::addCut(hkpMoppTreeNode const*, hkpMoppAssemblerNodeInfo const&)  Linux 0x12ca7d0

/* hkpMoppDefaultAssembler::addCut(hkpMoppTreeNode const*, hkpMoppAssemblerNodeInfo const&) */

void __thiscall
hkpMoppDefaultAssembler::addCut
          (hkpMoppDefaultAssembler *this,hkpMoppTreeNode *param_1,hkpMoppAssemblerNodeInfo *param_2)

{
  undefined4 uVar1;
  hkpMoppCodeGenerator *phVar2;
  hkpMoppTreeNode hVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  hVar3 = param_1[0x3f];
  if (hVar3 == (hkpMoppTreeNode)0x1) {
    phVar2 = *(hkpMoppCodeGenerator **)(this + 0x20);
    iVar5 = *(int *)(param_2 + 0x28);
    iVar4 = *(int *)(param_2 + 0xc);
    uVar1 = *(undefined4 *)(param_2 + 0x24);
    *(char *)(*(long *)(phVar2 + 0x18) + -1 +
             (long)(*(int *)(phVar2 + 0xc) - *(int *)(phVar2 + 0x10))) =
         (char)(*(int *)(param_2 + 0x10) - iVar5 >> ((byte)uVar1 & 0x1f)) + '\x01';
    iVar6 = *(int *)(phVar2 + 0x10);
    *(int *)(phVar2 + 0x10) = iVar6 + 1;
    if (*(int *)(phVar2 + 0xc) <= iVar6 + 1) {
      hkpMoppCodeGenerator::resize(phVar2);
    }
    phVar2 = *(hkpMoppCodeGenerator **)(this + 0x20);
    *(char *)(*(long *)(phVar2 + 0x18) + -1 +
             (long)(*(int *)(phVar2 + 0xc) - *(int *)(phVar2 + 0x10))) =
         (char)(iVar4 - iVar5 >> ((byte)uVar1 & 0x1f));
    iVar5 = *(int *)(phVar2 + 0x10);
    *(int *)(phVar2 + 0x10) = iVar5 + 1;
    if (*(int *)(phVar2 + 0xc) <= iVar5 + 1) {
      hkpMoppCodeGenerator::resize(phVar2);
    }
    phVar2 = *(hkpMoppCodeGenerator **)(this + 0x20);
    *(undefined1 *)
     (*(long *)(phVar2 + 0x18) + -1 + (long)(*(int *)(phVar2 + 0xc) - *(int *)(phVar2 + 0x10))) =
         0x26;
    iVar5 = *(int *)(phVar2 + 0x10);
    *(int *)(phVar2 + 0x10) = iVar5 + 1;
    if (*(int *)(phVar2 + 0xc) <= iVar5 + 1) {
      hkpMoppCodeGenerator::resize(phVar2);
      hVar3 = param_1[0x3f];
      goto LAB_012ca7ef;
    }
    if (param_1[0x3f] == (hkpMoppTreeNode)0x2) goto LAB_012ca8d0;
LAB_012ca7f7:
    hVar3 = param_1[0x40];
  }
  else {
LAB_012ca7ef:
    if (hVar3 != (hkpMoppTreeNode)0x2) goto LAB_012ca7f7;
LAB_012ca8d0:
    phVar2 = *(hkpMoppCodeGenerator **)(this + 0x20);
    uVar1 = *(undefined4 *)(param_2 + 0xc);
    iVar6 = *(int *)(param_2 + 0x10) + 1;
    *(char *)(*(long *)(phVar2 + 0x18) + -1 +
             (long)(*(int *)(phVar2 + 0xc) - *(int *)(phVar2 + 0x10))) = (char)iVar6;
    iVar5 = *(int *)(phVar2 + 0xc);
    iVar4 = *(int *)(phVar2 + 0x10) + 1;
    *(int *)(phVar2 + 0x10) = iVar4;
    if (iVar5 <= iVar4) {
      hkpMoppCodeGenerator::resize(phVar2);
      iVar5 = *(int *)(phVar2 + 0xc);
      iVar4 = *(int *)(phVar2 + 0x10);
    }
    *(char *)(*(long *)(phVar2 + 0x18) + -1 + (long)(iVar5 - iVar4)) = (char)((uint)iVar6 >> 8);
    iVar5 = *(int *)(phVar2 + 0xc);
    iVar4 = *(int *)(phVar2 + 0x10) + 1;
    *(int *)(phVar2 + 0x10) = iVar4;
    if (iVar5 <= iVar4) {
      hkpMoppCodeGenerator::resize(phVar2);
      iVar5 = *(int *)(phVar2 + 0xc);
      iVar4 = *(int *)(phVar2 + 0x10);
    }
    *(char *)(*(long *)(phVar2 + 0x18) + -1 + (long)(iVar5 - iVar4)) = (char)((uint)iVar6 >> 0x10);
    iVar5 = *(int *)(phVar2 + 0x10);
    *(int *)(phVar2 + 0x10) = iVar5 + 1;
    if (*(int *)(phVar2 + 0xc) <= iVar5 + 1) {
      hkpMoppCodeGenerator::resize(phVar2);
    }
    phVar2 = *(hkpMoppCodeGenerator **)(this + 0x20);
    *(char *)(*(long *)(phVar2 + 0x18) + -1 +
             (long)(*(int *)(phVar2 + 0xc) - *(int *)(phVar2 + 0x10))) = (char)uVar1;
    iVar5 = *(int *)(phVar2 + 0xc);
    iVar4 = *(int *)(phVar2 + 0x10) + 1;
    *(int *)(phVar2 + 0x10) = iVar4;
    if (iVar5 <= iVar4) {
      hkpMoppCodeGenerator::resize(phVar2);
      iVar5 = *(int *)(phVar2 + 0xc);
      iVar4 = *(int *)(phVar2 + 0x10);
    }
    *(char *)(*(long *)(phVar2 + 0x18) + -1 + (long)(iVar5 - iVar4)) = (char)((uint)uVar1 >> 8);
    iVar5 = *(int *)(phVar2 + 0xc);
    iVar4 = *(int *)(phVar2 + 0x10) + 1;
    *(int *)(phVar2 + 0x10) = iVar4;
    if (iVar5 <= iVar4) {
      hkpMoppCodeGenerator::resize(phVar2);
      iVar5 = *(int *)(phVar2 + 0xc);
      iVar4 = *(int *)(phVar2 + 0x10);
    }
    *(char *)(*(long *)(phVar2 + 0x18) + -1 + (long)(iVar5 - iVar4)) = (char)((uint)uVar1 >> 0x10);
    iVar5 = *(int *)(phVar2 + 0x10);
    *(int *)(phVar2 + 0x10) = iVar5 + 1;
    if (*(int *)(phVar2 + 0xc) <= iVar5 + 1) {
      hkpMoppCodeGenerator::resize(phVar2);
    }
    phVar2 = *(hkpMoppCodeGenerator **)(this + 0x20);
    *(undefined1 *)
     (*(long *)(phVar2 + 0x18) + -1 + (long)(*(int *)(phVar2 + 0xc) - *(int *)(phVar2 + 0x10))) =
         0x29;
    iVar5 = *(int *)(phVar2 + 0x10);
    *(int *)(phVar2 + 0x10) = iVar5 + 1;
    if (iVar5 + 1 < *(int *)(phVar2 + 0xc)) goto LAB_012ca7f7;
    hkpMoppCodeGenerator::resize(phVar2);
    hVar3 = param_1[0x40];
  }
  if (hVar3 == (hkpMoppTreeNode)0x1) {
    phVar2 = *(hkpMoppCodeGenerator **)(this + 0x20);
    iVar5 = *(int *)(param_2 + 0x2c);
    iVar4 = *(int *)(param_2 + 0x14);
    uVar1 = *(undefined4 *)(param_2 + 0x24);
    *(char *)(*(long *)(phVar2 + 0x18) + -1 +
             (long)(*(int *)(phVar2 + 0xc) - *(int *)(phVar2 + 0x10))) =
         (char)(*(int *)(param_2 + 0x18) - iVar5 >> ((byte)uVar1 & 0x1f)) + '\x01';
    iVar6 = *(int *)(phVar2 + 0x10);
    *(int *)(phVar2 + 0x10) = iVar6 + 1;
    if (*(int *)(phVar2 + 0xc) <= iVar6 + 1) {
      hkpMoppCodeGenerator::resize(phVar2);
    }
    phVar2 = *(hkpMoppCodeGenerator **)(this + 0x20);
    *(char *)(*(long *)(phVar2 + 0x18) + -1 +
             (long)(*(int *)(phVar2 + 0xc) - *(int *)(phVar2 + 0x10))) =
         (char)(iVar4 - iVar5 >> ((byte)uVar1 & 0x1f));
    iVar5 = *(int *)(phVar2 + 0x10);
    *(int *)(phVar2 + 0x10) = iVar5 + 1;
    if (*(int *)(phVar2 + 0xc) <= iVar5 + 1) {
      hkpMoppCodeGenerator::resize(phVar2);
    }
    phVar2 = *(hkpMoppCodeGenerator **)(this + 0x20);
    *(undefined1 *)
     (*(long *)(phVar2 + 0x18) + -1 + (long)(*(int *)(phVar2 + 0xc) - *(int *)(phVar2 + 0x10))) =
         0x27;
    iVar5 = *(int *)(phVar2 + 0x10);
    *(int *)(phVar2 + 0x10) = iVar5 + 1;
    if (iVar5 + 1 < *(int *)(phVar2 + 0xc)) {
      hVar3 = param_1[0x40];
    }
    else {
      hkpMoppCodeGenerator::resize(phVar2);
      hVar3 = param_1[0x40];
    }
  }
  if (hVar3 == (hkpMoppTreeNode)0x2) {
    phVar2 = *(hkpMoppCodeGenerator **)(this + 0x20);
    uVar1 = *(undefined4 *)(param_2 + 0x14);
    iVar6 = *(int *)(param_2 + 0x18) + 1;
    *(char *)(*(long *)(phVar2 + 0x18) + -1 +
             (long)(*(int *)(phVar2 + 0xc) - *(int *)(phVar2 + 0x10))) = (char)iVar6;
    iVar5 = *(int *)(phVar2 + 0xc);
    iVar4 = *(int *)(phVar2 + 0x10) + 1;
    *(int *)(phVar2 + 0x10) = iVar4;
    if (iVar5 <= iVar4) {
      hkpMoppCodeGenerator::resize(phVar2);
      iVar5 = *(int *)(phVar2 + 0xc);
      iVar4 = *(int *)(phVar2 + 0x10);
    }
    *(char *)(*(long *)(phVar2 + 0x18) + -1 + (long)(iVar5 - iVar4)) = (char)((uint)iVar6 >> 8);
    iVar5 = *(int *)(phVar2 + 0xc);
    iVar4 = *(int *)(phVar2 + 0x10) + 1;
    *(int *)(phVar2 + 0x10) = iVar4;
    if (iVar5 <= iVar4) {
      hkpMoppCodeGenerator::resize(phVar2);
      iVar5 = *(int *)(phVar2 + 0xc);
      iVar4 = *(int *)(phVar2 + 0x10);
    }
    *(char *)(*(long *)(phVar2 + 0x18) + -1 + (long)(iVar5 - iVar4)) = (char)((uint)iVar6 >> 0x10);
    iVar5 = *(int *)(phVar2 + 0x10);
    *(int *)(phVar2 + 0x10) = iVar5 + 1;
    if (*(int *)(phVar2 + 0xc) <= iVar5 + 1) {
      hkpMoppCodeGenerator::resize(phVar2);
    }
    phVar2 = *(hkpMoppCodeGenerator **)(this + 0x20);
    *(char *)(*(long *)(phVar2 + 0x18) + -1 +
             (long)(*(int *)(phVar2 + 0xc) - *(int *)(phVar2 + 0x10))) = (char)uVar1;
    iVar5 = *(int *)(phVar2 + 0xc);
    iVar4 = *(int *)(phVar2 + 0x10) + 1;
    *(int *)(phVar2 + 0x10) = iVar4;
    if (iVar5 <= iVar4) {
      hkpMoppCodeGenerator::resize(phVar2);
      iVar5 = *(int *)(phVar2 + 0xc);
      iVar4 = *(int *)(phVar2 + 0x10);
    }
    *(char *)(*(long *)(phVar2 + 0x18) + -1 + (long)(iVar5 - iVar4)) = (char)((uint)uVar1 >> 8);
    iVar5 = *(int *)(phVar2 + 0xc);
    iVar4 = *(int *)(phVar2 + 0x10) + 1;
    *(int *)(phVar2 + 0x10) = iVar4;
    if (iVar5 <= iVar4) {
      hkpMoppCodeGenerator::resize(phVar2);
      iVar5 = *(int *)(phVar2 + 0xc);
      iVar4 = *(int *)(phVar2 + 0x10);
    }
    *(char *)(*(long *)(phVar2 + 0x18) + -1 + (long)(iVar5 - iVar4)) = (char)((uint)uVar1 >> 0x10);
    iVar5 = *(int *)(phVar2 + 0x10);
    *(int *)(phVar2 + 0x10) = iVar5 + 1;
    if (*(int *)(phVar2 + 0xc) <= iVar5 + 1) {
      hkpMoppCodeGenerator::resize(phVar2);
    }
    phVar2 = *(hkpMoppCodeGenerator **)(this + 0x20);
    *(undefined1 *)
     (*(long *)(phVar2 + 0x18) + -1 + (long)(*(int *)(phVar2 + 0xc) - *(int *)(phVar2 + 0x10))) =
         0x2a;
    iVar5 = *(int *)(phVar2 + 0x10);
    *(int *)(phVar2 + 0x10) = iVar5 + 1;
    if (*(int *)(phVar2 + 0xc) <= iVar5 + 1) {
      hkpMoppCodeGenerator::resize(phVar2);
      hVar3 = param_1[0x41];
      goto joined_r0x012ca813;
    }
  }
  hVar3 = param_1[0x41];
joined_r0x012ca813:
  if (hVar3 == (hkpMoppTreeNode)0x1) {
    phVar2 = *(hkpMoppCodeGenerator **)(this + 0x20);
    iVar5 = *(int *)(param_2 + 0x30);
    iVar4 = *(int *)(param_2 + 0x1c);
    uVar1 = *(undefined4 *)(param_2 + 0x24);
    *(char *)(*(long *)(phVar2 + 0x18) + -1 +
             (long)(*(int *)(phVar2 + 0xc) - *(int *)(phVar2 + 0x10))) =
         (char)(*(int *)(param_2 + 0x20) - iVar5 >> ((byte)uVar1 & 0x1f)) + '\x01';
    iVar6 = *(int *)(phVar2 + 0x10);
    *(int *)(phVar2 + 0x10) = iVar6 + 1;
    if (*(int *)(phVar2 + 0xc) <= iVar6 + 1) {
      hkpMoppCodeGenerator::resize(phVar2);
    }
    phVar2 = *(hkpMoppCodeGenerator **)(this + 0x20);
    *(char *)(*(long *)(phVar2 + 0x18) + -1 +
             (long)(*(int *)(phVar2 + 0xc) - *(int *)(phVar2 + 0x10))) =
         (char)(iVar4 - iVar5 >> ((byte)uVar1 & 0x1f));
    iVar5 = *(int *)(phVar2 + 0x10);
    *(int *)(phVar2 + 0x10) = iVar5 + 1;
    if (*(int *)(phVar2 + 0xc) <= iVar5 + 1) {
      hkpMoppCodeGenerator::resize(phVar2);
    }
    phVar2 = *(hkpMoppCodeGenerator **)(this + 0x20);
    *(undefined1 *)
     (*(long *)(phVar2 + 0x18) + -1 + (long)(*(int *)(phVar2 + 0xc) - *(int *)(phVar2 + 0x10))) =
         0x28;
    iVar5 = *(int *)(phVar2 + 0x10);
    *(int *)(phVar2 + 0x10) = iVar5 + 1;
    if (iVar5 + 1 < *(int *)(phVar2 + 0xc)) {
      hVar3 = param_1[0x41];
    }
    else {
      hkpMoppCodeGenerator::resize(phVar2);
      hVar3 = param_1[0x41];
    }
  }
  if (hVar3 == (hkpMoppTreeNode)0x2) {
    uVar1 = *(undefined4 *)(param_2 + 0x1c);
    phVar2 = *(hkpMoppCodeGenerator **)(this + 0x20);
    iVar6 = *(int *)(param_2 + 0x20) + 1;
    *(char *)(*(long *)(phVar2 + 0x18) + -1 +
             (long)(*(int *)(phVar2 + 0xc) - *(int *)(phVar2 + 0x10))) = (char)iVar6;
    iVar5 = *(int *)(phVar2 + 0xc);
    iVar4 = *(int *)(phVar2 + 0x10) + 1;
    *(int *)(phVar2 + 0x10) = iVar4;
    if (iVar5 <= iVar4) {
      hkpMoppCodeGenerator::resize(phVar2);
      iVar5 = *(int *)(phVar2 + 0xc);
      iVar4 = *(int *)(phVar2 + 0x10);
    }
    *(char *)(*(long *)(phVar2 + 0x18) + -1 + (long)(iVar5 - iVar4)) = (char)((uint)iVar6 >> 8);
    iVar5 = *(int *)(phVar2 + 0xc);
    iVar4 = *(int *)(phVar2 + 0x10) + 1;
    *(int *)(phVar2 + 0x10) = iVar4;
    if (iVar5 <= iVar4) {
      hkpMoppCodeGenerator::resize(phVar2);
      iVar5 = *(int *)(phVar2 + 0xc);
      iVar4 = *(int *)(phVar2 + 0x10);
    }
    *(char *)(*(long *)(phVar2 + 0x18) + -1 + (long)(iVar5 - iVar4)) = (char)((uint)iVar6 >> 0x10);
    iVar5 = *(int *)(phVar2 + 0x10);
    *(int *)(phVar2 + 0x10) = iVar5 + 1;
    if (*(int *)(phVar2 + 0xc) <= iVar5 + 1) {
      hkpMoppCodeGenerator::resize(phVar2);
    }
    phVar2 = *(hkpMoppCodeGenerator **)(this + 0x20);
    *(char *)(*(long *)(phVar2 + 0x18) + -1 +
             (long)(*(int *)(phVar2 + 0xc) - *(int *)(phVar2 + 0x10))) = (char)uVar1;
    iVar5 = *(int *)(phVar2 + 0xc);
    iVar4 = *(int *)(phVar2 + 0x10) + 1;
    *(int *)(phVar2 + 0x10) = iVar4;
    if (iVar5 <= iVar4) {
      hkpMoppCodeGenerator::resize(phVar2);
      iVar5 = *(int *)(phVar2 + 0xc);
      iVar4 = *(int *)(phVar2 + 0x10);
    }
    *(char *)(*(long *)(phVar2 + 0x18) + -1 + (long)(iVar5 - iVar4)) = (char)((uint)uVar1 >> 8);
    iVar5 = *(int *)(phVar2 + 0xc);
    iVar4 = *(int *)(phVar2 + 0x10) + 1;
    *(int *)(phVar2 + 0x10) = iVar4;
    if (iVar5 <= iVar4) {
      hkpMoppCodeGenerator::resize(phVar2);
      iVar5 = *(int *)(phVar2 + 0xc);
      iVar4 = *(int *)(phVar2 + 0x10);
    }
    *(char *)(*(long *)(phVar2 + 0x18) + -1 + (long)(iVar5 - iVar4)) = (char)((uint)uVar1 >> 0x10);
    iVar5 = *(int *)(phVar2 + 0x10);
    *(int *)(phVar2 + 0x10) = iVar5 + 1;
    if (*(int *)(phVar2 + 0xc) <= iVar5 + 1) {
      hkpMoppCodeGenerator::resize(phVar2);
    }
    phVar2 = *(hkpMoppCodeGenerator **)(this + 0x20);
    *(undefined1 *)
     (*(long *)(phVar2 + 0x18) + -1 + (long)(*(int *)(phVar2 + 0xc) - *(int *)(phVar2 + 0x10))) =
         0x2b;
    iVar5 = *(int *)(phVar2 + 0x10);
    *(int *)(phVar2 + 0x10) = iVar5 + 1;
    if (*(int *)(phVar2 + 0xc) <= iVar5 + 1) {
      hkpMoppCodeGenerator::resize(phVar2);
      return;
    }
  }
  return;
}

