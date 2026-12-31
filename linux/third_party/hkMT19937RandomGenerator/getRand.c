// hkMT19937RandomGenerator::getRand()  Linux 0x1123ec0

/* hkMT19937RandomGenerator::getRand() */

uint __thiscall hkMT19937RandomGenerator::getRand(hkMT19937RandomGenerator *this)

{
  ushort uVar1;
  uint uVar2;
  
  uVar1 = *(ushort *)this;
  if (uVar1 == 0) {
    generateNumbers(this);
    uVar1 = *(ushort *)this;
  }
  uVar2 = *(uint *)(*(long *)(this + 8) + (ulong)uVar1 * 4);
  uVar2 = uVar2 >> 0xb ^ uVar2;
  uVar2 = (uVar2 & 0x13a58ad) << 7 ^ uVar2;
  uVar2 = (uVar2 & 0x1df8c) << 0xf ^ uVar2;
  *(short *)this = (short)(uVar1 + 1) + (short)((uVar1 + 1) / 0x270) * -0x270;
  return uVar2 >> 0x12 ^ uVar2;
}

