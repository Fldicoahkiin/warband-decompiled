// FUN_011b16a0  Linux 0x11b16a0

undefined8 FUN_011b16a0(hkObjectCopier *param_1,hkClassMember *param_2,hkClassMember *param_3)

{
  bool bVar1;
  hkClassMember hVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  hkClass *phVar6;
  char *pcVar7;
  char *pcVar8;
  hkClassMember hVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  
  hVar9 = param_2[0x18];
  hVar2 = param_3[0x18];
  if (hVar9 == hVar2) {
    bVar10 = true;
LAB_011b16e4:
    if (hVar9 == (hkClassMember)0x1d) {
      hVar9 = param_3[0x19];
      if (hVar2 == (hkClassMember)0x21) {
LAB_011b18c0:
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
    }
    else {
      if (hVar9 != (hkClassMember)0x1c) goto LAB_011b178f;
      bVar1 = false;
      hVar9 = param_3[0x19];
      if ((hVar2 == (hkClassMember)0x14) && (hVar9 == (hkClassMember)0x19)) {
        lVar5 = hkClassMember::getClass(param_3);
        if (lVar5 == 0) {
          hVar9 = param_3[0x19];
        }
        else {
          phVar6 = (hkClass *)hkClassMember::getStructClass(param_3);
          pcVar7 = (char *)hkClass::getName(phVar6);
          pcVar8 = (char *)hkClass::getName((hkClass *)hkReferencedObjectClass);
          iVar3 = hkString::strCmp(pcVar8,pcVar7);
          hVar9 = param_3[0x19];
          if (iVar3 == 0) goto LAB_011b18c0;
        }
      }
    }
    hVar2 = param_2[0x19];
    if (hVar2 != hVar9) goto LAB_011b1714;
LAB_011b17a1:
    bVar12 = true;
  }
  else {
    bVar10 = false;
    if (hVar9 != (hkClassMember)0x1a) goto LAB_011b16e4;
    bVar10 = hVar2 == (hkClassMember)0x16;
LAB_011b178f:
    hVar9 = param_3[0x19];
    bVar1 = false;
    hVar2 = param_2[0x19];
    if (hVar2 == hVar9) goto LAB_011b17a1;
LAB_011b1714:
    bVar12 = false;
    if (hVar2 == (hkClassMember)0x1d) {
      bVar12 = hVar9 == (hkClassMember)0x21;
      bVar11 = false;
      goto LAB_011b172c;
    }
  }
  bVar11 = false;
  if (((hVar2 == (hkClassMember)0x1c) && (bVar11 = false, hVar9 == (hkClassMember)0x14)) &&
     (lVar5 = hkClassMember::getClass(param_3), lVar5 != 0)) {
    phVar6 = (hkClass *)hkClassMember::getStructClass(param_3);
    pcVar7 = (char *)hkClass::getName(phVar6);
    pcVar8 = (char *)hkClass::getName((hkClass *)hkReferencedObjectClass);
    iVar3 = hkString::strCmp(pcVar8,pcVar7);
    bVar11 = iVar3 == 0;
  }
LAB_011b172c:
  iVar3 = hkObjectCopier::areMembersCompatible(param_1,param_2,param_3);
  uVar4 = 1;
  if ((iVar3 == 0) && (!bVar1)) {
    if ((bVar10) && ((bVar12 || (bVar11)))) {
      uVar4 = 1;
    }
    else {
      uVar4 = 0;
    }
  }
  return uVar4;
}

