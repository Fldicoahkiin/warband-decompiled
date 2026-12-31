// hkGeometry::isValid() const  Linux 0x110d7c0

/* hkGeometry::isValid() const */

undefined8 __thiscall hkGeometry::isValid(hkGeometry *this)

{
  float *pfVar1;
  uint uVar2;
  uint *puVar3;
  undefined1 auVar4 [16];
  uint uVar5;
  uint uVar6;
  int iVar7;
  
  uVar2 = *(uint *)(this + 0x18);
  if (uVar2 != 0) {
    uVar6 = 0;
    do {
      pfVar1 = (float *)(*(long *)(this + 0x10) + (long)(int)uVar6 * 0x10);
      auVar4._4_4_ = -(uint)!NAN(pfVar1[1]);
      auVar4._0_4_ = -(uint)!NAN(*pfVar1);
      auVar4._8_4_ = -(uint)!NAN(pfVar1[2]);
      auVar4._12_4_ = -(uint)!NAN(pfVar1[3]);
      uVar5 = movmskps((int)((long)(int)uVar6 * 0x10),auVar4);
      if ((uVar5 & 7) != 7) {
        return 0;
      }
      uVar6 = uVar6 + 1;
    } while (uVar2 != uVar6);
  }
  if (*(int *)(this + 0x28) < 1) {
    return 1;
  }
  puVar3 = *(uint **)(this + 0x20);
  if ((*puVar3 < uVar2) && (puVar3[1] < uVar2)) {
    iVar7 = 0;
    uVar6 = puVar3[2];
    while (uVar6 < uVar2) {
      iVar7 = iVar7 + 1;
      if (iVar7 == *(int *)(this + 0x28)) {
        return 1;
      }
      if (uVar2 <= puVar3[4]) {
        return 0;
      }
      if (uVar2 <= puVar3[5]) {
        return 0;
      }
      uVar6 = puVar3[6];
      puVar3 = puVar3 + 4;
    }
  }
  return 0;
}

