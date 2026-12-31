// hkgpConvexHull::buildFromPlanes(hkVector4f const*, int, hkgpConvexHull::BuildConfig const&)  Linux 0x13ba2c0

/* hkgpConvexHull::buildFromPlanes(hkVector4f const*, int, hkgpConvexHull::BuildConfig const&) */

ulong __thiscall
hkgpConvexHull::buildFromPlanes
          (hkgpConvexHull *this,hkVector4f *param_1,int param_2,BuildConfig *param_3)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  hkVector4f *phVar4;
  int iVar5;
  uint uVar6;
  ulong uVar7;
  int iVar8;
  hkVector4f *phVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  hkVector4f *phVar15;
  hkVector4f *phVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  hkVector4f *local_78;
  uint local_70;
  uint local_6c;
  undefined8 local_68;
  undefined8 uStack_60;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  
  local_78 = (hkVector4f *)0x0;
  local_70 = 0;
  local_6c = 0x80000000;
  if (0 < param_2 * 3) {
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_78,param_2 * 3,0x10);
  }
  if (0 < param_2) {
    iVar14 = 0;
    phVar4 = param_1;
    while( true ) {
      iVar11 = iVar14 + 1;
      fVar17 = 0.0 - *(float *)(phVar4 + 0xc);
      if (iVar11 == param_2) break;
      phVar16 = phVar4 + 0x10;
      iVar13 = iVar11;
LAB_013ba3f6:
      fVar18 = *(float *)phVar16;
      fVar19 = *(float *)(phVar16 + 4);
      fVar20 = *(float *)(phVar16 + 8);
      fVar21 = *(float *)(phVar16 + 0xc);
      iVar1 = iVar13 + 1;
      fVar23 = 0.0 - fVar21;
      if (iVar1 != param_2) {
        phVar15 = phVar16 + 0x10;
        iVar10 = iVar1;
        do {
          local_48 = *(float *)phVar15;
          fStack_44 = *(float *)(phVar15 + 4);
          fStack_40 = *(float *)(phVar15 + 8);
          fStack_3c = *(float *)(phVar15 + 0xc);
          fVar25 = 0.0 - fStack_3c;
          local_68 = *(undefined8 *)phVar4;
          uStack_60 = *(undefined8 *)(phVar4 + 8);
          local_58 = fVar18;
          fStack_54 = fVar19;
          fStack_50 = fVar20;
          fStack_4c = fVar21;
          hkMatrix3f::transpose((hkMatrix3f *)&local_68);
          uVar7 = hkMatrix3f::setInverse((hkMatrix3f *)&local_68,(hkMatrix3f *)&local_68);
          if ((int)uVar7 == 0) {
            fVar22 = fVar17 * uStack_60._4_4_;
            fVar18 = fVar23 * fStack_4c;
            fVar24 = fVar25 * fStack_3c;
            fVar19 = fVar17 * (float)local_68 + fVar23 * local_58 + fVar25 * local_48;
            fVar20 = fVar17 * local_68._4_4_ + fVar23 * fStack_54 + fVar25 * fStack_44;
            fVar21 = fVar17 * (float)uStack_60 + fVar23 * fStack_50 + fVar25 * fStack_40;
            phVar9 = param_1;
            if (iVar14 < 1) {
              uVar7 = CONCAT71((int7)(uVar7 >> 8),3);
              iVar8 = 2;
              iVar12 = 1;
              bVar2 = 1 < iVar13;
            }
            else {
              do {
                iVar5 = (int)uVar7;
                if (1e-05 < *(float *)(phVar9 + 0xc) + *(float *)(phVar9 + 4) * fVar20 +
                            *(float *)(phVar9 + 8) * fVar21 + *(float *)phVar9 * fVar19) {
                  iVar8 = iVar5 + 3;
                  bVar2 = false;
                  uVar7 = (ulong)(iVar5 + 4);
                  goto LAB_013ba668;
                }
                uVar7 = (ulong)(iVar5 + 1U);
                phVar9 = phVar9 + 0x10;
              } while ((int)(iVar5 + 1U) < iVar14);
              iVar12 = iVar5 + 2;
              iVar8 = iVar5 + 3;
              bVar2 = iVar12 < iVar13;
              uVar7 = (ulong)(iVar5 + 4);
            }
            if (bVar2) {
              phVar9 = param_1 + (long)iVar12 * 0x10;
              do {
                iVar5 = iVar12;
                if (1e-05 < *(float *)(phVar9 + 0xc) + *(float *)(phVar9 + 4) * fVar20 +
                            *(float *)(phVar9 + 8) * fVar21 + *(float *)phVar9 * fVar19) {
                  uVar7 = (ulong)(iVar5 + 3);
                  bVar2 = false;
                  goto LAB_013ba59d;
                }
                phVar9 = phVar9 + 0x10;
                iVar12 = iVar5 + 1;
              } while (iVar5 + 1 < iVar13);
              iVar8 = iVar5 + 2;
              uVar7 = (ulong)(iVar5 + 3);
              bVar2 = true;
              bVar3 = iVar8 < iVar10;
            }
            else {
              bVar2 = true;
LAB_013ba668:
              bVar3 = (bool)(iVar8 < iVar10 & bVar2);
            }
            if (bVar3) {
              phVar9 = param_1 + (long)iVar8 * 0x10;
              do {
                iVar12 = iVar8;
                if (1e-05 < *(float *)(phVar9 + 0xc) + *(float *)(phVar9 + 4) * fVar20 +
                            *(float *)(phVar9 + 8) * fVar21 + *(float *)phVar9 * fVar19)
                goto LAB_013ba630;
                iVar8 = iVar12 + 1;
                phVar9 = phVar9 + 0x10;
              } while ((iVar8 < iVar10) && (bVar2));
              uVar7 = (ulong)(iVar12 + 2);
            }
LAB_013ba59d:
            if ((bool)((int)uVar7 < param_2 & bVar2)) {
              phVar9 = param_1 + (long)(int)uVar7 * 0x10;
              do {
                if (1e-05 < *(float *)(phVar9 + 0xc) + *(float *)(phVar9 + 4) * fVar20 +
                            *(float *)(phVar9 + 8) * fVar21 + *(float *)phVar9 * fVar19)
                goto LAB_013ba630;
                uVar6 = (int)uVar7 + 1;
                uVar7 = (ulong)uVar6;
                phVar9 = phVar9 + 0x10;
                if (!bVar2) goto LAB_013ba630;
              } while ((int)uVar6 < param_2);
            }
            if (bVar2) {
              if (local_70 == (local_6c & 0x3fffffff)) {
                hkArrayUtil::_reserveMore
                          ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_78,0x10);
              }
              phVar9 = local_78 + (long)(int)local_70 * 0x10;
              *(float *)phVar9 = fVar19;
              *(float *)(phVar9 + 4) = fVar20;
              *(float *)(phVar9 + 8) = fVar21;
              *(float *)(phVar9 + 0xc) = fVar22 + fVar18 + fVar24;
              local_70 = local_70 + 1;
            }
          }
LAB_013ba630:
          iVar10 = iVar10 + 1;
          phVar15 = phVar15 + 0x10;
          if (iVar10 == param_2) goto code_r0x013ba640;
          fVar18 = *(float *)phVar16;
          fVar19 = *(float *)(phVar16 + 4);
          fVar20 = *(float *)(phVar16 + 8);
          fVar21 = *(float *)(phVar16 + 0xc);
        } while( true );
      }
      iVar14 = iVar11;
      phVar4 = phVar4 + 0x10;
    }
  }
  uVar7 = 0xffffffff;
  if (3 < (int)local_70) {
    uVar7 = build(this,local_78,local_70,param_3);
  }
  local_70 = 0;
  if (-1 < (int)local_6c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_78,local_6c << 4);
    uVar7 = uVar7 & 0xffffffff;
  }
  return uVar7;
code_r0x013ba640:
  phVar16 = phVar16 + 0x10;
  iVar13 = iVar1;
  goto LAB_013ba3f6;
}

