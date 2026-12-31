// FUN_1008e5b3b  macOS 0x1008e5b3b

long * FUN_1008e5b3b(long *param_1,long *param_2,long *param_3,long *param_4)

{
  size_t sVar1;
  uint uVar2;
  ulong *puVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  ulong *puVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  
  puVar7 = (ulong *)*param_2;
  uVar2 = *(uint *)(param_2 + 1);
  uVar9 = ((ulong)*(uint *)(param_3 + 1) + (*param_3 - (long)puVar7) * 8) - (ulong)uVar2;
  if ((long)uVar9 < 1) {
    puVar7 = (ulong *)*param_4;
  }
  else {
    if (uVar2 != 0) {
      uVar4 = 0x40 - uVar2;
      uVar6 = (ulong)uVar4;
      if ((long)uVar9 <= (long)(ulong)uVar4) {
        uVar6 = uVar9;
      }
      uVar9 = uVar9 - uVar6;
      uVar8 = 0xffffffffffffffffU >> ((char)uVar4 - (char)uVar6 & 0x3fU) &
              -1L << ((byte)uVar2 & 0x3f);
      puVar3 = (ulong *)*param_4;
      *puVar3 = ~uVar8 & *puVar3 | *puVar7 & uVar8;
      lVar5 = *(uint *)(param_4 + 1) + uVar6;
      *param_4 = (long)(puVar3 + ((long)(((ulong)(lVar5 >> 0x3f) >> 0x3a) + lVar5) >> 6));
      *(uint *)(param_4 + 1) =
           (int)lVar5 - (((uint)(lVar5 >> 0x3f) >> 0x1a) + (int)lVar5 & 0xffffffc0);
      puVar7 = (ulong *)(*param_2 + 8);
      *param_2 = (long)puVar7;
    }
    lVar5 = (long)(((ulong)((long)uVar9 >> 0x3f) >> 0x3a) + uVar9) >> 6;
    sVar1 = lVar5 * 8;
    _memmove((void *)*param_4,puVar7,sVar1);
    lVar10 = (long)uVar9 % 0x40;
    puVar7 = (ulong *)(sVar1 + *param_4);
    *param_4 = (long)puVar7;
    if (0 < lVar10) {
      puVar3 = (ulong *)(*param_2 + lVar5 * 8);
      *param_2 = (long)puVar3;
      uVar9 = 0xffffffffffffffff >> (0x40U - (char)lVar10 & 0x3f);
      puVar7 = (ulong *)*param_4;
      *puVar7 = ~uVar9 & *puVar7 | *puVar3 & uVar9;
      *(int *)(param_4 + 1) = (int)lVar10;
    }
  }
  *param_1 = (long)puVar7;
  *(int *)(param_1 + 1) = (int)param_4[1];
  return param_1;
}

