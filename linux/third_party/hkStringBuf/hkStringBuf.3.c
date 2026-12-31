// hkStringBuf::hkStringBuf(hkStringBuf const&)  Linux 0x10ffd30

/* hkStringBuf::hkStringBuf(hkStringBuf const&) */

void __thiscall hkStringBuf::hkStringBuf(hkStringBuf *this,hkStringBuf *param_1)

{
  hkStringBuf *phVar1;
  undefined8 uVar2;
  hkStringBuf *phVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  uint local_1c [3];
  
  phVar3 = this + 0x10;
  *(hkStringBuf **)this = phVar3;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0x80000080;
  local_1c[0] = *(uint *)(param_1 + 8);
  if (0x80 < (int)local_1c[0]) {
    phVar3 = (hkStringBuf *)
             (**(code **)(hkContainerTempAllocator::s_alloc + 0x20))
                       (&hkContainerTempAllocator::s_alloc,local_1c);
    *(hkStringBuf **)this = phVar3;
    *(uint *)(this + 0xc) = local_1c[0];
    local_1c[0] = *(uint *)(param_1 + 8);
  }
  *(uint *)(this + 8) = local_1c[0];
  phVar1 = *(hkStringBuf **)param_1;
  if (0 < (int)local_1c[0]) {
    uVar6 = local_1c[0] >> 4;
    uVar7 = uVar6 * 0x10;
    if ((phVar1 < phVar3 + 0x10 && phVar3 < phVar1 + 0x10 || local_1c[0] < 0x10) || (uVar6 == 0)) {
      uVar7 = 0;
    }
    else {
      lVar5 = 0;
      uVar4 = 0;
      do {
        uVar2 = *(undefined8 *)(phVar1 + lVar5 + 8);
        uVar4 = uVar4 + 1;
        *(undefined8 *)(phVar3 + lVar5) = *(undefined8 *)(phVar1 + lVar5);
        *(undefined8 *)(phVar3 + lVar5 + 8) = uVar2;
        lVar5 = lVar5 + 0x10;
      } while (uVar4 < uVar6);
      if (local_1c[0] == uVar7) {
        return;
      }
    }
    lVar5 = 0;
    do {
      phVar3[lVar5 + (int)uVar7] = phVar1[lVar5 + (int)uVar7];
      lVar5 = lVar5 + 1;
    } while ((int)(uVar7 + (int)lVar5) < (int)local_1c[0]);
  }
  return;
}

