// hkpWorldObject::removeProperty(unsigned int)  Linux 0x12769b0

/* hkpWorldObject::removeProperty(unsigned int) */

undefined8 __thiscall hkpWorldObject::removeProperty(hkpWorldObject *this,uint param_1)

{
  uint *puVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  uint *puVar6;
  int iVar7;
  
  iVar7 = *(int *)(this + 0xc0);
  if (iVar7 < 1) {
LAB_012769ef:
    uVar4 = 0;
  }
  else {
    puVar1 = *(uint **)(this + 0xb8);
    lVar3 = 1;
    puVar6 = puVar1;
    if (*puVar1 == param_1) {
      lVar3 = 0x10;
      iVar2 = 0;
    }
    else {
      do {
        puVar6 = puVar6 + 4;
        iVar2 = (int)lVar3;
        if (iVar7 <= iVar2) goto LAB_012769ef;
        lVar3 = lVar3 + 1;
      } while (*puVar6 != param_1);
      lVar3 = lVar3 * 0x10;
    }
    uVar4 = *(undefined8 *)(puVar6 + 2);
    *(int *)(this + 0xc0) = iVar7 + -1;
    iVar7 = ((iVar7 + -1) - iVar2) * 0x10;
    lVar5 = 0;
    if (0 < iVar7) {
      do {
        *(undefined8 *)((long)puVar6 + lVar5) = *(undefined8 *)((long)puVar1 + lVar5 + lVar3);
        lVar5 = lVar5 + 8;
      } while ((int)lVar5 < iVar7);
      return uVar4;
    }
  }
  return uVar4;
}

