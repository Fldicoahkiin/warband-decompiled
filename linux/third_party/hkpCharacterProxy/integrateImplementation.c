// hkpCharacterProxy::integrateImplementation(hkStepInfo const&, hkVector4f const&, hkpCharacterProxyIntegrateCommand*, hkpAllCdPointCollector&, hkpAllCdPointCollector&)  Linux 0x131dbf0

/* hkpCharacterProxy::integrateImplementation(hkStepInfo const&, hkVector4f const&,
   hkpCharacterProxyIntegrateCommand*, hkpAllCdPointCollector&, hkpAllCdPointCollector&) */

void __thiscall
hkpCharacterProxy::integrateImplementation
          (hkpCharacterProxy *this,hkStepInfo *param_1,hkVector4f *param_2,
          hkpCharacterProxyIntegrateCommand *param_3,hkpAllCdPointCollector *param_4,
          hkpAllCdPointCollector *param_5)

{
  hkpCharacterProxy *phVar1;
  hkArray *phVar2;
  hkpCharacterProxy *phVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined4 uVar8;
  int iVar9;
  void *pvVar10;
  void *pvVar11;
  float *pfVar12;
  long *plVar13;
  void *extraout_RAX;
  void *extraout_RAX_00;
  void *extraout_RAX_01;
  void *extraout_RAX_02;
  void *extraout_RAX_03;
  void *extraout_RAX_04;
  void *extraout_RAX_05;
  void *extraout_RAX_06;
  void *pvVar14;
  undefined4 *puVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  int iVar18;
  float *pfVar19;
  ulong extraout_RDX;
  ulong uVar20;
  hkpCharacterProxy *phVar21;
  hkpCharacterProxy *extraout_RDX_00;
  long lVar22;
  hkLifoAllocator *phVar23;
  hkpPhantom *this_00;
  hkpEntity *this_01;
  uint uVar24;
  uint uVar25;
  long lVar26;
  hkpRootCdPoint *phVar27;
  uint uVar28;
  undefined8 *in_FS_OFFSET;
  bool bVar29;
  float fVar30;
  float fVar31;
  float extraout_XMM0_Da;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  undefined1 in_XMM3 [16];
  float fVar43;
  undefined1 in_XMM4 [16];
  undefined1 auVar42 [16];
  float fVar44;
  float local_1f4;
  uint local_1e4;
  int local_1dc;
  hkpCollidable *local_1b0;
  hkpTriggerVolume **local_198;
  int local_190;
  uint local_18c;
  float local_188;
  float fStack_184;
  float fStack_180;
  float fStack_17c;
  undefined4 local_178;
  float local_174;
  void *local_168;
  uint local_160;
  uint local_15c;
  void *local_158;
  uint local_150;
  void *local_148;
  undefined4 local_140;
  uint local_13c;
  void *local_138;
  uint local_130;
  void *local_128;
  undefined4 local_120;
  uint local_11c;
  void *local_118;
  uint local_110;
  float local_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  float local_e8;
  void *local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  void *local_98;
  undefined8 uStack_90;
  void *local_88;
  float fStack_80;
  undefined4 uStack_7c;
  undefined1 local_78 [16];
  undefined8 local_68;
  undefined8 uStack_60;
  float local_58;
  float local_54;
  void *local_50;
  uint local_48;
  
  lVar26 = *(long *)*in_FS_OFFSET;
  puVar17 = *(undefined8 **)(lVar26 + 8);
  if (puVar17 < *(undefined8 **)(lVar26 + 0x18)) {
    *puVar17 = "LtupdateCharacter";
    puVar17[2] = "StCast";
    uVar4 = rdtsc();
    *(int *)(puVar17 + 1) = (int)uVar4;
    *(undefined8 **)(lVar26 + 8) = puVar17 + 3;
  }
  lVar26 = *(long *)(this + 0x80);
  local_178 = 0x3c23d70a;
  bVar29 = param_3 != (hkpCharacterProxyIntegrateCommand *)0x0;
  local_174 = *(float *)(this + 0xac) + *(float *)(this + 0xa8);
  local_d8 = *(undefined8 *)(lVar26 + 0xf0);
  local_d0 = *(undefined8 *)(lVar26 + 0xf8);
  local_c8 = *(undefined8 *)(lVar26 + 0x100);
  local_c0 = *(undefined8 *)(lVar26 + 0x108);
  local_b8 = *(undefined8 *)(lVar26 + 0x110);
  local_b0 = *(undefined8 *)(lVar26 + 0x118);
  local_a8 = *(undefined8 *)(lVar26 + 0x120);
  uStack_a0 = *(undefined8 *)(lVar26 + 0x128);
  if (bVar29) {
    *(undefined8 *)(*(long *)(param_3 + 0x18) + 0x20) = 0;
    uVar4 = *(undefined8 *)(*(long *)(this + 0x80) + 0x20);
    local_1b0 = (hkpCollidable *)
                (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                          (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x70);
    *(undefined8 *)local_1b0 = uVar4;
    *(undefined8 **)(local_1b0 + 0x10) = &local_d8;
    *(undefined8 *)(local_1b0 + 0x18) = 0;
    *(undefined4 *)(local_1b0 + 8) = 0xffffffff;
    local_1b0[0x20] = (hkpCollidable)0x0;
    *(undefined4 *)(local_1b0 + 0x24) = 0;
    local_1b0[0x28] = (hkpCollidable)0x0;
    *(undefined4 *)(local_1b0 + 0x2c) = 0;
    local_1b0[0x2a] = (hkpCollidable)0xff;
    local_1b0[0x29] = (hkpCollidable)0x7f;
    hkpCollidable::BoundingVolumeData::BoundingVolumeData((BoundingVolumeData *)(local_1b0 + 0x30));
    local_190 = 0;
    local_1b0[0x21] = (hkpCollidable)0x8;
    *(undefined2 *)(local_1b0 + 0x22) = 0;
    *(undefined4 *)(local_1b0 + 0x68) = 0xbf800000;
    local_1b0[0x29] = (hkpCollidable)0xdc;
    *(undefined4 *)(local_1b0 + 0x2c) = *(undefined4 *)(*(long *)(this + 0x80) + 0x4c);
    local_198 = *(hkpTriggerVolume ***)(param_3 + 0x20);
    local_18c = *(uint *)(param_3 + 0x14) | 0x80000000;
  }
  else {
    local_190 = 0;
    local_198 = (hkpTriggerVolume **)0x0;
    local_18c = 0x80000000;
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,&local_198,0x10,8)
    ;
    local_1b0 = (hkpCollidable *)0x0;
  }
  local_1f4 = *(float *)(param_1 + 8);
  if ((local_1f4 <= 1.1920929e-07) || (*(int *)(this + 0xe0) < 1)) {
LAB_0131e864:
    *(undefined4 *)(this + 0x60) = local_f8;
    *(undefined4 *)(this + 100) = uStack_f4;
    *(undefined4 *)(this + 0x68) = uStack_f0;
    *(undefined4 *)(this + 0x6c) = uStack_ec;
    if (local_190 < (int)(local_18c & 0x3fffffff)) {
      local_198[local_190] = (hkpTriggerVolume *)0x0;
    }
    if (bVar29) {
      if (local_1b0 != (hkpCollidable *)0x0) {
        (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                  (*(long **)(*(long *)*in_FS_OFFSET + 0x58),local_1b0,0x70);
      }
      *(float *)(param_3 + 0x30) = (float)local_a8;
      *(float *)(param_3 + 0x34) = local_a8._4_4_;
      *(float *)(param_3 + 0x38) = (float)uStack_a0;
      *(float *)(param_3 + 0x3c) = uStack_a0._4_4_;
    }
    else {
      hkpShapePhantom::setPosition
                (*(hkpShapePhantom **)(this + 0x80),(hkVector4f *)&local_a8,local_174);
      processTriggerVolumes(this,local_198,0x10);
    }
    lVar26 = *(long *)*in_FS_OFFSET;
    puVar17 = *(undefined8 **)(lVar26 + 8);
    if (puVar17 < *(undefined8 **)(lVar26 + 0x18)) {
      *puVar17 = &DAT_014f5411;
      uVar4 = rdtsc();
      *(int *)(puVar17 + 1) = (int)uVar4;
      *(undefined8 **)(lVar26 + 8) = puVar17 + 2;
    }
    local_190 = 0;
    if (-1 < (int)local_18c) {
      (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                (&hkContainerTempAllocator::s_alloc,local_198,local_18c * 8);
    }
    return;
  }
  phVar1 = this + 0x30;
  phVar2 = (hkArray *)(this + 0x20);
  phVar3 = this + 0x40;
  local_1dc = 0;
  phVar21 = phVar3;
LAB_0131ddd0:
  lVar26 = *(long *)*in_FS_OFFSET;
  puVar17 = *(undefined8 **)(lVar26 + 8);
  if (puVar17 < *(undefined8 **)(lVar26 + 0x18)) {
    *puVar17 = "StInitialCast";
    uVar20 = rdtsc();
    phVar21 = (hkpCharacterProxy *)(uVar20 >> 0x20);
    *(int *)(puVar17 + 1) = (int)uVar20;
    *(undefined8 **)(lVar26 + 8) = puVar17 + 2;
  }
  local_188 = (float)local_a8 + *(float *)(this + 0x70);
  fStack_184 = local_a8._4_4_ + *(float *)(this + 0x74);
  fStack_180 = (float)uStack_a0 + *(float *)(this + 0x78);
  fStack_17c = uStack_a0._4_4_ + *(float *)(this + 0x7c);
  (**(code **)(*(long *)param_4 + 0x18))(param_4,lVar26,phVar21);
  (**(code **)(*(long *)param_5 + 0x18))(param_5);
  if (bVar29) {
    if (local_1dc == 0) {
      hkpCpuCharacterProxyUtil::linearCastPhantomCast
                (this,(hkpLinearCastInput *)&local_188,param_4,param_5);
    }
    else {
      hkpWorld::linearCast
                (*(hkpWorld **)(*(long *)(this + 0x80) + 0x10),local_1b0,
                 (hkpLinearCastInput *)&local_188,(hkpCdPointCollector *)param_4,
                 (hkpCdPointCollector *)param_5);
    }
  }
  else {
    (**(code **)(**(long **)(this + 0x80) + 0x88))
              (*(long **)(this + 0x80),&local_a8,&local_188,param_4,param_5);
  }
  lVar26 = *(long *)*in_FS_OFFSET;
  puVar17 = *(undefined8 **)(lVar26 + 8);
  if (puVar17 < *(undefined8 **)(lVar26 + 0x18)) {
    *puVar17 = "StTriggerVolumes";
    uVar4 = rdtsc();
    *(int *)(puVar17 + 1) = (int)uVar4;
    *(undefined8 **)(lVar26 + 8) = puVar17 + 2;
  }
  local_120 = 0;
  uVar24 = *(uint *)(param_5 + 0x18);
  local_128 = (void *)0x0;
  local_11c = 0x80000000;
  local_110 = uVar24;
  if (uVar24 == 0) {
    local_118 = (void *)0x0;
    pvVar10 = (void *)0x0;
    uVar28 = 0x80000000;
    uStack_90 = 0;
    fStack_80 = 0.0;
  }
  else {
    uVar25 = uVar24 * 8 + 0x7f & 0xffffff80;
    phVar23 = *(hkLifoAllocator **)*in_FS_OFFSET;
    pvVar11 = *(void **)(phVar23 + 0x18);
    if ((*(int *)(phVar23 + 0x10) < (int)uVar25) ||
       (*(ulong *)(phVar23 + 0x20) < (ulong)((long)(int)uVar25 + (long)pvVar11))) {
      hkLifoAllocator::allocateFromNewSlab(phVar23,uVar25);
      phVar23 = *(hkLifoAllocator **)*in_FS_OFFSET;
      pvVar11 = extraout_RAX_02;
    }
    else {
      *(long *)(phVar23 + 0x18) = (long)(int)uVar25 + (long)pvVar11;
    }
    uVar28 = uVar24 | 0x80000000;
    local_98 = (void *)0x0;
    uVar25 = uVar24 * 0x40 + 0x7f & 0xffffff80;
    uStack_90 = 0x8000000000000000;
    pvVar10 = *(void **)(phVar23 + 0x18);
    local_128 = pvVar11;
    local_11c = uVar28;
    local_118 = pvVar11;
    fStack_80 = (float)uVar24;
    if ((*(int *)(phVar23 + 0x10) < (int)uVar25) ||
       (*(ulong *)(phVar23 + 0x20) < (ulong)((long)(int)uVar25 + (long)pvVar10))) {
      hkLifoAllocator::allocateFromNewSlab(phVar23,uVar25);
      pvVar10 = extraout_RAX_03;
    }
    else {
      *(long *)(phVar23 + 0x18) = (long)(int)uVar25 + (long)pvVar10;
    }
  }
  local_98 = pvVar10;
  local_88 = pvVar10;
  uStack_90._4_4_ = uVar28;
  removeTriggerVolumes(this,param_5,(hkLocalArray *)&local_128,(hkLocalArray *)&local_98);
  updateTriggerVolumes(this,(hkLocalArray *)&local_128,(hkArrayBase *)&local_198);
  uVar8 = 0;
  if (local_98 != local_88) {
    uVar8 = (undefined4)uStack_90;
  }
  uVar24 = (int)fStack_80 * 0x40 + 0x7fU & 0xffffff80;
  phVar23 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar23 + 0x10) < (int)uVar24) ||
      (*(long *)(phVar23 + 0x18) != (long)(int)uVar24 + (long)local_88)) ||
     (local_88 == *(void **)(phVar23 + 0x28))) {
    uStack_90._0_4_ = uVar8;
    hkLifoAllocator::slowBlockFree(phVar23,local_88,uVar24);
  }
  else {
    *(void **)(phVar23 + 0x18) = local_88;
  }
  uVar24 = uStack_90._4_4_;
  uStack_90 = (ulong)uStack_90._4_4_ << 0x20;
  if (-1 < (int)uVar24) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_98,uVar24 << 6);
  }
  local_98 = (void *)0x0;
  uStack_90 = CONCAT44(0x80000000,(undefined4)uStack_90);
  uVar8 = 0;
  if (local_128 != local_118) {
    uVar8 = local_120;
  }
  uVar24 = local_110 * 8 + 0x7f & 0xffffff80;
  phVar23 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar23 + 0x10) < (int)uVar24) ||
      (*(long *)(phVar23 + 0x18) != (long)(int)uVar24 + (long)local_118)) ||
     (local_118 == *(void **)(phVar23 + 0x28))) {
    local_120 = uVar8;
    hkLifoAllocator::slowBlockFree(phVar23,local_118,uVar24);
  }
  else {
    *(void **)(phVar23 + 0x18) = local_118;
  }
  local_120 = 0;
  if (-1 < (int)local_11c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_128,local_11c << 3);
  }
  local_128 = (void *)0x0;
  uVar24 = *(uint *)(param_4 + 0x18);
  local_120 = 0;
  local_11c = 0x80000000;
  local_110 = uVar24;
  if (uVar24 == 0) {
    local_118 = (void *)0x0;
    pvVar10 = (void *)0x0;
    uVar28 = 0x80000000;
    uStack_90 = 0;
    fStack_80 = 0.0;
  }
  else {
    uVar25 = uVar24 * 8 + 0x7f & 0xffffff80;
    phVar23 = *(hkLifoAllocator **)*in_FS_OFFSET;
    pvVar11 = *(void **)(phVar23 + 0x18);
    if ((*(int *)(phVar23 + 0x10) < (int)uVar25) ||
       (*(ulong *)(phVar23 + 0x20) < (ulong)((long)(int)uVar25 + (long)pvVar11))) {
      hkLifoAllocator::allocateFromNewSlab(phVar23,uVar25);
      phVar23 = *(hkLifoAllocator **)*in_FS_OFFSET;
      pvVar11 = extraout_RAX_00;
    }
    else {
      *(long *)(phVar23 + 0x18) = (long)(int)uVar25 + (long)pvVar11;
    }
    uVar28 = uVar24 | 0x80000000;
    local_98 = (void *)0x0;
    uVar25 = uVar24 * 0x40 + 0x7f & 0xffffff80;
    uStack_90 = 0x8000000000000000;
    pvVar10 = *(void **)(phVar23 + 0x18);
    local_128 = pvVar11;
    local_11c = uVar28;
    local_118 = pvVar11;
    fStack_80 = (float)uVar24;
    if ((*(int *)(phVar23 + 0x10) < (int)uVar25) ||
       (*(ulong *)(phVar23 + 0x20) < (ulong)((long)(int)uVar25 + (long)pvVar10))) {
      hkLifoAllocator::allocateFromNewSlab(phVar23,uVar25);
      pvVar10 = extraout_RAX_01;
    }
    else {
      *(long *)(phVar23 + 0x18) = (long)(int)uVar25 + (long)pvVar10;
    }
  }
  uStack_90 = CONCAT44(uVar28,(undefined4)uStack_90);
  local_98 = pvVar10;
  local_88 = pvVar10;
  fVar30 = (float)removeTriggerVolumes
                            (this,param_4,(hkLocalArray *)&local_128,(hkLocalArray *)&local_98);
  if (0 < *(int *)(param_4 + 0x18)) {
    fVar30 = (float)hkpAllCdPointCollector::sortHits(param_4);
    iVar9 = *(int *)(param_4 + 0x18) + -1;
    if (-1 < iVar9) {
      puVar15 = *(undefined4 **)(param_4 + 0x10);
      do {
        iVar9 = iVar9 + -1;
        fVar31 = (float)puVar15[6];
        fVar32 = (float)puVar15[7];
        *puVar15 = *puVar15;
        puVar15[1] = puVar15[1];
        puVar15[2] = puVar15[2];
        puVar15[3] = fVar32;
        fVar33 = *(float *)(this + 0x70) * (float)puVar15[4];
        fVar35 = *(float *)(this + 0x74) * (float)puVar15[5];
        fVar34 = *(float *)(this + 0x78) * fVar31;
        in_XMM4._4_4_ = fVar33;
        in_XMM4._0_4_ = fVar33;
        in_XMM4._8_4_ = fVar33;
        in_XMM4._12_4_ = fVar33;
        fVar30 = (0.0 - (fVar34 + fVar35 + fVar33)) * fVar32;
        fVar36 = (0.0 - (fVar34 + fVar35 + fVar33)) * fVar32;
        in_XMM3._4_4_ = (0.0 - (fVar34 + fVar35 + fVar33)) * fVar32;
        in_XMM3._0_4_ = fVar31;
        in_XMM3._8_4_ = fVar32;
        in_XMM3._12_4_ = fVar36;
        puVar15[4] = puVar15[4];
        puVar15[5] = puVar15[5];
        puVar15[6] = fVar31;
        puVar15[7] = fVar36;
        puVar15 = puVar15 + 0x10;
      } while (iVar9 != -1);
    }
  }
  lVar26 = *(long *)*in_FS_OFFSET;
  puVar17 = *(undefined8 **)(lVar26 + 8);
  if (puVar17 < *(undefined8 **)(lVar26 + 0x18)) {
    *puVar17 = "StUpdateManifold";
    uVar4 = rdtsc();
    *(int *)(puVar17 + 1) = (int)uVar4;
    *(undefined8 **)(lVar26 + 8) = puVar17 + 2;
  }
  (**(code **)(*(long *)this + 0x28))(fVar30,this,param_5,param_4,phVar2,phVar1,phVar3,bVar29);
  if (0 < *(int *)(param_4 + 0x18)) {
    updateNearTriggerVolumes
              (this,(hkLocalArray *)&local_128,(hkLocalArray *)&local_98,(hkArrayBase *)&local_198,
               *(float *)(*(long *)(param_4 + 0x10) + 0x1c));
  }
  uVar8 = 0;
  if (local_98 != local_88) {
    uVar8 = (undefined4)uStack_90;
  }
  uVar24 = (int)fStack_80 * 0x40 + 0x7fU & 0xffffff80;
  phVar23 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar23 + 0x10) < (int)uVar24) ||
      (*(long *)(phVar23 + 0x18) != (long)(int)uVar24 + (long)local_88)) ||
     (local_88 == *(void **)(phVar23 + 0x28))) {
    uStack_90._0_4_ = uVar8;
    hkLifoAllocator::slowBlockFree(phVar23,local_88,uVar24);
  }
  else {
    *(void **)(phVar23 + 0x18) = local_88;
  }
  uVar24 = uStack_90._4_4_;
  uStack_90 = (ulong)uStack_90._4_4_ << 0x20;
  if (-1 < (int)uVar24) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_98,uVar24 << 6);
  }
  local_98 = (void *)0x0;
  uStack_90 = CONCAT44(0x80000000,(undefined4)uStack_90);
  uVar8 = 0;
  if (local_128 != local_118) {
    uVar8 = local_120;
  }
  uVar24 = local_110 * 8 + 0x7f & 0xffffff80;
  phVar23 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar23 + 0x10) < (int)uVar24) ||
      (*(long *)(phVar23 + 0x18) != (long)(int)uVar24 + (long)local_118)) ||
     (local_118 == *(void **)(phVar23 + 0x28))) {
    local_120 = uVar8;
    hkLifoAllocator::slowBlockFree(phVar23,local_118,uVar24);
  }
  else {
    *(void **)(phVar23 + 0x18) = local_118;
  }
  local_120 = 0;
  if (-1 < (int)local_11c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_128,local_11c << 3);
  }
  uVar24 = *(uint *)(this + 0x28);
  pvVar11 = (void *)0x0;
  local_168 = (void *)0x0;
  local_160 = 0;
  local_15c = 0x80000000;
  uVar25 = *(int *)(this + 0xb4) + uVar24 + 10;
  local_150 = uVar25;
  if (uVar25 != 0) {
    uVar24 = uVar25 * 0x40 + 0x7f & 0xffffff80;
    phVar23 = *(hkLifoAllocator **)*in_FS_OFFSET;
    pvVar11 = *(void **)(phVar23 + 0x18);
    if ((*(int *)(phVar23 + 0x10) < (int)uVar24) ||
       (*(ulong *)(phVar23 + 0x20) < (ulong)((long)(int)uVar24 + (long)pvVar11))) {
      hkLifoAllocator::allocateFromNewSlab(phVar23,uVar24);
      pvVar11 = extraout_RAX;
    }
    else {
      *(long *)(phVar23 + 0x18) = (long)(int)uVar24 + (long)pvVar11;
    }
    uVar24 = *(uint *)(this + 0x28);
  }
  local_15c = uVar25 | 0x80000000;
  local_168 = pvVar11;
  local_160 = uVar24;
  local_158 = pvVar11;
  if (0 < (int)uVar24) {
    lVar26 = 0;
    iVar9 = 0;
    do {
      (**(code **)(*(long *)this + 0x30))
                (*(float *)(param_1 + 8) - local_1f4,this,*(long *)(this + 0x20) + lVar26,
                 (long)local_168 + lVar26);
      pfVar12 = (float *)((long)local_168 + lVar26);
      fVar30 = pfVar12[2] * *(float *)(this + 0x98) +
               pfVar12[1] * *(float *)(this + 0x94) + *pfVar12 * *(float *)(this + 0x90);
      if ((*(float *)(this + 0xd8) <= fVar30) || (fVar30 <= 0.01)) {
        if (*(int *)(this + 0x28) <= iVar9 + 1) break;
      }
      else {
        if (local_160 == (local_15c & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_168,0x40);
          pfVar12 = (float *)((long)local_168 + lVar26);
        }
        lVar22 = (long)(int)local_160;
        local_160 = local_160 + 1;
        fVar31 = *pfVar12;
        fVar32 = pfVar12[1];
        fVar33 = pfVar12[2];
        fVar35 = pfVar12[3];
        pfVar19 = (float *)((long)local_168 + lVar22 * 0x40);
        *pfVar19 = fVar31;
        pfVar19[1] = fVar32;
        pfVar19[2] = fVar33;
        pfVar19[3] = fVar35;
        uVar4 = *(undefined8 *)(pfVar12 + 6);
        *(undefined8 *)(pfVar19 + 4) = *(undefined8 *)(pfVar12 + 4);
        *(undefined8 *)(pfVar19 + 6) = uVar4;
        pfVar19[8] = pfVar12[8];
        pfVar19[9] = pfVar12[9];
        pfVar19[10] = pfVar12[10];
        pfVar19[0xb] = pfVar12[0xb];
        pfVar19[0xc] = pfVar12[0xc];
        fVar34 = *(float *)(this + 0x9c);
        fVar31 = *(float *)(this + 0x90) * (0.0 - fVar30) + fVar31;
        fVar32 = *(float *)(this + 0x94) * (0.0 - fVar30) + fVar32;
        fVar33 = *(float *)(this + 0x98) * (0.0 - fVar30) + fVar33;
        fVar36 = fVar31 * fVar31;
        fVar38 = fVar32 * fVar32;
        fVar40 = fVar33 * fVar33;
        fVar37 = fVar40 + fVar38 + fVar36;
        fVar39 = fVar40 + fVar38 + fVar36;
        fVar41 = fVar40 + fVar38 + fVar36;
        fVar40 = fVar40 + fVar38 + fVar36;
        auVar42._4_4_ = fVar39;
        auVar42._0_4_ = fVar37;
        auVar42._8_4_ = fVar41;
        auVar42._12_4_ = fVar40;
        auVar42 = rsqrtps(in_XMM4,auVar42);
        fVar36 = auVar42._0_4_;
        fVar38 = auVar42._4_4_;
        fVar43 = auVar42._8_4_;
        fVar44 = auVar42._12_4_;
        in_XMM4._0_4_ = (float)0x40400000 - fVar37 * fVar36 * fVar36;
        in_XMM4._4_4_ = (float)0x40400000 - fVar39 * fVar38 * fVar38;
        in_XMM4._8_4_ = (float)0x40400000 - fVar41 * fVar43 * fVar43;
        in_XMM4._12_4_ = (float)0x40400000 - fVar40 * fVar44 * fVar44;
        in_XMM3._0_4_ = fVar36 * (float)0x3f000000 * in_XMM4._0_4_;
        in_XMM3._4_4_ = fVar38 * (float)0x3f000000 * in_XMM4._4_4_;
        in_XMM3._8_4_ = fVar43 * (float)0x3f000000 * in_XMM4._8_4_;
        in_XMM3._12_4_ = fVar44 * (float)0x3f000000 * in_XMM4._12_4_;
        *pfVar19 = (float)(~-(uint)(fVar37 <= 0.0) & (uint)in_XMM3._0_4_) * fVar31;
        pfVar19[1] = (float)(~-(uint)(fVar39 <= 0.0) & (uint)in_XMM3._4_4_) * fVar32;
        pfVar19[2] = (float)(~-(uint)(fVar41 <= 0.0) & (uint)in_XMM3._8_4_) * fVar33;
        pfVar19[3] = (float)(~-(uint)(fVar40 <= 0.0) & (uint)in_XMM3._12_4_) *
                     (fVar34 * (0.0 - fVar30) + fVar35);
        if (*(int *)(this + 0x28) <= iVar9 + 1) break;
      }
      iVar9 = iVar9 + 1;
      lVar26 = lVar26 + 0x40;
    } while( true );
  }
  uVar24 = local_15c & 0x3fffffff;
  if (((int)(uVar24 - local_160) < *(int *)(this + 0xb4)) &&
     (iVar9 = *(int *)(this + 0xb4) + local_160, (int)uVar24 < iVar9)) {
    if (iVar9 <= (int)(uVar24 * 2)) {
      iVar9 = uVar24 * 2;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_168,iVar9,0x40);
  }
  lVar26 = *(long *)*in_FS_OFFSET;
  puVar17 = *(undefined8 **)(lVar26 + 8);
  if (puVar17 < *(undefined8 **)(lVar26 + 0x18)) {
    *puVar17 = "StSlexMove";
    uVar4 = rdtsc();
    *(int *)(puVar17 + 1) = (int)uVar4;
    *(undefined8 **)(lVar26 + 8) = puVar17 + 2;
  }
  local_68 = 0x3f80000000000000;
  uStack_60 = 0;
  local_78._8_8_ = 0x3400000034000000;
  local_78._0_8_ = 0x3400000034000000;
  local_98 = (void *)0x0;
  uStack_90 = 0;
  if (local_160 + *(int *)(this + 0xb4) == 0) {
    pvVar11 = (void *)0x0;
    local_1e4 = 0;
  }
  else {
    local_1e4 = (local_160 + *(int *)(this + 0xb4)) * 0x10 + 0x7f & 0xffffff80;
    phVar23 = *(hkLifoAllocator **)*in_FS_OFFSET;
    pvVar11 = *(void **)(phVar23 + 0x18);
    if ((*(int *)(phVar23 + 0x10) < (int)local_1e4) ||
       (*(ulong *)(phVar23 + 0x20) < (ulong)((long)(int)local_1e4 + (long)pvVar11))) {
      hkLifoAllocator::allocateFromNewSlab(phVar23,local_1e4);
      pvVar11 = extraout_RAX_04;
    }
    else {
      *(long *)(phVar23 + 0x18) = (long)(int)local_1e4 + (long)pvVar11;
    }
  }
  fVar30 = *(float *)(this + 0x60);
  local_88 = *(void **)(this + 0x60);
  fStack_80 = *(float *)(this + 0x68);
  uStack_7c = *(undefined4 *)(this + 0x6c);
  fVar30 = fVar30 * fVar30;
  fVar32 = *(float *)(this + 100) * *(float *)(this + 100);
  fVar33 = fStack_80 * fStack_80;
  local_58 = local_1f4;
  local_50 = local_168;
  fVar31 = fVar33 + fVar32 + fVar30;
  local_54 = 0.0;
  if (fVar31 != 0.0) {
    auVar6._4_4_ = fVar33 + fVar32 + fVar30;
    auVar6._0_4_ = fVar31;
    auVar6._8_4_ = fVar33 + fVar32 + fVar30;
    auVar6._12_4_ = fVar33 + fVar32 + fVar30;
    auVar42 = rsqrtps(in_XMM3,auVar6);
    fVar30 = auVar42._0_4_;
    local_54 = (float)(~-(uint)(fVar31 <= 0.0) &
                      (uint)(fVar30 * (float)0x3f000000 *
                            ((float)0x40400000 - fVar31 * fVar30 * fVar30))) *
               *(float *)(this + 0xa8) * 0.5;
  }
  local_68 = *(undefined8 *)(this + 0x90);
  uStack_60 = *(undefined8 *)(this + 0x98);
  local_98 = (void *)0x0;
  uStack_90 = 0;
  uVar8 = *(undefined4 *)(this + 0xb8);
  local_78._4_4_ = uVar8;
  local_78._0_4_ = uVar8;
  local_78._8_4_ = uVar8;
  local_78._12_4_ = 0;
  local_48 = local_160;
  fireConstraintsProcessed(this,phVar2,(hkSimplexSolverInput *)&local_98);
  local_e0 = pvVar11;
  hkSimplexSolverSolve(&local_98,&local_108);
  lVar26 = *(long *)*in_FS_OFFSET;
  puVar17 = *(undefined8 **)(lVar26 + 8);
  if (puVar17 < *(undefined8 **)(lVar26 + 0x18)) {
    *puVar17 = "StApplySurf";
    uVar4 = rdtsc();
    *(int *)(puVar17 + 1) = (int)uVar4;
    *(undefined8 **)(lVar26 + 8) = puVar17 + 2;
  }
  applySurfaceInteractions(this,param_1,param_2,param_3,phVar2);
  plVar13 = (long *)*in_FS_OFFSET;
  lVar26 = *plVar13;
  puVar17 = *(undefined8 **)(lVar26 + 8);
  uVar20 = extraout_RDX;
  if (puVar17 < *(undefined8 **)(lVar26 + 0x18)) {
    *puVar17 = "StCastMove";
    uVar5 = rdtsc();
    uVar20 = uVar5 >> 0x20;
    plVar13 = (long *)(uVar5 & 0xffffffff);
    *(int *)(puVar17 + 1) = (int)uVar5;
    puVar17 = puVar17 + 2;
    *(undefined8 **)(lVar26 + 8) = puVar17;
  }
  auVar7._4_4_ = -(uint)(ABS(*(float *)(this + 0x74) - fStack_104) <= 0.001);
  auVar7._0_4_ = -(uint)(ABS(*(float *)(this + 0x70) - local_108) <= 0.001);
  auVar7._8_4_ = -(uint)(ABS(*(float *)(this + 0x78) - fStack_100) <= 0.001);
  auVar7._12_4_ = -(uint)(ABS(*(float *)(this + 0x7c) - fStack_fc) <= 0.001);
  uVar24 = movmskps((int)plVar13,auVar7);
  if ((uVar24 & 7) != 7) {
    local_188 = local_108 + (float)local_a8;
    fStack_184 = fStack_104 + local_a8._4_4_;
    fStack_180 = fStack_100 + (float)uStack_a0;
    fStack_17c = fStack_fc + uStack_a0._4_4_;
    (**(code **)(*(long *)param_4 + 0x18))(param_4,puVar17,uVar20);
    if (bVar29) {
      hkpWorld::linearCast
                (*(hkpWorld **)(*(long *)(this + 0x80) + 0x10),local_1b0,
                 (hkpLinearCastInput *)&local_188,(hkpCdPointCollector *)param_4,
                 (hkpCdPointCollector *)0x0);
      uVar24 = *(uint *)(param_4 + 0x18);
    }
    else {
      (**(code **)(**(long **)(this + 0x80) + 0x88))
                (*(long **)(this + 0x80),&local_a8,&local_188,param_4,0);
      uVar24 = *(uint *)(param_4 + 0x18);
    }
    if (uVar24 != 0) {
      local_148 = (void *)0x0;
      local_140 = 0;
      local_13c = 0x80000000;
      uVar25 = uVar24 * 8 + 0x7f & 0xffffff80;
      phVar23 = *(hkLifoAllocator **)*in_FS_OFFSET;
      pvVar10 = *(void **)(phVar23 + 0x18);
      local_130 = uVar24;
      if ((*(int *)(phVar23 + 0x10) < (int)uVar25) ||
         (*(ulong *)(phVar23 + 0x20) < (ulong)((long)(int)uVar25 + (long)pvVar10))) {
        hkLifoAllocator::allocateFromNewSlab(phVar23,uVar25);
        phVar23 = *(hkLifoAllocator **)*in_FS_OFFSET;
        pvVar10 = extraout_RAX_05;
      }
      else {
        *(long *)(phVar23 + 0x18) = (long)(int)uVar25 + (long)pvVar10;
      }
      local_128 = (void *)0x0;
      local_13c = uVar24 | 0x80000000;
      local_120 = 0;
      local_11c = 0x80000000;
      uVar25 = uVar24 * 0x40 + 0x7f & 0xffffff80;
      pvVar14 = *(void **)(phVar23 + 0x18);
      local_148 = pvVar10;
      local_138 = pvVar10;
      local_110 = uVar24;
      if ((*(int *)(phVar23 + 0x10) < (int)uVar25) ||
         (*(ulong *)(phVar23 + 0x20) < (ulong)((long)(int)uVar25 + (long)pvVar14))) {
        hkLifoAllocator::allocateFromNewSlab(phVar23,uVar25);
        pvVar14 = extraout_RAX_06;
      }
      else {
        *(long *)(phVar23 + 0x18) = (long)(int)uVar25 + (long)pvVar14;
      }
      local_11c = uVar24 | 0x80000000;
      local_128 = pvVar14;
      local_118 = pvVar14;
      removeTriggerVolumes(this,param_4,(hkLocalArray *)&local_148,(hkLocalArray *)&local_128);
      fVar30 = (float)hkpAllCdPointCollector::sortHits(param_4);
      iVar9 = *(int *)(param_4 + 0x18);
      iVar18 = iVar9 + -1;
      if (iVar18 < 0) goto LAB_0131efbb;
      puVar15 = *(undefined4 **)(param_4 + 0x10);
      do {
        iVar18 = iVar18 + -1;
        fVar31 = (float)puVar15[7];
        *puVar15 = *puVar15;
        puVar15[1] = puVar15[1];
        puVar15[2] = puVar15[2];
        puVar15[3] = fVar31;
        fVar32 = local_108 * (float)puVar15[4];
        fVar33 = fStack_104 * (float)puVar15[5];
        fVar35 = fStack_100 * (float)puVar15[6];
        in_XMM4._4_4_ = fVar32;
        in_XMM4._0_4_ = fVar32;
        in_XMM4._8_4_ = fVar32;
        in_XMM4._12_4_ = fVar32;
        fVar30 = (0.0 - (fVar35 + fVar33 + fVar32)) * fVar31;
        puVar15[4] = puVar15[4];
        puVar15[5] = puVar15[5];
        puVar15[6] = puVar15[6];
        puVar15[7] = (0.0 - (fVar35 + fVar33 + fVar32)) * fVar31;
        puVar15 = puVar15 + 0x10;
      } while (iVar18 != -1);
      do {
        iVar9 = *(int *)(param_4 + 0x18);
LAB_0131efbb:
        do {
          if (iVar9 < 1) {
            phVar27 = (hkpRootCdPoint *)0x0;
            goto LAB_0131f0c0;
          }
          phVar27 = *(hkpRootCdPoint **)(param_4 + 0x10);
          iVar9 = findSurface(this,phVar27,phVar2);
          if (iVar9 == -1) {
            uVar24 = *(uint *)(this + 0x28);
            if (uVar24 == (*(uint *)(this + 0x2c) & 0x3fffffff)) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar2,0x40);
              uVar24 = *(uint *)(this + 0x28);
            }
            puVar17 = (undefined8 *)((long)(int)uVar24 * 0x40 + *(long *)phVar2);
            *puVar17 = *(undefined8 *)phVar27;
            puVar17[1] = *(undefined8 *)(phVar27 + 8);
            puVar17[2] = *(undefined8 *)(phVar27 + 0x10);
            puVar17[3] = *(undefined8 *)(phVar27 + 0x18);
            puVar17[4] = *(undefined8 *)(phVar27 + 0x20);
            puVar17[5] = *(undefined8 *)(phVar27 + 0x28);
            puVar17[6] = *(undefined8 *)(phVar27 + 0x30);
            puVar17[7] = *(undefined8 *)(phVar27 + 0x38);
            *(int *)(this + 0x28) = *(int *)(this + 0x28) + 1;
            fireContactAdded(this,phVar27);
            if ((this[0xe4] != (hkpCharacterProxy)0x0) || (bVar29)) goto LAB_0131f2f3;
            lVar26 = *(long *)(phVar27 + 0x30);
            if (*(char *)(lVar26 + 0x28) == '\x01') {
              this_01 = (hkpEntity *)(*(char *)(lVar26 + 0x20) + lVar26);
              uVar24 = *(uint *)(this + 0x38);
              if ((int)uVar24 < 1) goto LAB_0131f561;
              plVar13 = *(long **)phVar1;
              if (this_01 == (hkpEntity *)*plVar13) goto LAB_0131f2f3;
              uVar25 = 0;
              goto LAB_0131f55a;
            }
            if ((*(char *)(lVar26 + 0x28) != '\x02') ||
               (this_00 = (hkpPhantom *)(*(char *)(lVar26 + 0x20) + lVar26),
               this_00 == (hkpPhantom *)0x0)) goto LAB_0131f2f3;
            uVar24 = *(uint *)(this + 0x48);
            if ((int)uVar24 < 1) goto LAB_0131f4f5;
            plVar13 = *(long **)phVar3;
            if (this_00 == (hkpPhantom *)*plVar13) goto LAB_0131f2f3;
            uVar25 = 0;
            goto LAB_0131f4ee;
          }
          puVar17 = *(undefined8 **)(param_4 + 0x10);
          iVar9 = *(int *)(param_4 + 0x18) + -1;
          *(int *)(param_4 + 0x18) = iVar9;
          fVar30 = extraout_XMM0_Da;
        } while (iVar9 * 0x40 < 1);
        puVar16 = puVar17;
        do {
          *puVar16 = puVar16[8];
          puVar16 = puVar16 + 1;
        } while ((int)puVar16 - (int)puVar17 < iVar9 * 0x40);
      } while( true );
    }
  }
  goto LAB_0131e747;
  while (this_01 != (hkpEntity *)*plVar13) {
LAB_0131f55a:
    plVar13 = plVar13 + 1;
    uVar25 = uVar25 + 1;
    if (uVar25 == uVar24) goto LAB_0131f561;
  }
  if (uVar25 == 0xffffffff) {
LAB_0131f561:
    if (uVar24 == (*(uint *)(this + 0x3c) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar1,8);
      uVar24 = *(uint *)(this + 0x38);
    }
    *(hkpEntity **)(*(long *)phVar1 + (long)(int)uVar24 * 8) = this_01;
    *(int *)(this + 0x38) = *(int *)(this + 0x38) + 1;
    hkpEntity::addEntityListener(this_01,(hkpEntityListener *)(this + 0x10));
  }
  goto LAB_0131f2f3;
  while (this_00 != (hkpPhantom *)*plVar13) {
LAB_0131f4ee:
    plVar13 = plVar13 + 1;
    uVar25 = uVar25 + 1;
    if (uVar25 == uVar24) goto LAB_0131f4f5;
  }
  if (uVar25 == 0xffffffff) {
LAB_0131f4f5:
    if (uVar24 == (*(uint *)(this + 0x4c) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar3,8);
      uVar24 = *(uint *)(this + 0x48);
    }
    *(hkpPhantom **)(*(long *)phVar3 + (long)(int)uVar24 * 8) = this_00;
    *(int *)(this + 0x48) = *(int *)(this + 0x48) + 1;
    hkpPhantom::addPhantomListener(this_00,(hkpPhantomListener *)(this + 0x18));
  }
LAB_0131f2f3:
  fVar30 = (float)updateNearTriggerVolumes
                            (this,(hkLocalArray *)&local_148,(hkLocalArray *)&local_128,
                             (hkArrayBase *)&local_198,*(float *)(phVar27 + 0x1c));
LAB_0131f0c0:
  uVar8 = 0;
  if (local_128 != local_118) {
    uVar8 = local_120;
  }
  uVar24 = local_110 * 0x40 + 0x7f & 0xffffff80;
  phVar23 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar23 + 0x10) < (int)uVar24) ||
      (*(long *)(phVar23 + 0x18) != (long)(int)uVar24 + (long)local_118)) ||
     (local_118 == *(void **)(phVar23 + 0x28))) {
    local_120 = uVar8;
    fVar30 = (float)hkLifoAllocator::slowBlockFree(phVar23,local_118,uVar24);
  }
  else {
    *(void **)(phVar23 + 0x18) = local_118;
  }
  local_120 = 0;
  if (-1 < (int)local_11c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (fVar30,&hkContainerHeapAllocator::s_alloc,local_128,local_11c << 6);
  }
  local_128 = (void *)0x0;
  local_11c = 0x80000000;
  uVar8 = 0;
  if (local_148 != local_138) {
    uVar8 = local_140;
  }
  uVar24 = local_130 * 8 + 0x7f & 0xffffff80;
  phVar23 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar23 + 0x10) < (int)uVar24) ||
      (*(long *)(phVar23 + 0x18) != (long)(int)uVar24 + (long)local_138)) ||
     (local_138 == *(void **)(phVar23 + 0x28))) {
    local_140 = uVar8;
    hkLifoAllocator::slowBlockFree(phVar23,local_138,uVar24);
  }
  else {
    *(void **)(phVar23 + 0x18) = local_138;
  }
  local_140 = 0;
  if (-1 < (int)local_13c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_148,local_13c * 8);
  }
  if (phVar27 == (hkpRootCdPoint *)0x0) {
LAB_0131e747:
    local_a8 = CONCAT44(local_a8._4_4_ + fStack_104,(float)local_a8 + local_108);
    uStack_a0 = CONCAT44(uStack_a0._4_4_ + fStack_fc,(float)uStack_a0 + fStack_100);
    fVar30 = local_e8;
  }
  else {
    fVar30 = (float)moveToLinearCastHitPosition
                              (this,(hkSimplexSolverOutput *)&local_108,phVar27,
                               (hkpLinearCastInput *)&local_188,(hkVector4f *)&local_a8);
  }
  local_1f4 = local_1f4 - fVar30;
  *(float *)(this + 0x70) = local_108;
  *(float *)(this + 0x74) = fStack_104;
  *(float *)(this + 0x78) = fStack_100;
  *(float *)(this + 0x7c) = fStack_fc;
  phVar23 = *(hkLifoAllocator **)*in_FS_OFFSET;
  iVar9 = *(int *)(phVar23 + 0x10);
  if (((iVar9 < (int)local_1e4) ||
      (*(long *)(phVar23 + 0x18) != (long)(int)local_1e4 + (long)pvVar11)) ||
     (pvVar11 == *(void **)(phVar23 + 0x28))) {
    hkLifoAllocator::slowBlockFree(phVar23,pvVar11,local_1e4);
    phVar23 = *(hkLifoAllocator **)*in_FS_OFFSET;
    iVar9 = *(int *)(phVar23 + 0x10);
  }
  else {
    *(void **)(phVar23 + 0x18) = pvVar11;
  }
  uVar24 = 0;
  if (local_168 != local_158) {
    uVar24 = local_160;
  }
  uVar25 = local_150 * 0x40 + 0x7f & 0xffffff80;
  if (((iVar9 < (int)uVar25) || (*(long *)(phVar23 + 0x18) != (long)(int)uVar25 + (long)local_158))
     || (local_158 == *(void **)(phVar23 + 0x28))) {
    local_160 = uVar24;
    hkLifoAllocator::slowBlockFree(phVar23,local_158,uVar25);
  }
  else {
    *(void **)(phVar23 + 0x18) = local_158;
  }
  phVar21 = (hkpCharacterProxy *)(ulong)local_15c;
  local_160 = 0;
  if (-1 < (int)local_15c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_168,local_15c << 6);
    phVar21 = extraout_RDX_00;
  }
  in_XMM3 = ZEXT416((uint)local_1f4);
  if ((local_1f4 <= 1.1920929e-07) ||
     (local_1dc = local_1dc + 1, *(int *)(this + 0xe0) <= local_1dc)) goto LAB_0131e864;
  goto LAB_0131ddd0;
}

