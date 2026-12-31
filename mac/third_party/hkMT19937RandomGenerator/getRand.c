// hkMT19937RandomGenerator::getRand()  macOS 0x100811d70

uint FUN_100811d70(ushort *param_1)

{
  uint *puVar1;
  long lVar2;
  long lVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  
  uVar4 = *param_1;
  lVar7 = 1;
  if (uVar4 == 0) {
    do {
      lVar2 = *(long *)(param_1 + 4);
      iVar5 = (int)lVar7;
      lVar3 = lVar7;
      if (iVar5 == 0x270) {
        lVar3 = 0;
      }
      uVar6 = *(uint *)(lVar2 + lVar3 * 4);
      *(uint *)(lVar2 + -4 + lVar7 * 4) =
           (uVar6 & 0x7ffffffe | *(uint *)(lVar2 + -4 + lVar7 * 4) & 0x80000000) >> 1 ^
           *(uint *)(lVar2 + (ulong)(iVar5 + 0x18c + ((iVar5 + 0x18cU) / 0x270) * -0x270) * 4);
      if ((uVar6 & 1) != 0) {
        puVar1 = (uint *)(*(long *)(param_1 + 4) + -4 + lVar7 * 4);
        *puVar1 = *puVar1 ^ 0x9908b0df;
      }
      lVar7 = lVar7 + 1;
    } while (lVar7 != 0x271);
    uVar4 = *param_1;
  }
  uVar6 = *(uint *)(*(long *)(param_1 + 4) + (ulong)uVar4 * 4);
  uVar6 = uVar6 >> 0xb ^ uVar6;
  uVar6 = (uVar6 & 0x13a58ad) << 7 ^ uVar6;
  uVar6 = (uVar6 & 0x1df8c) << 0xf ^ uVar6;
  *param_1 = (short)(uVar4 + 1) + (short)((uVar4 + 1) / 0x270) * -0x270;
  return uVar6 >> 0x12 ^ uVar6;
}

