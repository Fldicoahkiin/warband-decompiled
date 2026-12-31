// hkgpConvexHull::buildFromPlanes(hkVector4f const*, int, hkVector4f const&, hkgpConvexHull::BuildConfig const&)  Linux 0x13ba7d0

/* hkgpConvexHull::buildFromPlanes(hkVector4f const*, int, hkVector4f const&,
   hkgpConvexHull::BuildConfig const&) */

ulong __thiscall
hkgpConvexHull::buildFromPlanes
          (hkgpConvexHull *this,hkVector4f *param_1,int param_2,hkVector4f *param_3,
          BuildConfig *param_4)

{
  hkVector4f *phVar1;
  int iVar2;
  ulong uVar3;
  float *pfVar4;
  hkVector4f *phVar5;
  int iVar6;
  hkVector4f *phVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  long local_88;
  uint local_80;
  uint local_7c;
  long local_78;
  uint local_70;
  undefined4 local_6c;
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  
  local_88 = 0;
  local_80 = 0;
  local_7c = 0x80000000;
  if (0 < param_2 * 3) {
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_88,param_2 * 3,0x10);
  }
  if (param_2 < 1) {
LAB_013ba863:
    uVar3 = 0xffffffff;
    if (2 < (int)local_80) {
      local_70 = local_80;
      local_6c = 0x10;
      local_78 = local_88;
      uVar3 = buildPlanar(this,(hkStridedVertices *)&local_78,param_3,param_4);
    }
    local_80 = 0;
    if (-1 < (int)local_7c) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_88,local_7c << 4);
      uVar3 = uVar3 & 0xffffffff;
    }
    return uVar3;
  }
  phVar1 = param_1;
  iVar9 = 0;
LAB_013ba841:
  fVar11 = *(float *)phVar1;
  fVar12 = *(float *)(phVar1 + 4);
  fVar14 = *(float *)(phVar1 + 8);
  iVar6 = iVar9 + 1;
  fVar13 = 0.0 - *(float *)(phVar1 + 0xc);
  if (iVar6 != param_2) {
    phVar7 = phVar1 + 0x10;
    iVar8 = iVar6;
    do {
      fStack_64 = *(float *)phVar7;
      fStack_54 = *(float *)(phVar7 + 4);
      fStack_44 = *(float *)(phVar7 + 8);
      fVar17 = 0.0 - *(float *)(phVar7 + 0xc);
      fStack_60 = *(float *)param_3;
      fStack_5c = *(float *)(param_3 + 4);
      fStack_40 = *(float *)(param_3 + 8);
      fStack_4c = *(float *)(param_3 + 0xc);
      fVar10 = 0.0 - fStack_4c;
      local_68 = fVar11;
      local_58 = fVar12;
      fStack_50 = fStack_5c;
      local_48 = fVar14;
      fStack_3c = fStack_4c;
      iVar2 = hkMatrix3f::setInverse((hkMatrix3f *)&local_68,(hkMatrix3f *)&local_68);
      if (iVar2 == 0) {
        fVar16 = fVar13 * fStack_5c;
        fVar12 = fVar17 * fStack_4c;
        fVar11 = fVar10 * fStack_3c;
        iVar2 = 0;
        fVar14 = fVar13 * local_68 + fVar17 * local_58 + fVar10 * local_48;
        fVar15 = fVar13 * fStack_64 + fVar17 * fStack_54 + fVar10 * fStack_44;
        fVar10 = fVar13 * fStack_60 + fVar17 * fStack_50 + fVar10 * fStack_40;
        phVar5 = param_1;
        do {
          if (((iVar2 != iVar8) && (iVar2 != iVar9)) &&
             ((float)0x34000000 <
              *(float *)(phVar5 + 0xc) + *(float *)(phVar5 + 4) * fVar15 +
              *(float *)(phVar5 + 8) * fVar10 + *(float *)phVar5 * fVar14)) goto LAB_013baa40;
          iVar2 = iVar2 + 1;
          phVar5 = phVar5 + 0x10;
        } while (iVar2 != param_2);
        if (local_80 == (local_7c & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_88,0x10);
        }
        pfVar4 = (float *)((long)(int)local_80 * 0x10 + local_88);
        *pfVar4 = fVar14;
        pfVar4[1] = fVar15;
        pfVar4[2] = fVar10;
        pfVar4[3] = fVar16 + fVar12 + fVar11;
        local_80 = local_80 + 1;
      }
LAB_013baa40:
      iVar8 = iVar8 + 1;
      phVar7 = phVar7 + 0x10;
      if (iVar8 == param_2) goto code_r0x013baa4d;
      fVar11 = *(float *)phVar1;
      fVar12 = *(float *)(phVar1 + 4);
      fVar14 = *(float *)(phVar1 + 8);
    } while( true );
  }
  goto LAB_013ba863;
code_r0x013baa4d:
  phVar1 = phVar1 + 0x10;
  iVar9 = iVar6;
  goto LAB_013ba841;
}

