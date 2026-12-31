// hkpGroupCollisionFilter::isCollisionEnabled(unsigned int, unsigned int) const  macOS 0x100826220

undefined8 FUN_100826220(long param_1,ulong param_2,uint param_3)

{
  uint uVar1;
  ulong uVar2;
  undefined7 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  
  uVar2 = param_2 & 0xffffffff;
  uVar1 = (uint)param_2;
  uVar3 = (undefined7)(uVar2 >> 8);
  if ((uVar1 == 0) || (param_3 == 0)) {
    return CONCAT71(uVar3,*(undefined1 *)(param_1 + 0x48));
  }
  uVar9 = 0;
  if ((char)uVar2 != '\0') {
    uVar10 = 0;
    uVar4 = 0;
    if ((param_2 & 1) != 0) {
      uVar4 = *(uint *)(param_1 + 0x4c);
    }
    if ((param_2 & 2) != 0) {
      uVar10 = *(uint *)(param_1 + 0x50);
    }
    uVar11 = 0;
    uVar5 = 0;
    if ((param_2 & 4) != 0) {
      uVar5 = *(uint *)(param_1 + 0x54);
    }
    if ((param_2 & 8) != 0) {
      uVar11 = *(uint *)(param_1 + 0x58);
    }
    uVar8 = 0;
    uVar6 = 0;
    if ((param_2 & 0x10) != 0) {
      uVar6 = *(uint *)(param_1 + 0x5c);
    }
    if ((param_2 & 0x20) != 0) {
      uVar8 = *(uint *)(param_1 + 0x60);
    }
    uVar9 = 0;
    uVar7 = 0;
    if ((param_2 & 0x40) != 0) {
      uVar7 = *(uint *)(param_1 + 100);
    }
    if ((param_2 & 0x80) != 0) {
      uVar9 = *(uint *)(param_1 + 0x68);
    }
    uVar9 = uVar10 | uVar4 | uVar5 | uVar11 | uVar6 | uVar8 | uVar7 | uVar9;
  }
  if ((char)(uVar2 >> 8) != '\0') {
    uVar10 = 0;
    uVar4 = 0;
    if ((param_2 & 0x100) != 0) {
      uVar4 = *(uint *)(param_1 + 0x6c);
    }
    if ((param_2 & 0x200) != 0) {
      uVar10 = *(uint *)(param_1 + 0x70);
    }
    uVar11 = 0;
    uVar5 = 0;
    if ((param_2 & 0x400) != 0) {
      uVar5 = *(uint *)(param_1 + 0x74);
    }
    if ((param_2 & 0x800) != 0) {
      uVar11 = *(uint *)(param_1 + 0x78);
    }
    uVar8 = 0;
    uVar6 = 0;
    if ((param_2 & 0x1000) != 0) {
      uVar6 = *(uint *)(param_1 + 0x7c);
    }
    if ((param_2 & 0x2000) != 0) {
      uVar8 = *(uint *)(param_1 + 0x80);
    }
    uVar12 = 0;
    uVar7 = 0;
    if ((param_2 & 0x4000) != 0) {
      uVar7 = *(uint *)(param_1 + 0x84);
    }
    if ((param_2 & 0x8000) != 0) {
      uVar12 = *(uint *)(param_1 + 0x88);
    }
    uVar9 = uVar4 | uVar9 | uVar10 | uVar5 | uVar11 | uVar6 | uVar8 | uVar7 | uVar12;
  }
  if ((param_2 & 0xff0000) != 0) {
    uVar10 = 0;
    uVar4 = 0;
    if ((param_2 & 0x10000) != 0) {
      uVar4 = *(uint *)(param_1 + 0x8c);
    }
    if ((param_2 & 0x20000) != 0) {
      uVar10 = *(uint *)(param_1 + 0x90);
    }
    uVar11 = 0;
    uVar5 = 0;
    if ((param_2 & 0x40000) != 0) {
      uVar5 = *(uint *)(param_1 + 0x94);
    }
    if ((param_2 & 0x80000) != 0) {
      uVar11 = *(uint *)(param_1 + 0x98);
    }
    uVar8 = 0;
    uVar6 = 0;
    if ((param_2 & 0x100000) != 0) {
      uVar6 = *(uint *)(param_1 + 0x9c);
    }
    if ((param_2 & 0x200000) != 0) {
      uVar8 = *(uint *)(param_1 + 0xa0);
    }
    uVar12 = 0;
    uVar7 = 0;
    if ((param_2 & 0x400000) != 0) {
      uVar7 = *(uint *)(param_1 + 0xa4);
    }
    if ((param_2 & 0x800000) != 0) {
      uVar12 = *(uint *)(param_1 + 0xa8);
    }
    uVar9 = uVar4 | uVar9 | uVar10 | uVar5 | uVar11 | uVar6 | uVar8 | uVar7 | uVar12;
  }
  if (0xffffff < uVar1) {
    uVar10 = 0;
    uVar4 = 0;
    if ((param_2 & 0x1000000) != 0) {
      uVar4 = *(uint *)(param_1 + 0xac);
    }
    if ((param_2 & 0x2000000) != 0) {
      uVar10 = *(uint *)(param_1 + 0xb0);
    }
    uVar11 = 0;
    uVar5 = 0;
    if ((param_2 & 0x4000000) != 0) {
      uVar5 = *(uint *)(param_1 + 0xb4);
    }
    if ((param_2 & 0x8000000) != 0) {
      uVar11 = *(uint *)(param_1 + 0xb8);
    }
    uVar8 = 0;
    uVar6 = 0;
    if ((param_2 & 0x10000000) != 0) {
      uVar6 = *(uint *)(param_1 + 0xbc);
    }
    if ((param_2 & 0x20000000) != 0) {
      uVar8 = *(uint *)(param_1 + 0xc0);
    }
    uVar12 = 0;
    uVar7 = 0;
    if ((param_2 & 0x40000000) != 0) {
      uVar7 = *(uint *)(param_1 + 0xc4);
    }
    if ((int)uVar1 < 0) {
      uVar12 = *(uint *)(param_1 + 200);
    }
    uVar9 = uVar4 | uVar9 | uVar10 | uVar5 | uVar11 | uVar6 | uVar8 | uVar7 | uVar12;
  }
  return CONCAT71(uVar3,(param_3 & uVar9) != 0);
}

