// hkFindUniquePositionsUtil::addPosition(hkVector4f const&)  macOS 0x10073a570

ulong FUN_10073a570(long *param_1,float *param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  ulong uVar11;
  long lVar12;
  byte bVar13;
  long lVar14;
  byte bVar15;
  long lVar16;
  long lVar17;
  
  uVar5 = *(undefined8 *)param_2;
  fVar3 = param_2[2];
  iVar8 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::findKey
                    ((ulong)(param_1 + 2));
  uVar4 = *(uint *)(param_1 + 1);
  if (*(int *)((long)param_1 + 0x1c) < iVar8) {
    uVar9 = uVar4;
    if (uVar4 == (*(uint *)((long)param_1 + 0xc) & 0x3fffffff)) {
      FUN_1007fb310(&DAT_103b87f60,param_1,0x10);
      uVar9 = *(uint *)(param_1 + 1);
    }
    fVar2 = param_2[1];
    fVar6 = param_2[2];
    fVar7 = param_2[3];
    pfVar1 = (float *)(*param_1 + (long)(int)uVar9 * 0x10);
    *pfVar1 = *param_2;
    pfVar1[1] = fVar2;
    pfVar1[2] = fVar6;
    pfVar1[3] = fVar7;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
    uVar9 = *(uint *)(param_1 + 5);
    if (uVar9 == (*(uint *)((long)param_1 + 0x2c) & 0x3fffffff)) {
      FUN_1007fb310(&DAT_103b87f60,param_1 + 4,8);
      uVar9 = *(uint *)(param_1 + 5);
    }
    *(uint *)(param_1 + 5) = uVar9 + 1;
    lVar12 = param_1[4];
    *(uint *)(lVar12 + (long)(int)uVar9 * 8) = uVar4;
    *(undefined4 *)(lVar12 + 4 + (long)(int)uVar9 * 8) = 0xffffffff;
    hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
              ((hkMemoryAllocator *)(param_1 + 2),0x103b87f60,
               (ulong)((((int)fVar3 << 0x1d | (uint)fVar3 >> 3) ^ (uint)uVar5 ^
                       ((uint)((ulong)uVar5 >> 0x10) & 0xffff0000 |
                       (uint)(ushort)((ulong)uVar5 >> 0x30))) & 0xfffffffe));
  }
  else {
    lVar12 = *param_1;
    lVar17 = (long)*(int *)(param_1[2] + 8 + (long)iVar8 * 0x10);
    lVar14 = lVar17;
    do {
      uVar11 = (ulong)*(int *)(param_1[4] + lVar14 * 8);
      lVar16 = uVar11 * 0x10;
      fVar3 = *(float *)(lVar12 + 4 + lVar16);
      fVar2 = *(float *)(lVar12 + 8 + lVar16);
      bVar15 = 2;
      if ((fVar3 != param_2[1]) || (NAN(fVar3) || NAN(param_2[1]))) {
        bVar15 = 0;
      }
      bVar13 = 4;
      if ((fVar2 != param_2[2]) || (NAN(fVar2) || NAN(param_2[2]))) {
        bVar13 = 0;
      }
      if ((byte)(bVar15 | -(*param_2 == *(float *)(lVar12 + lVar16)) & 1U | bVar13) == 7) {
        return uVar11;
      }
      lVar14 = (long)*(int *)(param_1[4] + 4 + lVar14 * 8);
    } while (-1 < lVar14);
    uVar9 = uVar4;
    if (uVar4 == (*(uint *)((long)param_1 + 0xc) & 0x3fffffff)) {
      FUN_1007fb310(&DAT_103b87f60,param_1,0x10);
      uVar9 = *(uint *)(param_1 + 1);
      lVar12 = *param_1;
    }
    fVar3 = param_2[1];
    fVar2 = param_2[2];
    fVar6 = param_2[3];
    pfVar1 = (float *)(lVar12 + (long)(int)uVar9 * 0x10);
    *pfVar1 = *param_2;
    pfVar1[1] = fVar3;
    pfVar1[2] = fVar2;
    pfVar1[3] = fVar6;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
    uVar9 = *(uint *)(param_1 + 5);
    uVar10 = uVar9;
    if (uVar9 == (*(uint *)((long)param_1 + 0x2c) & 0x3fffffff)) {
      FUN_1007fb310(&DAT_103b87f60,param_1 + 4,8);
      uVar10 = *(uint *)(param_1 + 5);
    }
    *(uint *)(param_1 + 5) = uVar10 + 1;
    lVar12 = param_1[4];
    *(uint *)(lVar12 + (long)(int)uVar10 * 8) = uVar4;
    *(undefined4 *)(lVar12 + 4 + (long)(int)uVar10 * 8) = *(undefined4 *)(lVar12 + 4 + lVar17 * 8);
    *(uint *)(lVar12 + 4 + lVar17 * 8) = uVar9;
  }
  return (ulong)uVar4;
}

