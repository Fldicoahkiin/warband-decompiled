// void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::rayCastFan<hkpTreeBroadPhaseSpatialTree16, hkpTreeBroadPhaseInternals::RayCastFanQuery>(hkpTreeBroadPhaseSpatialTree16 const&, hkVector4f const&, hkVector4f const*, int, hkpTreeBroadPhaseInternals::RayCastFanQuery&)  macOS 0x10078deb0

/* WARNING: Removing unreachable block (ram,0x00010078dfda) */

void FUN_10078deb0(undefined8 param_1,float *param_2,long param_3,int param_4,undefined8 param_5)

{
  ulong uVar1;
  undefined8 uVar2;
  void *pvVar3;
  undefined8 *puVar4;
  float *pfVar5;
  undefined8 *puVar6;
  int iVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  pvVar3 = _pthread_getspecific(DAT_103b88b88);
  uVar8 = param_4 * 0x30 + 0x7fU & 0xffffff80;
  if ((int)uVar8 <= *(int *)((long)pvVar3 + 0x10)) {
    puVar4 = *(undefined8 **)((long)pvVar3 + 0x18);
    uVar1 = (long)puVar4 + (long)(int)uVar8;
    if (uVar1 <= *(ulong *)((long)pvVar3 + 0x20)) {
      *(ulong *)((long)pvVar3 + 0x18) = uVar1;
      goto LAB_10078df20;
    }
  }
  puVar4 = (undefined8 *)FUN_1008137f0(pvVar3,uVar8);
LAB_10078df20:
  if (0 < param_4) {
    pfVar5 = (float *)(param_3 + 8);
    puVar6 = puVar4;
    iVar7 = param_4;
    do {
      fVar9 = pfVar5[-2] - *param_2;
      fVar11 = pfVar5[-1] - param_2[1];
      fVar13 = *pfVar5 - param_2[2];
      if (fVar11 == 0.0) {
        fVar11 = 0.0;
      }
      if (fVar13 == 0.0) {
        fVar13 = 0.0;
      }
      fVar12 = -3.40282e+38;
      if (-1 < (int)fVar11) {
        fVar12 = 3.40282e+38;
      }
      fVar10 = (float)(~-(uint)(fVar9 == 0.0) & (uint)fVar9);
      fVar14 = -3.40282e+38;
      if (-1 < (int)fVar13) {
        fVar14 = 3.40282e+38;
      }
      if ((fVar9 != 0.0) || (NAN(fVar9))) {
        fVar9 = (float)((int)((int)fVar10 + 0x7f800000U ^ (uint)fVar10) >> 0x1f &
                       0x7f000000U - (int)fVar10);
        fVar9 = (2.0 - fVar10 * fVar9) * fVar9;
        fVar9 = (2.0 - fVar10 * fVar9) * fVar9;
        fVar9 = (2.0 - fVar10 * fVar9) * fVar9;
      }
      else {
        fVar9 = *(float *)(&DAT_100b4a040 + (ulong)((int)fVar10 < 0) * 4);
      }
      if ((fVar11 != 0.0) || (NAN(fVar11))) {
        fVar12 = (float)((int)((int)fVar11 + 0x7f800000U ^ (uint)fVar11) >> 0x1f &
                        0x7f000000U - (int)fVar11);
        fVar12 = (2.0 - fVar11 * fVar12) * fVar12;
        fVar12 = (2.0 - fVar11 * fVar12) * fVar12;
        fVar12 = (2.0 - fVar11 * fVar12) * fVar12;
      }
      if ((fVar13 != 0.0) || (NAN(fVar13))) {
        fVar14 = (float)((int)((int)fVar13 + 0x7f800000U ^ (uint)fVar13) >> 0x1f &
                        0x7f000000U - (int)fVar13);
        fVar14 = (2.0 - fVar13 * fVar14) * fVar14;
        fVar14 = (2.0 - fVar13 * fVar14) * fVar14;
        fVar14 = (2.0 - fVar13 * fVar14) * fVar14;
      }
      *(float *)(puVar6 + 2) = fVar10;
      *(float *)((long)puVar6 + 0x14) = fVar11;
      *(float *)(puVar6 + 3) = fVar13;
      *(undefined4 *)((long)puVar6 + 0x1c) = 0x3f800000;
      *(float *)(puVar6 + 4) = fVar9;
      *(float *)((long)puVar6 + 0x24) = fVar12;
      *(float *)(puVar6 + 5) = fVar14;
      *(uint *)((long)puVar6 + 0x2c) =
           (uint)(0.0 <= fVar11) * 2 | (uint)(0.0 <= fVar10) | (uint)(0.0 <= fVar13) << 2 |
           0x3f000000;
      uVar2 = *(undefined8 *)(param_2 + 2);
      *puVar6 = *(undefined8 *)param_2;
      puVar6[1] = uVar2;
      puVar6 = puVar6 + 6;
      pfVar5 = pfVar5 + 4;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  FUN_10078f670(param_1,puVar4,param_4,param_5);
  pvVar3 = _pthread_getspecific(DAT_103b88b88);
  if (((*(int *)((long)pvVar3 + 0x10) < (int)uVar8) ||
      ((long)(int)uVar8 + (long)puVar4 != *(long *)((long)pvVar3 + 0x18))) ||
     (*(undefined8 **)((long)pvVar3 + 0x28) == puVar4)) {
    FUN_100813ba0(pvVar3,puVar4,uVar8);
    return;
  }
  *(undefined8 **)((long)pvVar3 + 0x18) = puVar4;
  return;
}

