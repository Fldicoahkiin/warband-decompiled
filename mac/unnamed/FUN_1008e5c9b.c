// FUN_1008e5c9b  macOS 0x1008e5c9b

long * FUN_1008e5c9b(long *param_1,long *param_2,long *param_3,long *param_4)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  ulong *puVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  
  puVar8 = (ulong *)*param_2;
  uVar2 = *(uint *)(param_2 + 1);
  uVar11 = ((ulong)*(uint *)(param_3 + 1) + (*param_3 - (long)puVar8) * 8) - (ulong)uVar2;
  if ((long)uVar11 < 1) {
    uVar2 = *(uint *)(param_4 + 1);
  }
  else {
    if (uVar2 == 0) {
      uVar2 = *(uint *)(param_4 + 1);
    }
    else {
      uVar1 = 0x40 - uVar2;
      uVar10 = (ulong)uVar1;
      if ((long)uVar11 <= (long)(ulong)uVar1) {
        uVar10 = uVar11;
      }
      bVar3 = (byte)uVar2;
      uVar9 = 0xffffffffffffffffU >> ((char)uVar1 - (char)uVar10 & 0x3fU) & -1L << (bVar3 & 0x3f) &
              *puVar8;
      uVar1 = *(uint *)(param_4 + 1);
      bVar4 = (byte)uVar1;
      uVar5 = uVar9 << (bVar4 - bVar3 & 0x3f);
      if (uVar1 <= uVar2) {
        uVar5 = uVar9 >> (bVar3 - bVar4 & 0x3f);
      }
      uVar2 = 0x40 - uVar1;
      uVar6 = uVar10;
      if (uVar2 < uVar10) {
        uVar6 = (ulong)uVar2;
      }
      puVar8 = (ulong *)*param_4;
      *puVar8 = ~(0xffffffffffffffffU >> ((char)uVar2 - (char)uVar6 & 0x3fU) & -1L << (bVar4 & 0x3f)
                 ) & *puVar8 | uVar5;
      puVar8 = puVar8 + (uVar1 + uVar6 >> 6);
      *param_4 = (long)puVar8;
      uVar2 = (uint)(uVar1 + uVar6) & 0x3f;
      *(uint *)(param_4 + 1) = uVar2;
      lVar7 = uVar10 - uVar6;
      if (0 < lVar7) {
        uVar2 = (uint)lVar7;
        *puVar8 = uVar9 >> ((char)uVar6 + (char)param_2[1] & 0x3fU) |
                  ~(0xffffffffffffffffU >> (0x40U - (char)lVar7 & 0x3f)) & *puVar8;
        *(uint *)(param_4 + 1) = uVar2;
      }
      uVar11 = uVar11 - uVar10;
      puVar8 = (ulong *)(*param_2 + 8);
      *param_2 = (long)puVar8;
    }
    uVar1 = 0x40 - uVar2;
    bVar4 = (byte)uVar2;
    uVar10 = -1L << (bVar4 & 0x3f);
    if (0x3f < (long)uVar11) {
      uVar5 = 0xffffffffffffff80;
      if (-0x81 < (long)~uVar11) {
        uVar5 = ~uVar11;
      }
      lVar7 = uVar11 + 0x40;
      do {
        uVar9 = *puVar8;
        puVar8 = (ulong *)*param_4;
        *puVar8 = uVar9 << (bVar4 & 0x3f) | *puVar8 & ~uVar10;
        *param_4 = (long)(puVar8 + 1);
        puVar8[1] = uVar9 >> ((byte)uVar1 & 0x3f) | puVar8[1] & uVar10;
        puVar8 = (ulong *)(*param_2 + 8);
        *param_2 = (long)puVar8;
        lVar7 = lVar7 + -0x40;
      } while (0x7f < lVar7);
      uVar11 = (uVar11 - 0x40) - (uVar11 + 0x40 + uVar5 & 0xffffffffffffffc0);
    }
    if (0 < (long)uVar11) {
      uVar9 = 0xffffffffffffffffU >> (0x40U - (char)uVar11 & 0x3f) & *puVar8;
      uVar5 = (ulong)uVar1;
      if ((long)uVar11 <= (long)(ulong)uVar1) {
        uVar5 = uVar11;
      }
      puVar8 = (ulong *)*param_4;
      *puVar8 = uVar9 << (bVar4 & 0x3f) |
                ~(0xffffffffffffffffU >> ((byte)uVar1 - (byte)uVar5 & 0x3f) & uVar10) & *puVar8;
      puVar8 = puVar8 + (uVar2 + uVar5 >> 6);
      *param_4 = (long)puVar8;
      uVar2 = (uint)(uVar2 + uVar5) & 0x3f;
      *(uint *)(param_4 + 1) = uVar2;
      lVar7 = uVar11 - uVar5;
      if (0 < lVar7) {
        uVar2 = (uint)lVar7;
        *puVar8 = uVar9 >> ((byte)uVar5 & 0x3f) |
                  ~(0xffffffffffffffffU >> (0x40U - (char)lVar7 & 0x3f)) & *puVar8;
        *(uint *)(param_4 + 1) = uVar2;
      }
    }
  }
  *param_1 = *param_4;
  *(uint *)(param_1 + 1) = uVar2;
  return param_1;
}

