// hkMT19937RandomGenerator::generateNumbers()  Linux 0x1123e20

/* hkMT19937RandomGenerator::generateNumbers() */

uint * __thiscall hkMT19937RandomGenerator::generateNumbers(hkMT19937RandomGenerator *this)

{
  uint uVar1;
  long lVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  
  lVar7 = 0;
  uVar4 = 0;
  do {
    uVar6 = uVar4 + 1;
    lVar2 = *(long *)(this + 8);
    uVar5 = uVar4 + 0x18d >> 4;
    uVar1 = (*(uint *)(lVar2 + lVar7) & 0x80000000) +
            (*(uint *)(lVar2 + (ulong)(uVar6 % 0x270) * 4) & 0x7fffffff);
    puVar3 = (uint *)((ulong)uVar5 * 0x1a41a41b & 0xffffffff);
    *(uint *)(lVar2 + lVar7) =
         uVar1 >> 1 ^ *(uint *)(lVar2 + (ulong)(uVar4 + 0x18d + (uVar5 / 0x27) * -0x270) * 4);
    if ((uVar1 & 1) != 0) {
      puVar3 = (uint *)(*(long *)(this + 8) + lVar7);
      *puVar3 = *puVar3 ^ 0x9908b0df;
    }
    lVar7 = lVar7 + 4;
    uVar4 = uVar6;
  } while (uVar6 != 0x270);
  return puVar3;
}

