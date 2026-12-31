// FUN_013c4730  Linux 0x13c4730

undefined8 FUN_013c4730(BuildConfig *param_1,long *param_2)

{
  float *pfVar1;
  BuildConfig BVar2;
  BuildConfig BVar3;
  undefined1 auVar4 [16];
  float fVar5;
  undefined8 uVar6;
  float *pfVar7;
  long lVar8;
  float *pfVar9;
  float *pfVar10;
  int iVar11;
  long lVar12;
  hkVector4f *phVar13;
  long in_FS_OFFSET;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined1 auVar19 [16];
  hkVector4f *local_268;
  int local_260;
  int local_25c;
  hkErrStream local_258 [32];
  char local_238 [520];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  iVar11 = *(int *)(param_1 + 0x70);
  local_268 = (hkVector4f *)0x0;
  local_260 = 0;
  lVar12 = *(long *)(param_1 + 0x68);
  local_25c = -0x80000000;
  if (iVar11 < 1) {
LAB_013c4784:
    local_260 = iVar11;
    hkErrStream::hkErrStream(local_258,local_238,0x200);
    hkOstream::operator<<
              ((hkOstream *)local_258,
               "hkgpConvexHull::ensureContainment requires at least 4 planes to work, make sure to call buildIndices."
              );
    hkErrorFwd::messageWarning
              (0x2d09166c,local_238,
               "../../Common/Internal/GeometryProcessing/ConvexHull/hkgpConvexHullInternals.h",0x5d8
              );
    hkErrStream::~hkErrStream(local_258);
    if (local_260 < 1) goto LAB_013c47da;
  }
  else {
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_268,iVar11,0x10);
    lVar8 = 0;
    do {
      uVar6 = ((undefined8 *)(lVar12 + lVar8))[1];
      *(undefined8 *)(local_268 + lVar8 + (long)local_260 * 0x10) = *(undefined8 *)(lVar12 + lVar8);
      *(undefined8 *)(local_268 + lVar8 + (long)local_260 * 0x10 + 8) = uVar6;
      lVar8 = lVar8 + 0x10;
    } while (lVar8 != ((ulong)(iVar11 - 1) + 1) * 0x10);
    local_260 = iVar11;
    if (iVar11 < 4) goto LAB_013c4784;
  }
  lVar12 = 0;
  iVar11 = 0;
  do {
    phVar13 = local_268 + lVar12;
    fVar5 = *(float *)(phVar13 + 0xc);
    if ((int)param_2[1] < 1) {
      auVar19 = ZEXT816(0);
    }
    else {
      auVar19 = ZEXT816(0);
      pfVar1 = (float *)*param_2 + 4;
      pfVar7 = pfVar1;
      pfVar10 = (float *)*param_2;
      while (pfVar9 = pfVar7, fVar16 = *pfVar10 * *(float *)phVar13,
            fVar17 = pfVar10[1] * *(float *)(phVar13 + 4),
            fVar18 = pfVar10[2] * *(float *)(phVar13 + 8), fVar14 = fVar18 + fVar16,
            fVar15 = fVar5 + fVar17, fVar16 = fVar16 + fVar18, fVar17 = fVar17 + fVar5,
            auVar4._4_4_ = fVar14 + fVar15, auVar4._0_4_ = fVar15 + fVar14,
            auVar4._8_4_ = fVar17 + fVar16, auVar4._12_4_ = fVar16 + fVar17,
            auVar19 = maxps(auVar19,auVar4), pfVar9 != pfVar1 + (ulong)((int)param_2[1] - 1) * 4) {
        pfVar10 = pfVar9;
        pfVar7 = pfVar9 + 4;
      }
    }
    iVar11 = iVar11 + 1;
    lVar12 = lVar12 + 0x10;
    *(float *)phVar13 = *(float *)phVar13;
    *(float *)(phVar13 + 4) = *(float *)(phVar13 + 4);
    *(float *)(phVar13 + 8) = *(float *)(phVar13 + 8);
    *(float *)(phVar13 + 0xc) = fVar5 - auVar19._12_4_;
  } while (iVar11 < local_260);
LAB_013c47da:
  BVar2 = param_1[0x1ee];
  BVar3 = param_1[0x1ec];
  hkgpConvexHull::buildFromPlanes(*(hkgpConvexHull **)(param_1 + 0x10),local_268,local_260,param_1);
  if (BVar2 != (BuildConfig)0x0) {
    hkgpConvexHullImpl::buildIndices<hkgpConvexHullImpl::PositionAsTransform>
              ((hkgpConvexHullImpl *)param_1);
  }
  if (BVar3 != (BuildConfig)0x0) {
    hkgpConvexHullImpl::buildMassProperties<hkgpConvexHullImpl::PositionAsTransform>
              ((hkgpConvexHullImpl *)param_1);
  }
  local_260 = 0;
  if (-1 < local_25c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_268,local_25c << 4);
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 1;
}

