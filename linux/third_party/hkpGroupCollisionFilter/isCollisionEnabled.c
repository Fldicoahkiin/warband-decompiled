// hkpGroupCollisionFilter::isCollisionEnabled(unsigned int, unsigned int) const  Linux 0x1326640

/* hkpGroupCollisionFilter::isCollisionEnabled(unsigned int, unsigned int) const */

ulong __thiscall
hkpGroupCollisionFilter::isCollisionEnabled(hkpGroupCollisionFilter *this,uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  if ((param_2 == 0) || (param_1 == 0)) {
    return (ulong)(byte)this[0x48];
  }
  uVar3 = 0;
  uVar7 = 0;
  if ((char)param_1 != '\0') {
    if ((param_1 & 1) != 0) {
      uVar7 = *(uint *)(this + 0x4c);
    }
    uVar8 = 0;
    if ((param_1 & 2) != 0) {
      uVar8 = *(uint *)(this + 0x50);
    }
    uVar1 = 0;
    if ((param_1 & 4) != 0) {
      uVar1 = *(uint *)(this + 0x54);
    }
    uVar4 = 0;
    if ((param_1 & 8) != 0) {
      uVar4 = *(uint *)(this + 0x58);
    }
    uVar2 = 0;
    if ((param_1 & 0x10) != 0) {
      uVar2 = *(uint *)(this + 0x5c);
    }
    uVar9 = 0;
    if ((param_1 & 0x20) != 0) {
      uVar9 = *(uint *)(this + 0x60);
    }
    uVar5 = 0;
    if ((param_1 & 0x40) != 0) {
      uVar5 = *(uint *)(this + 100);
    }
    uVar6 = 0;
    if ((param_1 & 0x80) != 0) {
      uVar6 = *(uint *)(this + 0x68);
    }
    uVar3 = (ulong)(uVar2 | uVar4 | uVar1 | uVar8 | uVar7 | uVar9 | uVar5 | uVar6);
  }
  if ((param_1 & 0xff00) != 0) {
    uVar7 = 0;
    if ((param_1 & 0x100) != 0) {
      uVar7 = *(uint *)(this + 0x6c);
    }
    uVar8 = 0;
    if ((param_1 & 0x200) != 0) {
      uVar8 = *(uint *)(this + 0x70);
    }
    uVar1 = 0;
    if ((param_1 & 0x400) != 0) {
      uVar1 = *(uint *)(this + 0x74);
    }
    uVar4 = 0;
    if ((param_1 & 0x800) != 0) {
      uVar4 = *(uint *)(this + 0x78);
    }
    uVar2 = 0;
    if ((param_1 & 0x1000) != 0) {
      uVar2 = *(uint *)(this + 0x7c);
    }
    uVar9 = 0;
    if ((param_1 & 0x2000) != 0) {
      uVar9 = *(uint *)(this + 0x80);
    }
    uVar5 = 0;
    if ((param_1 & 0x4000) != 0) {
      uVar5 = *(uint *)(this + 0x84);
    }
    uVar6 = 0;
    if ((param_1 & 0x8000) != 0) {
      uVar6 = *(uint *)(this + 0x88);
    }
    uVar3 = (ulong)((uint)uVar3 | uVar7 | uVar8 | uVar1 | uVar4 | uVar2 | uVar9 | uVar5 | uVar6);
  }
  if ((param_1 & 0xff0000) != 0) {
    uVar7 = 0;
    if ((param_1 & 0x10000) != 0) {
      uVar7 = *(uint *)(this + 0x8c);
    }
    uVar8 = 0;
    if ((param_1 & 0x20000) != 0) {
      uVar8 = *(uint *)(this + 0x90);
    }
    uVar1 = 0;
    if ((param_1 & 0x40000) != 0) {
      uVar1 = *(uint *)(this + 0x94);
    }
    uVar4 = 0;
    if ((param_1 & 0x80000) != 0) {
      uVar4 = *(uint *)(this + 0x98);
    }
    uVar2 = 0;
    if ((param_1 & 0x100000) != 0) {
      uVar2 = *(uint *)(this + 0x9c);
    }
    uVar9 = 0;
    if ((param_1 & 0x200000) != 0) {
      uVar9 = *(uint *)(this + 0xa0);
    }
    uVar5 = 0;
    if ((param_1 & 0x400000) != 0) {
      uVar5 = *(uint *)(this + 0xa4);
    }
    uVar6 = 0;
    if ((param_1 & 0x800000) != 0) {
      uVar6 = *(uint *)(this + 0xa8);
    }
    uVar3 = (ulong)((uint)uVar3 | uVar7 | uVar8 | uVar1 | uVar4 | uVar2 | uVar9 | uVar5 | uVar6);
  }
  if ((param_1 & 0xff000000) != 0) {
    uVar7 = 0;
    if ((param_1 & 0x1000000) != 0) {
      uVar7 = *(uint *)(this + 0xac);
    }
    uVar8 = 0;
    if ((param_1 & 0x2000000) != 0) {
      uVar8 = *(uint *)(this + 0xb0);
    }
    uVar1 = 0;
    if ((param_1 & 0x4000000) != 0) {
      uVar1 = *(uint *)(this + 0xb4);
    }
    uVar4 = 0;
    if ((param_1 & 0x8000000) != 0) {
      uVar4 = *(uint *)(this + 0xb8);
    }
    uVar2 = 0;
    if ((param_1 & 0x10000000) != 0) {
      uVar2 = *(uint *)(this + 0xbc);
    }
    uVar9 = 0;
    if ((param_1 & 0x20000000) != 0) {
      uVar9 = *(uint *)(this + 0xc0);
    }
    uVar5 = 0;
    if ((param_1 & 0x40000000) != 0) {
      uVar5 = *(uint *)(this + 0xc4);
    }
    uVar6 = 0;
    if ((int)param_1 < 0) {
      uVar6 = *(uint *)(this + 200);
    }
    uVar3 = (ulong)(uVar5 | uVar9 | uVar2 | uVar4 | uVar1 | uVar8 | (uint)uVar3 | uVar7 | uVar6);
  }
  return CONCAT71((int7)(uVar3 >> 8),((uint)uVar3 & param_2) != 0);
}

