// hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun>::CustomGeometryConverter::appendCustomPrimitiveToGeometry(hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun>::Decoder const&, int, hkGeometry&) const  macOS 0x10074b860

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_10074b860(float *param_1,int param_2,float *param_3,long param_4,uint param_5)

{
  ushort uVar1;
  uint uVar2;
  ulong uVar3;
  code *pcVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined *puVar9;
  int iVar10;
  undefined8 uVar11;
  ulong uVar12;
  uint uVar13;
  long lVar14;
  float *pfVar15;
  long lVar16;
  ushort uVar17;
  long lVar18;
  uint uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined1 local_250 [24];
  undefined1 local_238 [512];
  long local_38;
  
  puVar9 = PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  uVar12 = (ulong)*(byte *)(*(long *)(param_1 + 0x14) + (long)param_2 * 4);
  uVar1 = *(ushort *)(*(long *)(param_1 + 0x1a) + uVar12 * 2);
  uVar19 = (uint)(uVar1 >> 8);
  if ((int)param_5 < (int)uVar19) {
    uVar19 = param_5;
  }
  uVar12 = (ulong)*(ushort *)(*(long *)(param_1 + 0x1a) + 2 + uVar12 * 2);
  uVar1 = uVar1 >> 4;
  uVar17 = uVar1 & 3;
  if (uVar17 == 2) {
    fVar5 = *param_3;
    fVar6 = param_3[1];
    fVar7 = param_3[2];
    fVar8 = param_3[3];
    fVar21 = (param_3[4] - fVar5) * _DAT_1012bd260;
    fVar22 = (param_3[5] - fVar6) * fRam00000001012bd264;
    fVar23 = (param_3[6] - fVar7) * fRam00000001012bd268;
    fVar24 = (param_3[7] - fVar8) * fRam00000001012bd26c;
    lVar16 = uVar12 * 8 + *(long *)(param_1 + 0x18);
    uVar13 = 0;
    if (0 < (int)(uVar19 - 1)) {
      fVar20 = fVar8 + fVar24 * 0.0;
      pfVar15 = (float *)(param_4 + 0x1c);
      lVar18 = 0;
      iVar10 = 0;
      do {
        uVar12 = (lVar18 >> 0x20) * 2;
        uVar1 = *(ushort *)(lVar16 + (uVar12 ^ 6));
        pfVar15[-7] = (float)(uVar1 & 0x1f) * fVar21 + fVar5;
        pfVar15[-6] = (float)(uVar1 >> 5 & 0x1f) * fVar22 + fVar6;
        pfVar15[-5] = (float)(uVar1 >> 10) * fVar23 + fVar7;
        pfVar15[-4] = fVar20;
        uVar1 = *(ushort *)(lVar16 + (uVar12 ^ 4));
        pfVar15[-3] = (float)(uVar1 & 0x1f) * fVar21 + fVar5;
        pfVar15[-2] = (float)(uVar1 >> 5 & 0x1f) * fVar22 + fVar6;
        pfVar15[-1] = (float)(uVar1 >> 10) * fVar23 + fVar7;
        *pfVar15 = fVar20;
        iVar10 = iVar10 + 2;
        pfVar15 = pfVar15 + 8;
        lVar18 = lVar18 + 0x200000000;
      } while (iVar10 < (int)(uVar19 - 1));
      uVar13 = uVar19 & 0xfffffffe;
    }
    if ((int)uVar13 < (int)uVar19) {
      uVar1 = *(ushort *)(lVar16 + (long)(int)(uVar13 ^ 3) * 2);
      pfVar15 = (float *)(param_4 + (long)(int)uVar13 * 0x10);
      *pfVar15 = fVar5 + fVar21 * (float)(uVar1 & 0x1f);
      pfVar15[1] = fVar6 + fVar22 * (float)(uVar1 >> 5 & 0x1f);
      pfVar15[2] = fVar7 + fVar23 * (float)(uVar1 >> 10);
      pfVar15[3] = fVar8 + fVar24 * 0.0;
    }
  }
  else if (uVar17 == 1) {
    fVar5 = *param_3;
    fVar6 = param_3[1];
    fVar7 = param_3[2];
    fVar8 = param_3[3];
    fVar21 = (param_3[4] - fVar5) * _DAT_1012bd270;
    fVar22 = (param_3[5] - fVar6) * fRam00000001012bd274;
    fVar23 = (param_3[6] - fVar7) * fRam00000001012bd278;
    fVar24 = (param_3[7] - fVar8) * fRam00000001012bd27c;
    lVar16 = *(long *)(param_1 + 0x18);
    uVar13 = 0;
    if (0 < (int)(uVar19 - 1)) {
      fVar20 = fVar8 + fVar24 * 0.0;
      lVar18 = lVar16 + 4 + uVar12 * 8;
      pfVar15 = (float *)(param_4 + 0x1c);
      lVar14 = 0;
      do {
        uVar13 = *(uint *)(lVar18 + lVar14 * 4);
        pfVar15[-7] = (float)(uVar13 & 0x7ff) * fVar21 + fVar5;
        pfVar15[-6] = (float)(uVar13 >> 0xb & 0x7ff) * fVar22 + fVar6;
        pfVar15[-5] = (float)(uVar13 >> 0x16) * fVar23 + fVar7;
        pfVar15[-4] = fVar20;
        uVar13 = *(uint *)(lVar18 + -4 + lVar14 * 4);
        pfVar15[-3] = (float)(uVar13 & 0x7ff) * fVar21 + fVar5;
        pfVar15[-2] = (float)(uVar13 >> 0xb & 0x7ff) * fVar22 + fVar6;
        pfVar15[-1] = (float)(uVar13 >> 0x16) * fVar23 + fVar7;
        *pfVar15 = fVar20;
        lVar14 = lVar14 + 2;
        pfVar15 = pfVar15 + 8;
      } while ((int)lVar14 < (int)(uVar19 - 1));
      uVar13 = uVar19 & 0xfffffffe;
    }
    if ((int)uVar13 < (int)uVar19) {
      uVar2 = *(uint *)(lVar16 + uVar12 * 8 + (long)(int)(uVar13 | 1) * 4);
      pfVar15 = (float *)(param_4 + (long)(int)uVar13 * 0x10);
      *pfVar15 = fVar5 + fVar21 * (float)(uVar2 & 0x7ff);
      pfVar15[1] = fVar6 + fVar22 * (float)(uVar2 >> 0xb & 0x7ff);
      pfVar15[2] = fVar7 + fVar23 * (float)(uVar2 >> 0x16);
      pfVar15[3] = fVar8 + fVar24 * 0.0;
    }
  }
  else if ((uVar1 & 3) == 0) {
    lVar16 = *(long *)(param_1 + 0x18);
    uVar13 = 0;
    if (0 < (int)(uVar19 - 1)) {
      lVar18 = lVar16 + 8 + uVar12 * 8;
      pfVar15 = (float *)(param_4 + 0x1c);
      lVar14 = 0;
      do {
        uVar3 = *(ulong *)(lVar18 + -8 + lVar14 * 8);
        pfVar15[-7] = (float)((uint)uVar3 & 0x1fffff) * param_1[4] + *param_1;
        pfVar15[-6] = (float)((uint)(uVar3 >> 0x15) & 0x1fffff) * param_1[5] + param_1[1];
        pfVar15[-5] = (float)(uint)(uVar3 >> 0x2a) * param_1[6] + param_1[2];
        pfVar15[-4] = param_1[7] * 0.0 + param_1[3];
        uVar3 = *(ulong *)(lVar18 + lVar14 * 8);
        pfVar15[-3] = (float)((uint)uVar3 & 0x1fffff) * param_1[4] + *param_1;
        pfVar15[-2] = (float)((uint)(uVar3 >> 0x15) & 0x1fffff) * param_1[5] + param_1[1];
        pfVar15[-1] = (float)(uint)(uVar3 >> 0x2a) * param_1[6] + param_1[2];
        *pfVar15 = param_1[7] * 0.0 + param_1[3];
        lVar14 = lVar14 + 2;
        pfVar15 = pfVar15 + 8;
      } while ((int)lVar14 < (int)(uVar19 - 1));
      uVar13 = uVar19 & 0xfffffffe;
    }
    if ((int)uVar13 < (int)uVar19) {
      uVar12 = *(ulong *)(lVar16 + (uVar12 + (long)(int)uVar13) * 8);
      lVar16 = (long)(int)uVar13 * 0x10;
      *(float *)(param_4 + lVar16) = (float)((uint)uVar12 & 0x1fffff) * param_1[4] + *param_1;
      *(float *)(param_4 + 4 + lVar16) =
           (float)((uint)(uVar12 >> 0x15) & 0x1fffff) * param_1[5] + param_1[1];
      *(float *)(param_4 + 8 + lVar16) = (float)(uint)(uVar12 >> 0x2a) * param_1[6] + param_1[2];
      *(float *)(param_4 + 0xc + lVar16) = param_1[7] * 0.0 + param_1[3];
    }
  }
  else {
    FUN_1007f0e10(local_250,local_238,0x200);
    uVar11 = FUN_1008177c0(local_250,"Compression method #");
    uVar11 = FUN_100817820(uVar11,*(ushort *)
                                   (*(long *)(param_1 + 0x1a) +
                                   (ulong)*(byte *)(*(long *)(param_1 + 0x14) + (long)param_2 * 4) *
                                   2) >> 4 & 3);
    FUN_1008177c0(uVar11," not implemented");
    iVar10 = FUN_100812210(0x902f09ed,local_238,
                           "../../Geometry/Internal/DataStructures/StaticMeshTree/hkcdStaticMeshTree.inl"
                           ,499);
    if (iVar10 != 0) {
      pcVar4 = (code *)swi(3);
      uVar12 = (*pcVar4)();
      return uVar12;
    }
    FUN_1007f0eb0(local_250);
  }
  if (*(long *)puVar9 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return (ulong)uVar19;
}

