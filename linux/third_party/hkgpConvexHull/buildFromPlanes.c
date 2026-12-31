// hkgpConvexHull::buildFromPlanes(hkVector4f const*, int, hkgpConvexHull::BuildConfig const&)  Linux 0x13ba2c0

/* hkgpConvexHull::buildFromPlanes(hkVector4f const*, int, hkgpConvexHull::BuildConfig const&) */

undefined4 __thiscall
hkgpConvexHull::buildFromPlanes
          (hkgpConvexHull *this,hkVector4f *param_1,int param_2,BuildConfig *param_3)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  hkVector4f *phVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  ulong uVar8;
  int iVar9;
  hkVector4f *phVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  hkVector4f *phVar16;
  hkVector4f *phVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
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
    iVar15 = 0;
    phVar4 = param_1;
    while( true ) {
      iVar12 = iVar15 + 1;
      fVar18 = 0.0 - *(float *)(phVar4 + 0xc);
      if (iVar12 == param_2) break;
      phVar17 = phVar4 + 0x10;
      iVar14 = iVar12;
LAB_013ba3f6:
      fVar19 = *(float *)phVar17;
      fVar20 = *(float *)(phVar17 + 4);
      fVar21 = *(float *)(phVar17 + 8);
      fVar22 = *(float *)(phVar17 + 0xc);
      iVar1 = iVar14 + 1;
      fVar24 = 0.0 - fVar22;
      if (iVar1 != param_2) {
        phVar16 = phVar17 + 0x10;
        iVar11 = iVar1;
        do {
          local_48 = *(float *)phVar16;
          fStack_44 = *(float *)(phVar16 + 4);
          fStack_40 = *(float *)(phVar16 + 8);
          fStack_3c = *(float *)(phVar16 + 0xc);
          fVar26 = 0.0 - fStack_3c;
          local_68 = *(undefined8 *)phVar4;
          uStack_60 = *(undefined8 *)(phVar4 + 8);
          local_58 = fVar19;
          fStack_54 = fVar20;
          fStack_50 = fVar21;
          fStack_4c = fVar22;
          hkMatrix3f::transpose((hkMatrix3f *)&local_68);
          uVar8 = hkMatrix3f::setInverse((hkMatrix3f *)&local_68,(hkMatrix3f *)&local_68);
          if ((int)uVar8 == 0) {
            fVar23 = fVar18 * uStack_60._4_4_;
            fVar19 = fVar24 * fStack_4c;
            fVar25 = fVar26 * fStack_3c;
            fVar20 = fVar18 * (float)local_68 + fVar24 * local_58 + fVar26 * local_48;
            fVar21 = fVar18 * local_68._4_4_ + fVar24 * fStack_54 + fVar26 * fStack_44;
            fVar22 = fVar18 * (float)uStack_60 + fVar24 * fStack_50 + fVar26 * fStack_40;
            phVar10 = param_1;
            if (iVar15 < 1) {
              uVar8 = CONCAT71((int7)(uVar8 >> 8),3);
              iVar9 = 2;
              iVar13 = 1;
              bVar2 = 1 < iVar14;
            }
            else {
              do {
                iVar6 = (int)uVar8;
                if (1e-05 < *(float *)(phVar10 + 0xc) + *(float *)(phVar10 + 4) * fVar21 +
                            *(float *)(phVar10 + 8) * fVar22 + *(float *)phVar10 * fVar20) {
                  iVar9 = iVar6 + 3;
                  bVar2 = false;
                  uVar8 = (ulong)(iVar6 + 4);
                  goto LAB_013ba668;
                }
                uVar8 = (ulong)(iVar6 + 1U);
                phVar10 = phVar10 + 0x10;
              } while ((int)(iVar6 + 1U) < iVar15);
              iVar13 = iVar6 + 2;
              iVar9 = iVar6 + 3;
              bVar2 = iVar13 < iVar14;
              uVar8 = (ulong)(iVar6 + 4);
            }
            if (bVar2) {
              phVar10 = param_1 + (long)iVar13 * 0x10;
              do {
                iVar6 = iVar13;
                if (1e-05 < *(float *)(phVar10 + 0xc) + *(float *)(phVar10 + 4) * fVar21 +
                            *(float *)(phVar10 + 8) * fVar22 + *(float *)phVar10 * fVar20) {
                  uVar8 = (ulong)(iVar6 + 3);
                  bVar2 = false;
                  goto LAB_013ba59d;
                }
                phVar10 = phVar10 + 0x10;
                iVar13 = iVar6 + 1;
              } while (iVar6 + 1 < iVar14);
              iVar9 = iVar6 + 2;
              uVar8 = (ulong)(iVar6 + 3);
              bVar2 = true;
              bVar3 = iVar9 < iVar11;
            }
            else {
              bVar2 = true;
LAB_013ba668:
              bVar3 = (bool)(iVar9 < iVar11 & bVar2);
            }
            if (bVar3) {
              phVar10 = param_1 + (long)iVar9 * 0x10;
              do {
                iVar13 = iVar9;
                if (1e-05 < *(float *)(phVar10 + 0xc) + *(float *)(phVar10 + 4) * fVar21 +
                            *(float *)(phVar10 + 8) * fVar22 + *(float *)phVar10 * fVar20)
                goto LAB_013ba630;
                iVar9 = iVar13 + 1;
                phVar10 = phVar10 + 0x10;
              } while ((iVar9 < iVar11) && (bVar2));
              uVar8 = (ulong)(iVar13 + 2);
            }
LAB_013ba59d:
            if ((bool)((int)uVar8 < param_2 & bVar2)) {
              phVar10 = param_1 + (long)(int)uVar8 * 0x10;
              do {
                if (1e-05 < *(float *)(phVar10 + 0xc) + *(float *)(phVar10 + 4) * fVar21 +
                            *(float *)(phVar10 + 8) * fVar22 + *(float *)phVar10 * fVar20)
                goto LAB_013ba630;
                uVar7 = (int)uVar8 + 1;
                uVar8 = (ulong)uVar7;
                phVar10 = phVar10 + 0x10;
                if (!bVar2) goto LAB_013ba630;
              } while ((int)uVar7 < param_2);
            }
            if (bVar2) {
              if (local_70 == (local_6c & 0x3fffffff)) {
                hkArrayUtil::_reserveMore
                          ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_78,0x10);
              }
              phVar10 = local_78 + (long)(int)local_70 * 0x10;
              *(float *)phVar10 = fVar20;
              *(float *)(phVar10 + 4) = fVar21;
              *(float *)(phVar10 + 8) = fVar22;
              *(float *)(phVar10 + 0xc) = fVar23 + fVar19 + fVar25;
              local_70 = local_70 + 1;
            }
          }
LAB_013ba630:
          iVar11 = iVar11 + 1;
          phVar16 = phVar16 + 0x10;
          if (iVar11 == param_2) goto code_r0x013ba640;
          fVar19 = *(float *)phVar17;
          fVar20 = *(float *)(phVar17 + 4);
          fVar21 = *(float *)(phVar17 + 8);
          fVar22 = *(float *)(phVar17 + 0xc);
        } while( true );
      }
      iVar15 = iVar12;
      phVar4 = phVar4 + 0x10;
    }
  }
  uVar5 = 0xffffffff;
  if (3 < (int)local_70) {
    uVar5 = build(this,local_78,local_70,param_3);
  }
  local_70 = 0;
  if (-1 < (int)local_6c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_78,local_6c << 4);
  }
  return uVar5;
code_r0x013ba640:
  phVar17 = phVar17 + 0x10;
  iVar14 = iVar1;
  goto LAB_013ba3f6;
}

