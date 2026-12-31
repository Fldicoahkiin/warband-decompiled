// hkp3AxisSweep::hkp3AxisSweep(hkVector4f const&, hkVector4f const&, int)  Linux 0x11e2190

/* hkp3AxisSweep::hkp3AxisSweep(hkVector4f const&, hkVector4f const&, int) */

void __thiscall
hkp3AxisSweep::hkp3AxisSweep
          (hkp3AxisSweep *this,hkVector4f *param_1,hkVector4f *param_2,int param_3)

{
  hkp3AxisSweep *phVar1;
  undefined8 *puVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  int iVar6;
  undefined8 uVar7;
  ushort *puVar8;
  uint uVar9;
  ushort uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  ulong uVar15;
  ushort uVar16;
  undefined8 *in_FS_OFFSET;
  undefined1 auVar17 [16];
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  
  hkpBroadPhase::hkpBroadPhase((hkpBroadPhase *)this,0,0x110,0x101b);
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xbc) = 0x80000000;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined4 *)(this + 200) = 0;
  *(undefined ***)this = &PTR__hkp3AxisSweep_019bd6b0;
  *(undefined4 *)(this + 0xcc) = 0x80000000;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined4 *)(this + 0xdc) = 0x80000000;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined4 *)(this + 0xe8) = 0;
  *(undefined4 *)(this + 0xec) = 0x80000000;
  uVar7 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(this + 0x30) = *(undefined8 *)param_1;
  *(undefined8 *)(this + 0x38) = uVar7;
  uVar7 = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(this + 0x40) = *(undefined8 *)param_2;
  *(undefined8 *)(this + 0x48) = uVar7;
  if (param_3 == 0) {
    param_3 = 1;
  }
  else if (param_3 < 1) {
    iVar12 = -1;
    iVar13 = 0x1fe;
    iVar14 = -1;
    goto LAB_011e2290;
  }
  iVar14 = -1;
  do {
    iVar14 = iVar14 + 1;
    param_3 = param_3 >> 1;
  } while (param_3 != 0);
  iVar12 = 1 << ((byte)iVar14 & 0x1f);
  iVar13 = iVar12 * 2 + 0x1fe;
  iVar12 = iVar12 + -1;
LAB_011e2290:
  phVar1 = this + 0xb0;
  uVar9 = *(uint *)(this + 0xbc) & 0x3fffffff;
  if (uVar9 < 0xff) {
    uVar11 = 0xff;
    if (0xfe < uVar9 * 2) {
      uVar11 = uVar9 * 2;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar1,uVar11,0x18);
    uVar9 = *(uint *)(this + 0xbc) & 0x3fffffff;
  }
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  fVar26 = 10.0;
  fVar27 = 10.0;
  fVar28 = 10.0;
  fVar29 = 10.0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x70) = 0x3f800000;
  *(undefined4 *)(this + 0x74) = 0x3f800000;
  *(undefined4 *)(this + 0x78) = 0x3f800000;
  *(undefined4 *)(this + 0x7c) = 0x3f800000;
  iVar6 = 0x17;
  fVar30 = 11.0;
  fVar31 = 11.0;
  fVar32 = 11.0;
  fVar33 = 11.0;
  do {
    fVar18 = (fVar26 + fVar30) * (float)0x3f000000;
    fVar20 = (fVar27 + fVar31) * (float)0x3f000000;
    fVar22 = (fVar28 + fVar32) * (float)0x3f000000;
    fVar24 = (fVar29 + fVar33) * (float)0x3f000000;
    auVar17._0_4_ = (fVar18 + (float)0x3f800000) * (float)0x3f800000;
    auVar17._4_4_ = (fVar20 + (float)0x3f800000) * (float)0x3f800000;
    auVar17._8_4_ = (fVar22 + (float)0x3f800000) * (float)0x3f800000;
    auVar17._12_4_ = (fVar24 + (float)0x3f800000) * (float)0x3f800000;
    auVar17 = minps(auVar17,s_MaxVal);
    auVar17 = maxps(auVar17,ZEXT816(0));
    fVar19 = fVar18;
    fVar21 = fVar20;
    fVar23 = fVar22;
    fVar25 = fVar24;
    if (((int)auVar17._0_4_ ^ -(uint)((float)0x4f000000 <= auVar17._0_4_) | 1) < 0xc) {
      fVar19 = fVar30;
      fVar21 = fVar31;
      fVar23 = fVar32;
      fVar25 = fVar33;
      fVar26 = fVar18;
      fVar27 = fVar20;
      fVar28 = fVar22;
      fVar29 = fVar24;
    }
    iVar6 = iVar6 + -1;
    fVar30 = fVar19;
    fVar31 = fVar21;
    fVar32 = fVar23;
    fVar33 = fVar25;
  } while (iVar6 != 0);
  uVar11 = *(uint *)(this + 0xb8);
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(float *)(this + 0x100) = (fVar19 + fVar26) * (float)0x3f000000 - 11.0;
  *(float *)(this + 0x104) = (fVar21 + fVar27) * (float)0x3f000000 - 11.0;
  *(float *)(this + 0x108) = (fVar23 + fVar28) * (float)0x3f000000 - 11.0;
  *(float *)(this + 0x10c) = (fVar25 + fVar29) * (float)0x3f000000 - 11.0;
  if (uVar11 == uVar9) {
    hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar1,0x18);
    uVar11 = *(uint *)(this + 0xb8);
  }
  *(uint *)(this + 0xb8) = uVar11 + 1;
  puVar2 = (undefined8 *)(*(long *)(this + 0xb0) + (long)(int)uVar11 * 0x18);
  *(undefined2 *)((long)puVar2 + 2) = 0;
  *(undefined2 *)puVar2 = 0;
  *(undefined2 *)(puVar2 + 1) = 0;
  puVar2[2] = 0;
  if ((int)(*(uint *)(this + 0xcc) & 0x3fffffff) < iVar13) {
    iVar6 = (*(uint *)(this + 0xcc) & 0x3fffffff) * 2;
    if (iVar6 <= iVar13) {
      iVar6 = iVar13;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0xc0,iVar6,4);
  }
  if ((*(uint *)(this + 0xdc) & 0x3fffffff) < 0x200) {
    uVar9 = (*(uint *)(this + 0xdc) & 0x3fffffff) * 2;
    uVar11 = 0x200;
    if (0x1ff < uVar9) {
      uVar11 = uVar9;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0xd0,uVar11,4);
  }
  if ((*(uint *)(this + 0xec) & 0x3fffffff) < 0x200) {
    uVar9 = (*(uint *)(this + 0xec) & 0x3fffffff) * 2;
    uVar11 = 0x200;
    if (0x1ff < uVar9) {
      uVar11 = uVar9;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0xe0,uVar11,4);
  }
  puVar3 = (undefined2 *)(*(long *)(this + 0xc0) + (long)*(int *)(this + 200) * 4);
  *puVar3 = 0;
  puVar3[1] = 0;
  *(int *)(this + 200) = *(int *)(this + 200) + 1;
  puVar3 = (undefined2 *)(*(long *)(this + 0xd0) + (long)*(int *)(this + 0xd8) * 4);
  *puVar3 = 0;
  puVar3[1] = 0;
  *(int *)(this + 0xd8) = *(int *)(this + 0xd8) + 1;
  puVar3 = (undefined2 *)(*(long *)(this + 0xe0) + (long)*(int *)(this + 0xe8) * 4);
  *puVar3 = 0;
  puVar3[1] = 0;
  *(int *)(this + 0xe8) = *(int *)(this + 0xe8) + 1;
  *(int *)(this + 0xf4) = iVar14;
  *(int *)(this + 0xf0) = iVar12;
  *(undefined8 *)(this + 0xf8) = 0;
  if (iVar12 != 0) {
    uVar7 = hkMemoryRouter::easyAlloc
                      (*(hkMemoryAllocator **)(*(long *)*in_FS_OFFSET + 0x58),iVar12 * 0x18);
    *(undefined8 *)(this + 0xf8) = uVar7;
    if (0 < *(int *)(this + 0xf0)) {
      iVar13 = 0;
      uVar15 = 0;
      do {
        iVar13 = iVar13 + 1;
        puVar8 = (ushort *)(*(long *)(this + 0xf8) + uVar15);
        *puVar8 = 0;
        puVar8[1] = 0;
        puVar8[4] = 0;
        puVar8[5] = 0;
        puVar8[6] = 0;
        puVar8[7] = 0;
        puVar8[8] = 0;
        puVar8[9] = 0;
        puVar8[10] = 0;
        puVar8[0xb] = 0x8000;
        uVar4 = *(undefined4 *)(this + 0xf4);
        uVar16 = (ushort)*(undefined4 *)(this + 0xb8);
        *puVar8 = uVar16;
        uVar10 = (ushort)(iVar13 << (0x10U - (char)uVar4 & 0x1f));
        puVar8[1] = uVar10;
        uVar9 = *(uint *)(this + 0xb8);
        if (uVar9 == (*(uint *)(this + 0xbc) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar1,0x18);
          uVar9 = *(uint *)(this + 0xb8);
        }
        *(uint *)(this + 0xb8) = uVar9 + 1;
        puVar3 = (undefined2 *)(*(long *)phVar1 + (long)(int)uVar9 * 0x18);
        puVar3[4] = (short)*(undefined4 *)(this + 200);
        puVar8 = (ushort *)(*(long *)(this + 0xc0) + (long)*(int *)(this + 200) * 4);
        *puVar8 = uVar10;
        puVar8[1] = uVar16;
        iVar12 = *(int *)(this + 200);
        *(int *)(this + 200) = iVar12 + 1;
        puVar3[5] = (short)(iVar12 + 1);
        puVar8 = (ushort *)(*(long *)(this + 0xc0) + (long)*(int *)(this + 200) * 4);
        *puVar8 = uVar10 | 1;
        puVar8[1] = uVar16;
        *(int *)(this + 200) = *(int *)(this + 200) + 1;
        *puVar3 = 0;
        *(ulong *)(puVar3 + 8) = uVar15 | 1;
        puVar3[1] = 0;
        puVar3[3] = 1;
        puVar3[2] = 1;
        uVar15 = uVar15 + 0x18;
      } while (iVar13 < *(int *)(this + 0xf0));
    }
  }
  puVar5 = *(undefined8 **)(this + 0xb0);
  *puVar2 = *puVar5;
  puVar2[1] = puVar5[1];
  puVar2[2] = puVar5[2];
  *(short *)((long)puVar2 + 10) = (short)*(undefined4 *)(this + 200);
  *(short *)((long)puVar2 + 4) = (short)*(undefined4 *)(this + 0xd8);
  *(short *)((long)puVar2 + 6) = (short)*(undefined4 *)(this + 0xe8);
  puVar3 = (undefined2 *)(*(long *)(this + 0xc0) + (long)*(int *)(this + 200) * 4);
  *puVar3 = 0xfffd;
  puVar3[1] = 0;
  *(int *)(this + 200) = *(int *)(this + 200) + 1;
  puVar3 = (undefined2 *)(*(long *)(this + 0xd0) + (long)*(int *)(this + 0xd8) * 4);
  *puVar3 = 0xfffd;
  puVar3[1] = 0;
  *(int *)(this + 0xd8) = *(int *)(this + 0xd8) + 1;
  puVar3 = (undefined2 *)(*(long *)(this + 0xe0) + (long)*(int *)(this + 0xe8) * 4);
  *puVar3 = 0xfffd;
  puVar3[1] = 0;
  *(int *)(this + 0xe8) = *(int *)(this + 0xe8) + 1;
  return;
}

