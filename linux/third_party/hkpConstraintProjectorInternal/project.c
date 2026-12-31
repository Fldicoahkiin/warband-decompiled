// hkpConstraintProjectorInternal::project(hkArray<hkpConstraintInstance*, hkContainerHeapAllocator> const&, hkpRigidBody*, float)  Linux 0x12b85a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* hkpConstraintProjectorInternal::project(hkArray<hkpConstraintInstance*, hkContainerHeapAllocator>
   const&, hkpRigidBody*, float) */

void __thiscall
hkpConstraintProjectorInternal::project
          (hkpConstraintProjectorInternal *this,hkArray *param_1,hkpRigidBody *param_2,float param_3
          )

{
  hkpConstraintProjectorInternal *phVar1;
  hkpConstraintProjectorInternal *phVar2;
  hkMatrix3f *this_00;
  float *pfVar3;
  undefined1 (*pauVar4) [12];
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  hkpConstraintInstance *this_01;
  hkpConstraintData *phVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  undefined8 uVar17;
  hkVector4f *phVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [12];
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  undefined8 uVar43;
  undefined8 uVar44;
  undefined8 uVar45;
  undefined8 uVar46;
  undefined8 uVar47;
  undefined8 uVar48;
  undefined8 uVar49;
  undefined8 uVar50;
  undefined8 uVar51;
  undefined8 uVar52;
  undefined8 uVar53;
  undefined8 uVar54;
  undefined8 uVar55;
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [12];
  bool bVar66;
  undefined1 uVar67;
  char cVar68;
  int iVar69;
  float *pfVar70;
  int iVar71;
  int iVar72;
  undefined8 *puVar73;
  undefined8 uVar74;
  int iVar75;
  long lVar76;
  long lVar77;
  long lVar78;
  long lVar79;
  byte bVar80;
  undefined8 *puVar81;
  undefined8 *puVar82;
  byte bVar83;
  undefined8 *puVar84;
  float *pfVar85;
  long lVar86;
  undefined8 *puVar87;
  undefined8 *in_FS_OFFSET;
  byte bVar88;
  float fVar89;
  float fVar90;
  undefined1 auVar93 [12];
  float fVar91;
  uint uVar92;
  float fVar105;
  undefined1 auVar94 [16];
  undefined1 auVar95 [16];
  float fVar107;
  undefined1 auVar96 [16];
  undefined1 auVar97 [16];
  undefined1 auVar98 [16];
  uint uVar106;
  uint uVar108;
  uint uVar110;
  undefined1 auVar99 [16];
  undefined1 auVar100 [16];
  undefined1 auVar101 [16];
  undefined1 auVar102 [16];
  undefined1 auVar103 [16];
  float fVar109;
  float fVar111;
  undefined1 auVar104 [16];
  float fVar112;
  float fVar113;
  float fVar114;
  float fVar115;
  float fVar116;
  float fVar117;
  float fVar118;
  float fVar119;
  float fVar120;
  float fVar121;
  float fVar122;
  float fVar123;
  float fVar124;
  float fVar125;
  undefined1 auVar126 [16];
  undefined1 auVar127 [16];
  undefined1 auVar128 [16];
  undefined1 auVar129 [16];
  undefined1 auVar130 [16];
  float fVar131;
  float fVar141;
  float fVar142;
  undefined1 auVar132 [16];
  undefined1 auVar133 [16];
  undefined1 auVar134 [16];
  float fVar143;
  undefined1 auVar135 [16];
  undefined1 auVar136 [16];
  undefined1 auVar137 [16];
  undefined1 auVar138 [16];
  undefined1 auVar139 [16];
  undefined1 auVar140 [16];
  undefined1 auVar144 [16];
  undefined1 auVar145 [16];
  undefined1 auVar146 [16];
  float fVar147;
  undefined1 auVar148 [16];
  undefined1 auVar149 [16];
  undefined1 auVar150 [16];
  undefined1 auVar151 [16];
  undefined1 auVar152 [16];
  undefined1 auVar153 [16];
  undefined1 auVar154 [16];
  undefined1 auVar155 [16];
  undefined1 auVar156 [16];
  float fVar160;
  undefined1 auVar157 [16];
  undefined1 auVar158 [16];
  undefined1 auVar159 [16];
  undefined1 in_XMM10 [16];
  undefined1 auVar161 [16];
  undefined1 auVar162 [16];
  undefined1 auVar163 [16];
  uint uVar164;
  float fVar165;
  uint uVar166;
  float fVar167;
  uint uVar168;
  float fVar169;
  uint uVar170;
  float fVar171;
  undefined4 uStack_3dc;
  undefined8 local_3d8;
  undefined8 uStack_3d0;
  undefined4 uStack_3bc;
  undefined4 uStack_3ac;
  undefined4 local_3a8;
  undefined4 uStack_3a4;
  undefined4 uStack_3a0;
  undefined4 uStack_39c;
  undefined4 uStack_38c;
  float local_388;
  float fStack_384;
  float fStack_380;
  undefined4 uStack_36c;
  undefined4 uStack_35c;
  float local_2e8;
  float fStack_2e4;
  float fStack_2e0;
  float fStack_2dc;
  int local_2b8;
  int local_2b4;
  long local_298;
  undefined4 local_290;
  int local_28c;
  ulong local_288 [6];
  hkMatrix3f local_258 [48];
  float local_228;
  float fStack_224;
  float fStack_220;
  float fStack_21c;
  undefined1 local_1f8 [8];
  undefined8 uStack_1f0;
  float local_1e8;
  float fStack_1e4;
  float fStack_1e0;
  undefined4 uStack_1dc;
  ulong local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined1 local_1b8 [8];
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  
  bVar88 = 0;
  lVar77 = *(long *)*in_FS_OFFSET;
  puVar87 = *(undefined8 **)(lVar77 + 8);
  if (puVar87 < *(undefined8 **)(lVar77 + 0x18)) {
    *puVar87 = "Ltproject";
    puVar87[2] = "Stinitialize";
    uVar74 = rdtsc();
    *(int *)(puVar87 + 1) = (int)uVar74;
    *(undefined8 **)(lVar77 + 8) = puVar87 + 3;
  }
  phVar1 = this + 0x40;
  local_298 = 0;
  local_290 = 0;
  local_28c = -1;
  iVar75 = *(int *)(param_1 + 8);
  if ((int)(*(uint *)(this + 0x4c) & 0x3fffffff) < iVar75) {
    iVar69 = (*(uint *)(this + 0x4c) & 0x3fffffff) * 2;
    iVar72 = iVar75;
    if (iVar75 <= iVar69) {
      iVar72 = iVar69;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar1,iVar72,400)
    ;
  }
  iVar69 = iVar75 * 2;
  phVar2 = this + 0x50;
  if ((int)(*(uint *)(this + 0x5c) & 0x3fffffff) < iVar69) {
    iVar72 = (*(uint *)(this + 0x5c) & 0x3fffffff) * 2;
    iVar71 = iVar69;
    if (iVar69 <= iVar72) {
      iVar71 = iVar72;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar2,iVar71,0x90);
  }
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::reserve
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_298,
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,iVar69);
  if (0 < iVar75) {
    lVar77 = 0;
    do {
      uVar14 = *(ulong *)(*(long *)(*(long *)param_1 + lVar77) + 0x28);
      uVar15 = *(ulong *)(*(long *)(*(long *)param_1 + lVar77) + 0x30);
      uVar92 = *(uint *)(this + 0x48);
      local_1c8 = uVar14;
      if (uVar92 == (*(uint *)(this + 0x4c) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar1,400);
        uVar92 = *(uint *)(this + 0x48);
      }
      *(uint *)(this + 0x48) = uVar92 + 1;
      puVar87 = (undefined8 *)((long)(int)uVar92 * 400 + *(long *)phVar1);
      iVar69 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::findKey
                         ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                          &local_298,uVar14);
      if (local_28c < iVar69) {
        hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                  ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                   &local_298,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,uVar14,
                   (long)*(int *)(this + 0x58));
        uVar92 = *(uint *)(this + 0x58);
        if (uVar92 == (*(uint *)(this + 0x5c) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar2,0x90);
          uVar92 = *(uint *)(this + 0x58);
        }
        *(uint *)(this + 0x58) = uVar92 + 1;
        pfVar85 = (float *)((long)(int)uVar92 * 0x90 + *(long *)phVar2);
        *(ulong *)(pfVar85 + 0x1e) = uVar14;
        fVar90 = *(float *)(uVar14 + 0x22c);
        pfVar85[0x10] = 0.0;
        pfVar85[0x11] = 0.0;
        pfVar85[0x12] = 0.0;
        pfVar85[0x13] = 0.0;
        pfVar85[0x1c] = 0.0;
        pfVar85[0x14] = 0.0;
        pfVar85[0x15] = 0.0;
        pfVar85[0x16] = 0.0;
        pfVar85[0x17] = 0.0;
        pfVar85[0x18] = 0.0;
        pfVar85[0x19] = 0.0;
        pfVar85[0x1a] = 0.0;
        pfVar85[0x1b] = 0.0;
        *(bool *)(pfVar85 + 0x20) = 0.0 < fVar90;
        uVar74 = *(undefined8 *)(uVar14 + 0x1c8);
        *(undefined8 *)(pfVar85 + 8) = *(undefined8 *)(uVar14 + 0x1c0);
        *(undefined8 *)(pfVar85 + 10) = uVar74;
        uVar74 = *(undefined8 *)(uVar14 + 0x1e8);
        *(undefined8 *)(pfVar85 + 0xc) = *(undefined8 *)(uVar14 + 0x1e0);
        *(undefined8 *)(pfVar85 + 0xe) = uVar74;
        fVar90 = *(float *)(uVar14 + 0x230);
        fVar89 = *(float *)(uVar14 + 0x234);
        fVar112 = *(float *)(uVar14 + 0x238);
        fVar147 = *(float *)(uVar14 + 0x23c);
        *pfVar85 = fVar90;
        pfVar85[1] = fVar89;
        pfVar85[2] = fVar112;
        pfVar85[3] = fVar147;
        fVar109 = *(float *)(uVar14 + 0x240);
        fVar111 = *(float *)(uVar14 + 0x244);
        fVar119 = *(float *)(uVar14 + 0x248);
        fVar113 = *(float *)(uVar14 + 0x24c);
        *pfVar85 = fVar90 * param_3;
        pfVar85[1] = fVar89 * param_3;
        pfVar85[2] = fVar112 * param_3;
        pfVar85[3] = fVar147 * param_3;
        pfVar85[4] = fVar109 * param_3;
        pfVar85[5] = fVar111 * param_3;
        pfVar85[6] = fVar119 * param_3;
        pfVar85[7] = fVar113 * param_3;
      }
      else {
        iVar69 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::findKey
                           ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *
                            )&local_298,uVar14);
        pfVar85 = (float *)((long)*(int *)((long)iVar69 * 0x10 + local_298 + 8) * 0x90 +
                           *(long *)(this + 0x50));
      }
      iVar69 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::findKey
                         ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                          &local_298,uVar15);
      if (local_28c < iVar69) {
        hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                  ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                   &local_298,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,uVar15,
                   (long)*(int *)(this + 0x58));
        uVar92 = *(uint *)(this + 0x58);
        if (uVar92 == (*(uint *)(this + 0x5c) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar2,0x90);
          uVar92 = *(uint *)(this + 0x58);
        }
        *(uint *)(this + 0x58) = uVar92 + 1;
        pfVar70 = (float *)((long)(int)uVar92 * 0x90 + *(long *)phVar2);
        *(ulong *)(pfVar70 + 0x1e) = uVar15;
        fVar90 = *(float *)(uVar15 + 0x22c);
        pfVar70[0x1c] = 0.0;
        pfVar70[0x10] = 0.0;
        pfVar70[0x11] = 0.0;
        pfVar70[0x12] = 0.0;
        pfVar70[0x13] = 0.0;
        pfVar70[0x14] = 0.0;
        pfVar70[0x15] = 0.0;
        pfVar70[0x16] = 0.0;
        pfVar70[0x17] = 0.0;
        pfVar70[0x18] = 0.0;
        pfVar70[0x19] = 0.0;
        pfVar70[0x1a] = 0.0;
        pfVar70[0x1b] = 0.0;
        *(bool *)(pfVar70 + 0x20) = 0.0 < fVar90;
        uVar74 = *(undefined8 *)(uVar15 + 0x1c8);
        *(undefined8 *)(pfVar70 + 8) = *(undefined8 *)(uVar15 + 0x1c0);
        *(undefined8 *)(pfVar70 + 10) = uVar74;
        uVar74 = *(undefined8 *)(uVar15 + 0x1e8);
        *(undefined8 *)(pfVar70 + 0xc) = *(undefined8 *)(uVar15 + 0x1e0);
        *(undefined8 *)(pfVar70 + 0xe) = uVar74;
        fVar90 = *(float *)(uVar15 + 0x230);
        fVar89 = *(float *)(uVar15 + 0x234);
        fVar112 = *(float *)(uVar15 + 0x238);
        fVar147 = *(float *)(uVar15 + 0x23c);
        *pfVar70 = fVar90;
        pfVar70[1] = fVar89;
        pfVar70[2] = fVar112;
        pfVar70[3] = fVar147;
        fVar109 = *(float *)(uVar15 + 0x240);
        fVar111 = *(float *)(uVar15 + 0x244);
        fVar119 = *(float *)(uVar15 + 0x248);
        fVar113 = *(float *)(uVar15 + 0x24c);
        *pfVar70 = fVar90 * param_3;
        pfVar70[1] = fVar89 * param_3;
        pfVar70[2] = fVar112 * param_3;
        pfVar70[3] = fVar147 * param_3;
        pfVar70[4] = fVar109 * param_3;
        pfVar70[5] = fVar111 * param_3;
        pfVar70[6] = fVar119 * param_3;
        pfVar70[7] = fVar113 * param_3;
      }
      else {
        iVar69 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::findKey
                           ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *
                            )&local_298,uVar15);
        pfVar70 = (float *)((long)*(int *)((long)iVar69 * 0x10 + local_298 + 8) * 0x90 +
                           *(long *)(this + 0x50));
      }
      this_01 = *(hkpConstraintInstance **)(*(long *)param_1 + lVar77);
      *puVar87 = this_01;
      phVar13 = *(hkpConstraintData **)(this_01 + 0x18);
      puVar87[3] = pfVar70;
      puVar87[2] = pfVar85;
      puVar87[1] = phVar13;
      uVar67 = hkpConstraintDataUtils::constraintSupportsPivotGetSet(phVar13);
      *(undefined1 *)((long)puVar87 + 0x17c) = uVar67;
      *(undefined1 *)((long)puVar87 + 0x17d) = 0;
      *(undefined1 *)((long)puVar87 + 0x17e) = 0;
      *(undefined1 *)(puVar87 + 0x30) = 0;
      *(undefined4 *)(puVar87 + 0x2e) = 0;
      puVar87[0x2a] = 0x3f8000003f800000;
      puVar87[0x2b] = 0x3f8000003f800000;
      puVar87[0x2c] = 0x3f8000003f800000;
      puVar87[0x2d] = 0x3f8000003f800000;
      *(undefined4 *)((long)puVar87 + 0x174) = 0;
      *(undefined4 *)(puVar87 + 0x2f) = 0;
      *(undefined1 (*) [16])(puVar87 + 0x1a) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar87 + 0x1c) = ZEXT816(0);
      iVar69 = (**(code **)(*(long *)puVar87[1] + 0x28))();
      if (iVar69 == 2) {
        *(undefined1 *)((long)puVar87 + 0x17d) = 1;
        bVar83 = 1;
        bVar80 = 1;
        *(undefined1 *)((long)puVar87 + 0x17e) = 1;
      }
      else if (iVar69 == 7) {
        *(undefined1 *)((long)puVar87 + 0x17e) = 1;
        bVar80 = *(byte *)((long)puVar87 + 0x17d);
        bVar83 = 1;
      }
      else if (iVar69 == 1) {
        *(undefined1 *)((long)puVar87 + 0x17d) = 1;
        bVar83 = *(byte *)((long)puVar87 + 0x17e);
        bVar80 = 1;
      }
      else {
        bVar80 = *(byte *)((long)puVar87 + 0x17d);
        bVar83 = *(byte *)((long)puVar87 + 0x17e);
      }
      bVar80 = this[0x3f] != (hkpConstraintProjectorInternal)0x0 & bVar80;
      *(byte *)((long)puVar87 + 0x17d) = bVar80;
      *(byte *)((long)puVar87 + 0x17e) = this[0x3e] != (hkpConstraintProjectorInternal)0x0 & bVar83;
      if (*(char *)((long)puVar87 + 0x17c) != '\0') {
        hkpConstraintInstance::getPivotsInWorld
                  (this_01,(hkVector4f *)(puVar87 + 4),(hkVector4f *)(puVar87 + 6));
        fVar90 = pfVar85[0xc];
        fVar89 = pfVar85[0xd];
        fVar112 = pfVar85[0xe];
        fVar147 = pfVar85[0xf];
        fVar117 = *(float *)(puVar87 + 4) - pfVar85[8];
        fVar120 = *(float *)((long)puVar87 + 0x24) - pfVar85[9];
        fVar91 = *(float *)(puVar87 + 5) - pfVar85[10];
        fVar105 = *(float *)((long)puVar87 + 0x2c) - pfVar85[0xb];
        bVar80 = *(byte *)((long)puVar87 + 0x17d);
        fVar119 = fVar90 * fVar117;
        fVar113 = fVar89 * fVar120;
        fVar115 = fVar112 * fVar91;
        fVar109 = (fVar147 * fVar147 - (float)0x3f000000) * fVar117 +
                  (fVar115 + fVar113 + fVar119) * fVar90 +
                  (fVar112 * fVar120 - fVar91 * fVar89) * fVar147;
        fVar111 = (fVar147 * fVar147 - (float)0x3f000000) * fVar120 +
                  (fVar115 + fVar113 + fVar119) * fVar89 +
                  (fVar90 * fVar91 - fVar117 * fVar112) * fVar147;
        fVar90 = (fVar147 * fVar147 - (float)0x3f000000) * fVar91 +
                 (fVar115 + fVar113 + fVar119) * fVar112 +
                 (fVar89 * fVar117 - fVar120 * fVar90) * fVar147;
        fVar89 = (fVar147 * fVar147 - (float)0x3f000000) * fVar105 +
                 (fVar115 + fVar113 + fVar119) * fVar147 +
                 (fVar147 * fVar105 - fVar105 * fVar147) * fVar147;
        *(float *)(puVar87 + 4) = fVar109 + fVar109;
        *(float *)((long)puVar87 + 0x24) = fVar111 + fVar111;
        *(float *)(puVar87 + 5) = fVar90 + fVar90;
        *(float *)((long)puVar87 + 0x2c) = fVar89 + fVar89;
        fVar90 = pfVar70[0xc];
        fVar89 = pfVar70[0xd];
        fVar112 = pfVar70[0xe];
        fVar147 = pfVar70[0xf];
        fVar117 = *(float *)(puVar87 + 6) - pfVar70[8];
        fVar120 = *(float *)((long)puVar87 + 0x34) - pfVar70[9];
        fVar91 = *(float *)(puVar87 + 7) - pfVar70[10];
        fVar105 = *(float *)((long)puVar87 + 0x3c) - pfVar70[0xb];
        fVar119 = fVar90 * fVar117;
        fVar113 = fVar89 * fVar120;
        fVar115 = fVar112 * fVar91;
        fVar109 = (fVar147 * fVar147 - (float)0x3f000000) * fVar117 +
                  (fVar115 + fVar113 + fVar119) * fVar90 +
                  (fVar112 * fVar120 - fVar91 * fVar89) * fVar147;
        fVar111 = (fVar147 * fVar147 - (float)0x3f000000) * fVar120 +
                  (fVar115 + fVar113 + fVar119) * fVar89 +
                  (fVar90 * fVar91 - fVar117 * fVar112) * fVar147;
        fVar90 = (fVar147 * fVar147 - (float)0x3f000000) * fVar91 +
                 (fVar115 + fVar113 + fVar119) * fVar112 +
                 (fVar89 * fVar117 - fVar120 * fVar90) * fVar147;
        fVar89 = (fVar147 * fVar147 - (float)0x3f000000) * fVar105 +
                 (fVar115 + fVar113 + fVar119) * fVar147 +
                 (fVar147 * fVar105 - fVar105 * fVar147) * fVar147;
        *(float *)(puVar87 + 6) = fVar109 + fVar109;
        *(float *)((long)puVar87 + 0x34) = fVar111 + fVar111;
        *(float *)(puVar87 + 7) = fVar90 + fVar90;
        *(float *)((long)puVar87 + 0x3c) = fVar89 + fVar89;
      }
      if ((bVar80 != 0) || (*(char *)((long)puVar87 + 0x17e) != '\0')) {
        if (iVar69 == 2) {
          lVar78 = puVar87[1];
          uVar74 = *(undefined8 *)(lVar78 + 0x38);
          puVar87[0x10] = *(undefined8 *)(lVar78 + 0x30);
          puVar87[0x11] = uVar74;
          uVar74 = *(undefined8 *)(lVar78 + 0x78);
          puVar87[0x12] = *(undefined8 *)(lVar78 + 0x70);
          puVar87[0x13] = uVar74;
          if (*(char *)(lVar78 + 0xf2) == '\0') {
LAB_012b8ca0:
            *(undefined1 *)((long)puVar87 + 0x17e) = 0;
          }
          else {
            uVar74 = *(undefined8 *)(lVar78 + 0x38);
            puVar87[0x18] = *(undefined8 *)(lVar78 + 0x30);
            puVar87[0x19] = uVar74;
            uVar74 = *(undefined8 *)(lVar78 + 0x58);
            puVar87[0x14] = *(undefined8 *)(lVar78 + 0x50);
            puVar87[0x15] = uVar74;
            uVar74 = *(undefined8 *)(lVar78 + 0x98);
            puVar87[0x16] = *(undefined8 *)(lVar78 + 0x90);
            puVar87[0x17] = uVar74;
            fVar90 = (*(float *)(lVar78 + 0xfc) - *(float *)(lVar78 + 0xf8)) * 0.5;
            *(float *)(puVar87 + 0x2e) = fVar90;
            *(float *)((long)puVar87 + 0x174) = -(fVar90 + *(float *)(lVar78 + 0xf8));
          }
        }
        else if (iVar69 == 7) {
          lVar78 = puVar87[1];
          if (*(char *)(lVar78 + 0x152) == '\0') goto LAB_012b8ca0;
          *(undefined1 *)((long)puVar87 + 0x17f) = 1;
          puVar73 = (undefined8 *)(lVar78 + 0x30 + (ulong)*(byte *)(lVar78 + 0x153) * 0x10);
          uVar74 = puVar73[1];
          puVar87[0x14] = *puVar73;
          puVar87[0x15] = uVar74;
          puVar73 = (undefined8 *)(lVar78 + 0x70 + (ulong)*(byte *)(lVar78 + 0x154) * 0x10);
          uVar74 = puVar73[1];
          puVar87[0x16] = *puVar73;
          puVar87[0x17] = uVar74;
          uVar6 = *(undefined4 *)(lVar78 + 0x15c);
          *(undefined4 *)((long)puVar87 + 0x174) = 0;
          *(undefined4 *)(puVar87 + 0x2e) = uVar6;
        }
        else if (iVar69 == 1) {
          lVar78 = puVar87[1];
          uVar74 = *(undefined8 *)(lVar78 + 0x38);
          puVar87[0x10] = *(undefined8 *)(lVar78 + 0x30);
          puVar87[0x11] = uVar74;
          uVar74 = *(undefined8 *)(lVar78 + 0x78);
          puVar87[0x12] = *(undefined8 *)(lVar78 + 0x70);
          puVar87[0x13] = uVar74;
        }
      }
      fVar112 = *(float *)(this + 0xc) * *(float *)(this + 0x14);
      fVar90 = *(float *)(puVar87 + 0x2a);
      *(float *)(puVar87 + 0x2a) = fVar112 * fVar90;
      *(float *)((long)puVar87 + 0x154) = fVar112 * *(float *)((long)puVar87 + 0x154);
      *(float *)(puVar87 + 0x2b) = fVar112 * *(float *)(puVar87 + 0x2b);
      *(float *)((long)puVar87 + 0x15c) = fVar112 * *(float *)((long)puVar87 + 0x15c);
      fVar89 = *(float *)(this + 0xc) * *(float *)(this + 0x18);
      auVar94._0_4_ = fVar89 * *(float *)(puVar87 + 0x2c);
      auVar94._4_4_ = fVar89 * *(float *)((long)puVar87 + 0x164);
      auVar94._8_4_ = fVar89 * *(float *)(puVar87 + 0x2d);
      auVar94._12_4_ = fVar89 * *(float *)((long)puVar87 + 0x16c);
      *(undefined1 (*) [16])(puVar87 + 0x2c) = auVar94;
      if (fVar112 * fVar90 <= 0.0) {
        *(undefined1 *)((long)puVar87 + 0x17c) = 0;
      }
      if (auVar94._0_4_ <= 0.0) {
        *(undefined1 *)((long)puVar87 + 0x17d) = 0;
      }
      lVar77 = lVar77 + 8;
    } while (lVar77 != (ulong)(iVar75 - 1) * 8 + 8);
  }
  local_2b4 = *(int *)(this + 0x58);
  if ((int)(*(uint *)(this + 0x6c) & 0x3fffffff) < local_2b4) {
    iVar75 = (*(uint *)(this + 0x6c) & 0x3fffffff) * 2;
    if (local_2b4 <= iVar75) {
      local_2b4 = iVar75;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x60,local_2b4,8);
    local_2b4 = *(int *)(this + 0x58);
  }
  lVar77 = *(long *)*in_FS_OFFSET;
  puVar87 = *(undefined8 **)(lVar77 + 8);
  if (puVar87 < *(undefined8 **)(lVar77 + 0x18)) {
    *puVar87 = "Stsolve";
    uVar74 = rdtsc();
    *(int *)(puVar87 + 1) = (int)uVar74;
    *(undefined8 **)(lVar77 + 8) = puVar87 + 2;
  }
  if (this[0x3d] == (hkpConstraintProjectorInternal)0x0) {
    fVar90 = *(float *)(this + 0x2c);
    iVar75 = *(int *)(this + 4);
    fVar89 = *(float *)(this + 0x30) - fVar90;
    if (0 < iVar75) {
      local_2b8 = 0;
      lVar77 = ((ulong)(local_2b4 - 1) * 9 + 9) * 0x10;
      do {
        local_2b8 = local_2b8 + 1;
        fVar90 = ((float)local_2b8 * fVar89) / (float)iVar75 + fVar90;
        if (fVar90 < 1.0) {
          iVar75 = *(int *)(this + 0x58);
          if (0 < iVar75) {
            lVar78 = 0;
            do {
              pfVar85 = (float *)(*(long *)(this + 0x50) + lVar78);
              *pfVar85 = *pfVar85 * fVar90;
              pfVar85[1] = pfVar85[1] * fVar90;
              pfVar85[2] = pfVar85[2] * fVar90;
              pfVar85[3] = pfVar85[3] * fVar90;
              lVar86 = *(long *)(this + 0x50) + lVar78;
              lVar78 = lVar78 + 0x90;
              *(float *)(lVar86 + 0x10) = *(float *)(lVar86 + 0x10) * fVar90;
              *(float *)(lVar86 + 0x14) = *(float *)(lVar86 + 0x14) * fVar90;
              *(float *)(lVar86 + 0x18) = *(float *)(lVar86 + 0x18) * fVar90;
              *(float *)(lVar86 + 0x1c) = *(float *)(lVar86 + 0x1c) * fVar90;
            } while (lVar78 != ((ulong)(iVar75 - 1) * 9 + 9) * 0x10);
            goto LAB_012b8ecd;
          }
          iVar75 = *(int *)(this + 0x48);
        }
        else {
LAB_012b8ecd:
          iVar75 = *(int *)(this + 0x48);
          if (0 < *(int *)(this + 0x58)) {
            lVar78 = 0;
            auVar94 = ZEXT816(0);
            lVar86 = ((ulong)(*(int *)(this + 0x58) - 1) * 9 + 9) * 0x10;
            do {
              while (lVar76 = *(long *)(this + 0x50) + lVar78, *(char *)(lVar76 + 0x80) != '\0') {
                lVar78 = lVar78 + 0x90;
                (**(code **)(*(long *)(*(long *)(lVar76 + 0x78) + 0x150) + 0x68))
                          (*(long *)(lVar76 + 0x78) + 0x150,&local_228);
                hkRotationf::set((hkRotationf *)local_1f8,(hkQuaternionf *)(lVar76 + 0x30));
                uVar6 = (undefined4)(local_1d8 >> 0x20);
                local_1a8 = CONCAT44(fStack_1e0,(float)uStack_1f0);
                uStack_1a0 = uStack_1d0;
                auVar24._4_8_ = in_XMM10._8_8_;
                auVar24._0_4_ = local_1e8;
                auVar162._0_8_ = auVar24._0_8_ << 0x20;
                auVar162._8_4_ = (int)local_1d8;
                auVar162._12_4_ = uVar6;
                local_1c8 = CONCAT44(local_1e8,local_1f8._0_4_);
                uStack_1c0 = local_1d8;
                in_XMM10._8_8_ = auVar162._8_8_;
                in_XMM10._0_8_ = CONCAT44(fStack_1e4,local_1f8._4_4_);
                uStack_1b0._0_4_ = (float)uVar6;
                local_1b8 = (undefined1  [8])CONCAT44(fStack_1e4,local_1f8._4_4_);
                unique0x10000ac5 = (int)((ulong)uStack_1d0 >> 0x20);
                hkMatrix3f::mul((hkMatrix3f *)&local_228,(hkMatrix3f *)&local_1c8);
                hkMatrix3f::mul((hkMatrix3f *)local_1f8,(hkMatrix3f *)&local_228);
                *(undefined1 (*) [8])(lVar76 + 0x40) = local_1f8;
                *(undefined8 *)(lVar76 + 0x48) = uStack_1f0;
                *(ulong *)(lVar76 + 0x50) = CONCAT44(fStack_1e4,local_1e8);
                *(ulong *)(lVar76 + 0x58) = CONCAT44(uStack_1dc,fStack_1e0);
                *(ulong *)(lVar76 + 0x60) = local_1d8;
                *(undefined8 *)(lVar76 + 0x68) = uStack_1d0;
                *(undefined4 *)(lVar76 + 0x70) = *(undefined4 *)(*(long *)(lVar76 + 0x78) + 0x22c);
                if (lVar78 == lVar86) goto LAB_012b902d;
              }
              lVar78 = lVar78 + 0x90;
              *(undefined1 (*) [16])(lVar76 + 0x40) = auVar94;
              *(undefined1 (*) [16])(lVar76 + 0x50) = auVar94;
              *(undefined1 (*) [16])(lVar76 + 0x60) = auVar94;
              *(undefined4 *)(lVar76 + 0x70) = 0;
            } while (lVar78 != lVar86);
          }
        }
LAB_012b902d:
        auVar94 = _DAT_014ebd80;
        if (0 < iVar75) {
          lVar86 = 0;
          lVar78 = ((ulong)(iVar75 - 1) * 5 + 5) * 0x50;
          do {
            while( true ) {
              lVar79 = *(long *)(this + 0x40) + lVar86;
              lVar76 = *(long *)(lVar79 + 0x10);
              if ((*(char *)(lVar76 + 0x80) != '\0') ||
                 (*(char *)(*(long *)(lVar79 + 0x18) + 0x80) != '\0')) break;
              *(undefined1 *)(lVar79 + 0x180) = 0;
LAB_012b9084:
              lVar86 = lVar86 + 400;
              if (lVar86 == lVar78) goto LAB_012b918c;
            }
            cVar68 = *(char *)(lVar79 + 0x17c);
            *(undefined1 *)(lVar79 + 0x180) = 1;
            *(undefined4 *)(lVar79 + 0xe0) = 0;
            *(undefined4 *)(lVar79 + 0xe4) = 0;
            *(undefined4 *)(lVar79 + 0xe8) = 0;
            *(undefined4 *)(lVar79 + 0xec) = 0;
            *(undefined4 *)(lVar79 + 0xd0) = 0;
            *(undefined4 *)(lVar79 + 0xd4) = 0;
            *(undefined4 *)(lVar79 + 0xd8) = 0;
            *(undefined4 *)(lVar79 + 0xdc) = 0;
            if (cVar68 != '\0') {
              fVar111 = *(float *)(lVar76 + 0x30);
              fVar119 = *(float *)(lVar76 + 0x34);
              fVar113 = *(float *)(lVar76 + 0x38);
              fVar115 = *(float *)(lVar76 + 0x3c);
              fVar117 = *(float *)(lVar79 + 0x20);
              fVar120 = *(float *)(lVar79 + 0x24);
              fVar91 = *(float *)(lVar79 + 0x28);
              fVar105 = *(float *)(lVar79 + 0x2c);
              fVar123 = fVar111 * fVar117;
              fVar124 = fVar119 * fVar120;
              fVar125 = fVar113 * fVar91;
              lVar16 = *(long *)(lVar79 + 0x18);
              auVar162 = *(undefined1 (*) [16])(lVar79 + 0x30);
              fVar90 = auVar162._0_4_;
              fVar112 = auVar162._4_4_;
              fVar147 = auVar162._8_4_;
              fVar109 = auVar162._12_4_;
              fVar107 = (fVar115 * fVar115 - (float)0x3f000000) * fVar117 +
                        (fVar125 + fVar124 + fVar123) * fVar111 +
                        (fVar91 * fVar119 - fVar113 * fVar120) * fVar115;
              fVar122 = (fVar115 * fVar115 - (float)0x3f000000) * fVar120 +
                        (fVar125 + fVar124 + fVar123) * fVar119 +
                        (fVar117 * fVar113 - fVar111 * fVar91) * fVar115;
              fVar111 = (fVar115 * fVar115 - (float)0x3f000000) * fVar91 +
                        (fVar125 + fVar124 + fVar123) * fVar113 +
                        (fVar120 * fVar111 - fVar119 * fVar117) * fVar115;
              fVar119 = (fVar115 * fVar115 - (float)0x3f000000) * fVar105 +
                        (fVar125 + fVar124 + fVar123) * fVar115 +
                        (fVar105 * fVar115 - fVar115 * fVar105) * fVar115;
              auVar133._0_4_ = fVar107 + fVar107 + *(float *)(lVar76 + 0x20);
              auVar133._4_4_ = fVar122 + fVar122 + *(float *)(lVar76 + 0x24);
              auVar133._8_4_ = fVar111 + fVar111 + *(float *)(lVar76 + 0x28);
              auVar133._12_4_ = fVar119 + fVar119 + *(float *)(lVar76 + 0x2c);
              *(undefined1 (*) [16])(lVar79 + 0x40) = auVar133;
              fVar111 = *(float *)(lVar16 + 0x30);
              fVar119 = *(float *)(lVar16 + 0x34);
              fVar113 = *(float *)(lVar16 + 0x38);
              fVar115 = *(float *)(lVar16 + 0x3c);
              fVar91 = fVar111 * fVar90;
              fVar105 = fVar119 * fVar112;
              fVar107 = fVar113 * fVar147;
              fVar117 = (fVar115 * fVar115 - (float)0x3f000000) * fVar90 +
                        (fVar107 + fVar105 + fVar91) * fVar111 +
                        (fVar147 * fVar119 - fVar113 * fVar112) * fVar115;
              fVar120 = (fVar115 * fVar115 - (float)0x3f000000) * fVar112 +
                        (fVar107 + fVar105 + fVar91) * fVar119 +
                        (fVar90 * fVar113 - fVar111 * fVar147) * fVar115;
              fVar90 = (fVar115 * fVar115 - (float)0x3f000000) * fVar147 +
                       (fVar107 + fVar105 + fVar91) * fVar113 +
                       (fVar112 * fVar111 - fVar119 * fVar90) * fVar115;
              fVar112 = (fVar115 * fVar115 - (float)0x3f000000) * fVar109 +
                        (fVar107 + fVar105 + fVar91) * fVar115 +
                        (fVar109 * fVar115 - fVar115 * fVar109) * fVar115;
              fVar109 = fVar117 + fVar117 + *(float *)(lVar16 + 0x20);
              fVar111 = fVar120 + fVar120 + *(float *)(lVar16 + 0x24);
              fVar119 = fVar90 + fVar90 + *(float *)(lVar16 + 0x28);
              fVar113 = fVar112 + fVar112 + *(float *)(lVar16 + 0x2c);
              *(float *)(lVar79 + 0x50) = fVar109;
              *(float *)(lVar79 + 0x54) = fVar111;
              *(float *)(lVar79 + 0x58) = fVar119;
              *(float *)(lVar79 + 0x5c) = fVar113;
              fVar90 = *(float *)(lVar76 + 0x24);
              fVar112 = *(float *)(lVar76 + 0x28);
              fVar147 = *(float *)(lVar76 + 0x2c);
              *(float *)(lVar79 + 0x60) = auVar133._0_4_ - *(float *)(lVar76 + 0x20);
              *(float *)(lVar79 + 100) = auVar133._4_4_ - fVar90;
              *(float *)(lVar79 + 0x68) = auVar133._8_4_ - fVar112;
              *(float *)(lVar79 + 0x6c) = auVar133._12_4_ - fVar147;
              auVar149._0_4_ = auVar133._0_4_ - *(float *)(lVar16 + 0x20);
              auVar149._4_4_ = auVar133._4_4_ - *(float *)(lVar16 + 0x24);
              auVar149._8_4_ = auVar133._8_4_ - *(float *)(lVar16 + 0x28);
              auVar149._12_4_ = auVar133._12_4_ - *(float *)(lVar16 + 0x2c);
              *(float *)(lVar79 + 0xd0) = fVar109 - auVar133._0_4_;
              *(float *)(lVar79 + 0xd4) = fVar111 - auVar133._4_4_;
              *(float *)(lVar79 + 0xd8) = fVar119 - auVar133._8_4_;
              *(float *)(lVar79 + 0xdc) = fVar113 - auVar133._12_4_;
              *(undefined1 (*) [16])(lVar79 + 0x70) = auVar149;
            }
            if (*(char *)(lVar79 + 0x17d) != '\0') {
              fVar90 = *(float *)(lVar76 + 0x30);
              fVar112 = *(float *)(lVar76 + 0x34);
              fVar147 = *(float *)(lVar76 + 0x38);
              fVar109 = *(float *)(lVar76 + 0x3c);
              fVar111 = *(float *)(lVar79 + 0x80);
              fVar119 = *(float *)(lVar79 + 0x84);
              fVar113 = *(float *)(lVar79 + 0x88);
              fVar115 = *(float *)(lVar79 + 0x8c);
              fVar125 = fVar90 * fVar111;
              fVar114 = fVar112 * fVar119;
              fVar116 = fVar147 * fVar113;
              lVar16 = *(long *)(lVar79 + 0x18);
              fVar117 = *(float *)(lVar16 + 0x30);
              fVar120 = *(float *)(lVar16 + 0x34);
              fVar91 = *(float *)(lVar16 + 0x38);
              fVar105 = *(float *)(lVar16 + 0x3c);
              fVar107 = *(float *)(lVar79 + 0x90);
              fVar122 = *(float *)(lVar79 + 0x94);
              fVar123 = *(float *)(lVar79 + 0x98);
              fVar124 = *(float *)(lVar79 + 0x9c);
              fVar131 = fVar117 * fVar107;
              fVar141 = fVar120 * fVar122;
              fVar142 = fVar91 * fVar123;
              fVar118 = (fVar109 * fVar109 - (float)0x3f000000) * fVar111 +
                        (fVar116 + fVar114 + fVar125) * fVar90 +
                        (fVar113 * fVar112 - fVar147 * fVar119) * fVar109;
              fVar121 = (fVar109 * fVar109 - (float)0x3f000000) * fVar119 +
                        (fVar116 + fVar114 + fVar125) * fVar112 +
                        (fVar111 * fVar147 - fVar90 * fVar113) * fVar109;
              fVar111 = (fVar109 * fVar109 - (float)0x3f000000) * fVar113 +
                        (fVar116 + fVar114 + fVar125) * fVar147 +
                        (fVar119 * fVar90 - fVar112 * fVar111) * fVar109;
              fVar119 = (fVar109 * fVar109 - (float)0x3f000000) * fVar115 +
                        (fVar116 + fVar114 + fVar125) * fVar109 +
                        (fVar115 * fVar109 - fVar109 * fVar115) * fVar109;
              fVar118 = fVar118 + fVar118;
              fVar121 = fVar121 + fVar121;
              fVar111 = fVar111 + fVar111;
              fVar119 = fVar119 + fVar119;
              fVar90 = (fVar105 * fVar105 - (float)0x3f000000) * fVar107 +
                       (fVar142 + fVar141 + fVar131) * fVar117 +
                       (fVar123 * fVar120 - fVar91 * fVar122) * fVar105;
              fVar112 = (fVar105 * fVar105 - (float)0x3f000000) * fVar122 +
                        (fVar142 + fVar141 + fVar131) * fVar120 +
                        (fVar107 * fVar91 - fVar117 * fVar123) * fVar105;
              fVar147 = (fVar105 * fVar105 - (float)0x3f000000) * fVar123 +
                        (fVar142 + fVar141 + fVar131) * fVar91 +
                        (fVar122 * fVar117 - fVar120 * fVar107) * fVar105;
              fVar109 = (fVar105 * fVar105 - (float)0x3f000000) * fVar124 +
                        (fVar142 + fVar141 + fVar131) * fVar105 +
                        (fVar124 * fVar105 - fVar105 * fVar124) * fVar105;
              fVar90 = fVar90 + fVar90;
              fVar112 = fVar112 + fVar112;
              fVar147 = fVar147 + fVar147;
              fVar109 = fVar109 + fVar109;
              fVar115 = fVar112 * fVar118 - fVar121 * fVar90;
              fVar117 = fVar147 * fVar121 - fVar111 * fVar112;
              fVar120 = fVar90 * fVar111 - fVar118 * fVar147;
              fVar91 = fVar109 * fVar119 - fVar119 * fVar109;
              *(float *)(lVar79 + 0xe0) = fVar117;
              *(float *)(lVar79 + 0xe4) = fVar120;
              *(float *)(lVar79 + 0xe8) = fVar115;
              *(float *)(lVar79 + 0xec) = fVar91;
              fVar109 = fVar117 * fVar117;
              fVar119 = fVar120 * fVar120;
              fVar113 = fVar115 * fVar115;
              auVar144._0_4_ = fVar113 + fVar119 + fVar109;
              auVar144._4_4_ = fVar113 + fVar119 + fVar109;
              auVar144._8_4_ = fVar113 + fVar119 + fVar109;
              auVar144._12_4_ = fVar113 + fVar119 + fVar109;
              if (auVar144._0_4_ <= 0.0) {
                *(undefined4 *)(lVar79 + 0xe0) = 0;
                *(undefined4 *)(lVar79 + 0xe4) = 0;
                *(undefined4 *)(lVar79 + 0xe8) = 0;
                *(undefined4 *)(lVar79 + 0xec) = 0;
              }
              else {
                fVar90 = fVar90 * fVar118;
                fVar112 = fVar112 * fVar121;
                fVar147 = fVar147 * fVar111;
                fVar109 = fVar147 + fVar112 + fVar90;
                fVar111 = fVar147 + fVar112 + fVar90;
                fVar119 = fVar147 + fVar112 + fVar90;
                fVar147 = fVar147 + fVar112 + fVar90;
                auVar138._0_8_ = CONCAT44(fVar111,fVar109) & 0x7fffffff7fffffff;
                auVar138._8_4_ = ABS(fVar119);
                auVar138._12_4_ = ABS(fVar147);
                auVar162 = minps(auVar138,hkMath::hkSse_floatOne);
                fVar107 = auVar162._0_4_;
                fVar122 = auVar162._4_4_;
                fVar123 = auVar162._8_4_;
                fVar124 = auVar162._12_4_;
                uVar92 = -(uint)((float)0x3f000000 < fVar107);
                uVar106 = -(uint)((float)0x3f000000 < fVar122);
                uVar108 = -(uint)((float)0x3f000000 < fVar123);
                uVar110 = -(uint)((float)0x3f000000 < fVar124);
                auVar151._0_4_ = (hkMath::hkSse_floatOne._0_4_ - fVar107) * (float)0x3f000000;
                auVar151._4_4_ = (hkMath::hkSse_floatOne._4_4_ - fVar122) * (float)0x3f000000;
                auVar151._8_4_ = (hkMath::hkSse_floatOne._8_4_ - fVar123) * (float)0x3f000000;
                auVar151._12_4_ = (hkMath::hkSse_floatOne._12_4_ - fVar124) * (float)0x3f000000;
                auVar162 = sqrtps(in_XMM10,auVar151);
                fVar90 = (float)(~uVar92 & (uint)(fVar107 * fVar107) | uVar92 & (uint)auVar151._0_4_
                                );
                fVar112 = (float)(~uVar106 & (uint)(fVar122 * fVar122) |
                                 uVar106 & (uint)auVar151._4_4_);
                fVar113 = (float)(~uVar108 & (uint)(fVar123 * fVar123) |
                                 uVar108 & (uint)auVar151._8_4_);
                fVar105 = (float)(~uVar110 & (uint)(fVar124 * fVar124) |
                                 uVar110 & (uint)auVar151._12_4_);
                auVar157._0_4_ = ~uVar92 & (uint)fVar107;
                auVar157._4_4_ = ~uVar106 & (uint)fVar122;
                auVar157._8_4_ = ~uVar108 & (uint)fVar123;
                auVar157._12_4_ = ~uVar110 & (uint)fVar124;
                in_XMM10._0_4_ = (float)(auVar162._0_4_ & uVar92);
                in_XMM10._4_4_ = (float)(auVar162._4_4_ & uVar106);
                in_XMM10._8_4_ = (float)(auVar162._8_4_ & uVar108);
                in_XMM10._12_4_ = (float)(auVar162._12_4_ & uVar110);
                auVar157 = auVar157 | in_XMM10;
                fVar90 = ((((fVar90 * 0.0421632 + 0.024181312) * fVar90 + 0.045470025) * fVar90 +
                          0.074953005) * fVar90 + 0.16666752) * fVar90 * auVar157._0_4_ +
                         auVar157._0_4_;
                fVar112 = ((((fVar112 * 0.0421632 + 0.024181312) * fVar112 + 0.045470025) * fVar112
                           + 0.074953005) * fVar112 + 0.16666752) * fVar112 * auVar157._4_4_ +
                          auVar157._4_4_;
                fVar113 = ((((fVar113 * 0.0421632 + 0.024181312) * fVar113 + 0.045470025) * fVar113
                           + 0.074953005) * fVar113 + 0.16666752) * fVar113 * auVar157._8_4_ +
                          auVar157._8_4_;
                fVar105 = ((((fVar105 * 0.0421632 + 0.024181312) * fVar105 + 0.045470025) * fVar105
                           + 0.074953005) * fVar105 + 0.16666752) * fVar105 * auVar157._12_4_ +
                          auVar157._12_4_;
                auVar152._0_4_ = (uint)(hkMath::hkSse_piOver2._0_4_ - (fVar90 + fVar90)) & uVar92;
                auVar152._4_4_ = (uint)(hkMath::hkSse_piOver2._4_4_ - (fVar112 + fVar112)) & uVar106
                ;
                auVar152._8_4_ = (uint)(hkMath::hkSse_piOver2._8_4_ - (fVar113 + fVar113)) & uVar108
                ;
                auVar152._12_4_ =
                     (uint)(hkMath::hkSse_piOver2._12_4_ - (fVar105 + fVar105)) & uVar110;
                auVar156._0_4_ = ~uVar92 & (uint)fVar90;
                auVar156._4_4_ = ~uVar106 & (uint)fVar112;
                auVar156._8_4_ = ~uVar108 & (uint)fVar113;
                auVar156._12_4_ = ~uVar110 & (uint)fVar105;
                auVar156 = auVar156 | auVar152;
                auVar128._0_4_ =
                     (float)((~-(uint)(fVar107 < 0.0001) & auVar156._0_4_ |
                             (uint)fVar107 & -(uint)(fVar107 < 0.0001)) ^ (uint)fVar109 & 0x80000000
                            );
                auVar128._4_4_ =
                     (float)((~-(uint)(fVar122 < 0.0001) & auVar156._4_4_ |
                             (uint)fVar122 & -(uint)(fVar122 < 0.0001)) ^ (uint)fVar111 & 0x80000000
                            );
                auVar128._8_4_ =
                     (float)((~-(uint)(fVar123 < 0.0001) & auVar156._8_4_ |
                             (uint)fVar123 & -(uint)(fVar123 < 0.0001)) ^ (uint)fVar119 & 0x80000000
                            );
                auVar128._12_4_ =
                     (float)((~-(uint)(fVar124 < 0.0001) & auVar156._12_4_ |
                             (uint)fVar124 & -(uint)(fVar124 < 0.0001)) ^ (uint)fVar147 & 0x80000000
                            );
                auVar162 = rsqrtps(auVar128,auVar144);
                fVar90 = auVar162._0_4_;
                fVar112 = auVar162._4_4_;
                fVar147 = auVar162._8_4_;
                fVar109 = auVar162._12_4_;
                auVar102._0_4_ =
                     (hkMath::hkSse_piOver2._0_4_ - auVar128._0_4_) *
                     fVar90 * (float)0x3f000000 *
                     ((float)0x40400000 - auVar144._0_4_ * fVar90 * fVar90) * fVar117;
                auVar102._4_4_ =
                     (hkMath::hkSse_piOver2._4_4_ - auVar128._4_4_) *
                     fVar112 * (float)0x3f000000 *
                     ((float)0x40400000 - auVar144._4_4_ * fVar112 * fVar112) * fVar120;
                auVar102._8_4_ =
                     (hkMath::hkSse_piOver2._8_4_ - auVar128._8_4_) *
                     fVar147 * (float)0x3f000000 *
                     ((float)0x40400000 - auVar144._8_4_ * fVar147 * fVar147) * fVar115;
                auVar102._12_4_ =
                     (hkMath::hkSse_piOver2._12_4_ - auVar128._12_4_) *
                     fVar109 * (float)0x3f000000 *
                     ((float)0x40400000 - auVar144._12_4_ * fVar109 * fVar109) * fVar91;
                *(undefined1 (*) [16])(lVar79 + 0xe0) = auVar102;
              }
            }
            if (*(char *)(lVar79 + 0x17e) != '\0') {
              fVar111 = *(float *)(lVar76 + 0x30);
              fVar119 = *(float *)(lVar76 + 0x34);
              fVar113 = *(float *)(lVar76 + 0x38);
              fVar115 = *(float *)(lVar76 + 0x3c);
              fVar117 = *(float *)(lVar79 + 0xa0);
              fVar120 = *(float *)(lVar79 + 0xa4);
              fVar91 = *(float *)(lVar79 + 0xa8);
              fVar105 = *(float *)(lVar79 + 0xac);
              fVar121 = fVar111 * fVar117;
              fVar131 = fVar119 * fVar120;
              fVar141 = fVar113 * fVar91;
              lVar76 = *(long *)(lVar79 + 0x18);
              fVar90 = g_vectorfConstants._288_4_;
              fVar112 = g_vectorfConstants._292_4_;
              fVar147 = g_vectorfConstants._296_4_;
              fVar109 = g_vectorfConstants._300_4_;
              fVar167 = fVar115 * fVar115 - fVar90;
              fVar169 = fVar115 * fVar115 - fVar112;
              fVar171 = fVar115 * fVar115 - fVar147;
              fVar160 = fVar115 * fVar115 - fVar109;
              fVar107 = *(float *)(lVar79 + 0xb0);
              fVar122 = *(float *)(lVar79 + 0xb4);
              fVar123 = *(float *)(lVar79 + 0xb8);
              fVar124 = *(float *)(lVar79 + 0xbc);
              fVar125 = *(float *)(lVar76 + 0x30);
              fVar114 = *(float *)(lVar76 + 0x34);
              fVar116 = *(float *)(lVar76 + 0x38);
              fVar118 = *(float *)(lVar76 + 0x3c);
              in_XMM10._4_4_ = fVar118;
              in_XMM10._0_4_ = fVar118;
              in_XMM10._8_4_ = fVar118;
              in_XMM10._12_4_ = fVar118;
              fVar142 = fVar167 * fVar117 + (fVar141 + fVar131 + fVar121) * fVar111 +
                        (fVar91 * fVar119 - fVar120 * fVar113) * fVar115;
              fVar143 = fVar169 * fVar120 + (fVar141 + fVar131 + fVar121) * fVar119 +
                        (fVar117 * fVar113 - fVar91 * fVar111) * fVar115;
              fVar165 = fVar171 * fVar91 + (fVar141 + fVar131 + fVar121) * fVar113 +
                        (fVar120 * fVar111 - fVar117 * fVar119) * fVar115;
              fVar131 = fVar160 * fVar105 + (fVar141 + fVar131 + fVar121) * fVar115 +
                        (fVar105 * fVar115 - fVar105 * fVar115) * fVar115;
              fVar117 = fVar125 * fVar107;
              fVar120 = fVar114 * fVar122;
              fVar91 = fVar116 * fVar123;
              fVar142 = fVar142 + fVar142;
              fVar143 = fVar143 + fVar143;
              fVar165 = fVar165 + fVar165;
              fVar131 = fVar131 + fVar131;
              fVar105 = (fVar118 * fVar118 - fVar90) * fVar107 +
                        (fVar91 + fVar120 + fVar117) * fVar125 +
                        (fVar123 * fVar114 - fVar116 * fVar122) * fVar118;
              fVar121 = (fVar118 * fVar118 - fVar112) * fVar122 +
                        (fVar91 + fVar120 + fVar117) * fVar114 +
                        (fVar107 * fVar116 - fVar125 * fVar123) * fVar118;
              fVar107 = (fVar118 * fVar118 - fVar147) * fVar123 +
                        (fVar91 + fVar120 + fVar117) * fVar116 +
                        (fVar122 * fVar125 - fVar114 * fVar107) * fVar118;
              fVar117 = (fVar118 * fVar118 - fVar109) * fVar124 +
                        (fVar91 + fVar120 + fVar117) * fVar118 +
                        (fVar124 * fVar118 - fVar118 * fVar124) * fVar118;
              fVar105 = fVar105 + fVar105;
              fVar121 = fVar121 + fVar121;
              fVar107 = fVar107 + fVar107;
              fVar117 = fVar117 + fVar117;
              if (*(char *)(lVar79 + 0x17f) == '\0') {
                fVar120 = *(float *)(lVar79 + 0xc0);
                fVar91 = *(float *)(lVar79 + 0xc4);
                fVar122 = *(float *)(lVar79 + 200);
                fVar123 = *(float *)(lVar79 + 0xcc);
                fVar124 = fVar111 * fVar120;
                fVar125 = fVar119 * fVar91;
                fVar114 = fVar113 * fVar122;
                in_XMM10._4_4_ = fVar124;
                in_XMM10._0_4_ = fVar124;
                in_XMM10._8_4_ = fVar124;
                in_XMM10._12_4_ = fVar124;
                fVar116 = fVar167 * fVar120 + (fVar114 + fVar125 + fVar124) * fVar111 +
                          (fVar122 * fVar119 - fVar91 * fVar113) * fVar115;
                fVar118 = fVar169 * fVar91 + (fVar114 + fVar125 + fVar124) * fVar119 +
                          (fVar120 * fVar113 - fVar122 * fVar111) * fVar115;
                fVar111 = fVar171 * fVar122 + (fVar114 + fVar125 + fVar124) * fVar113 +
                          (fVar91 * fVar111 - fVar120 * fVar119) * fVar115;
                fVar119 = fVar160 * fVar123 + (fVar114 + fVar125 + fVar124) * fVar115 +
                          (fVar123 * fVar115 - fVar123 * fVar115) * fVar115;
                auVar158._0_4_ = fVar116 + fVar116;
                auVar158._4_4_ = fVar118 + fVar118;
                auVar158._8_4_ = fVar111 + fVar111;
                auVar158._12_4_ = fVar119 + fVar119;
                _local_1f8 = auVar158;
                hkQuaternionf::setAxisAngle
                          ((hkQuaternionf *)&local_1c8,(hkVector4f *)local_1f8,
                           -*(float *)(lVar79 + 0x174));
                fVar111 = (float)local_1c8 * fVar105;
                fVar119 = local_1c8._4_4_ * fVar121;
                fVar113 = (float)uStack_1c0 * fVar107;
                fVar90 = (uStack_1c0._4_4_ * uStack_1c0._4_4_ - fVar90) * fVar105 +
                         (fVar113 + fVar119 + fVar111) * (float)local_1c8 +
                         (fVar107 * local_1c8._4_4_ - (float)uStack_1c0 * fVar121) *
                         uStack_1c0._4_4_;
                fVar112 = (uStack_1c0._4_4_ * uStack_1c0._4_4_ - fVar112) * fVar121 +
                          (fVar113 + fVar119 + fVar111) * local_1c8._4_4_ +
                          (fVar105 * (float)uStack_1c0 - (float)local_1c8 * fVar107) *
                          uStack_1c0._4_4_;
                fVar147 = (uStack_1c0._4_4_ * uStack_1c0._4_4_ - fVar147) * fVar107 +
                          (fVar113 + fVar119 + fVar111) * (float)uStack_1c0 +
                          (fVar121 * (float)local_1c8 - local_1c8._4_4_ * fVar105) *
                          uStack_1c0._4_4_;
                fVar109 = (uStack_1c0._4_4_ * uStack_1c0._4_4_ - fVar109) * fVar117 +
                          (fVar113 + fVar119 + fVar111) * uStack_1c0._4_4_ +
                          (fVar117 * uStack_1c0._4_4_ - uStack_1c0._4_4_ * fVar117) *
                          uStack_1c0._4_4_;
                fVar90 = fVar90 + fVar90;
                fVar112 = fVar112 + fVar112;
                fVar147 = fVar147 + fVar147;
                fVar109 = fVar109 + fVar109;
                uStack_1f0._0_4_ = fVar112 * fVar142 - fVar143 * fVar90;
                local_1f8._0_4_ = fVar147 * fVar143 - fVar165 * fVar112;
                local_1f8._4_4_ = fVar90 * fVar165 - fVar142 * fVar147;
                uStack_1f0._4_4_ = fVar109 * fVar131 - fVar131 * fVar109;
                fVar109 = (float)local_1f8._0_4_ * (float)local_1f8._0_4_;
                fVar119 = (float)local_1f8._4_4_ * (float)local_1f8._4_4_;
                fVar115 = (float)uStack_1f0 * (float)uStack_1f0;
                fVar111 = fVar115 + fVar119 + fVar109;
                fVar113 = fVar115 + fVar119 + fVar109;
                fVar117 = fVar115 + fVar119 + fVar109;
                fVar115 = fVar115 + fVar119 + fVar109;
                if (0.0 < fVar111) {
                  fVar90 = fVar90 * fVar142;
                  fVar112 = fVar112 * fVar143;
                  fVar147 = fVar147 * fVar165;
                  fVar120 = fVar147 + fVar112 + fVar90;
                  fVar91 = fVar147 + fVar112 + fVar90;
                  fVar109 = fVar147 + fVar112 + fVar90;
                  fVar147 = fVar147 + fVar112 + fVar90;
                  auVar139._0_8_ = CONCAT44(fVar91,fVar120) & 0x7fffffff7fffffff;
                  auVar139._8_4_ = ABS(fVar109);
                  auVar139._12_4_ = ABS(fVar147);
                  in_XMM10._0_8_ = CONCAT44(fVar91,fVar120) & 0x8000000080000000;
                  in_XMM10._8_4_ = (float)((uint)fVar109 & 0x80000000);
                  in_XMM10._12_4_ = (float)((uint)fVar147 & 0x80000000);
                  auVar162 = minps(auVar139,hkMath::hkSse_floatOne);
                  fVar112 = hkMath::hkSse_floatHalf._0_4_;
                  fVar147 = hkMath::hkSse_floatHalf._4_4_;
                  fVar109 = hkMath::hkSse_floatHalf._8_4_;
                  fVar119 = hkMath::hkSse_floatHalf._12_4_;
                  fVar123 = auVar162._0_4_;
                  fVar124 = auVar162._4_4_;
                  fVar125 = auVar162._8_4_;
                  fVar114 = auVar162._12_4_;
                  uVar92 = -(uint)(fVar112 < fVar123);
                  uVar106 = -(uint)(fVar147 < fVar124);
                  uVar108 = -(uint)(fVar109 < fVar125);
                  uVar110 = -(uint)(fVar119 < fVar114);
                  auVar129._0_4_ = (hkMath::hkSse_floatOne._0_4_ - fVar123) * fVar112;
                  auVar129._4_4_ = (hkMath::hkSse_floatOne._4_4_ - fVar124) * fVar147;
                  auVar129._8_4_ = (hkMath::hkSse_floatOne._8_4_ - fVar125) * fVar109;
                  auVar129._12_4_ = (hkMath::hkSse_floatOne._12_4_ - fVar114) * fVar119;
                  auVar162 = sqrtps(auVar158,auVar129);
                  fVar90 = (float)(~uVar92 & (uint)(fVar123 * fVar123) |
                                  uVar92 & (uint)auVar129._0_4_);
                  fVar105 = (float)(~uVar106 & (uint)(fVar124 * fVar124) |
                                   uVar106 & (uint)auVar129._4_4_);
                  fVar107 = (float)(~uVar108 & (uint)(fVar125 * fVar125) |
                                   uVar108 & (uint)auVar129._8_4_);
                  fVar122 = (float)(~uVar110 & (uint)(fVar114 * fVar114) |
                                   uVar110 & (uint)auVar129._12_4_);
                  auVar153._0_4_ = ~uVar92 & (uint)fVar123;
                  auVar153._4_4_ = ~uVar106 & (uint)fVar124;
                  auVar153._8_4_ = ~uVar108 & (uint)fVar125;
                  auVar153._12_4_ = ~uVar110 & (uint)fVar114;
                  auVar159._0_4_ = auVar162._0_4_ & uVar92;
                  auVar159._4_4_ = auVar162._4_4_ & uVar106;
                  auVar159._8_4_ = auVar162._8_4_ & uVar108;
                  auVar159._12_4_ = auVar162._12_4_ & uVar110;
                  auVar153 = auVar153 | auVar159;
                  fVar90 = ((((fVar90 * 0.0421632 + 0.024181312) * fVar90 + 0.045470025) * fVar90 +
                            0.074953005) * fVar90 + 0.16666752) * fVar90 * auVar153._0_4_ +
                           auVar153._0_4_;
                  fVar105 = ((((fVar105 * 0.0421632 + 0.024181312) * fVar105 + 0.045470025) *
                              fVar105 + 0.074953005) * fVar105 + 0.16666752) * fVar105 *
                            auVar153._4_4_ + auVar153._4_4_;
                  fVar107 = ((((fVar107 * 0.0421632 + 0.024181312) * fVar107 + 0.045470025) *
                              fVar107 + 0.074953005) * fVar107 + 0.16666752) * fVar107 *
                            auVar153._8_4_ + auVar153._8_4_;
                  fVar122 = ((((fVar122 * 0.0421632 + 0.024181312) * fVar122 + 0.045470025) *
                              fVar122 + 0.074953005) * fVar122 + 0.16666752) * fVar122 *
                            auVar153._12_4_ + auVar153._12_4_;
                  auVar154._0_4_ = (uint)((float)0x3fc90fdb - (fVar90 + fVar90)) & uVar92;
                  auVar154._4_4_ = (uint)((float)0x3fc90fdb - (fVar105 + fVar105)) & uVar106;
                  auVar154._8_4_ = (uint)((float)0x3fc90fdb - (fVar107 + fVar107)) & uVar108;
                  auVar154._12_4_ = (uint)((float)0x3fc90fdb - (fVar122 + fVar122)) & uVar110;
                  auVar146._0_4_ = ~uVar92 & (uint)fVar90;
                  auVar146._4_4_ = ~uVar106 & (uint)fVar105;
                  auVar146._8_4_ = ~uVar108 & (uint)fVar107;
                  auVar146._12_4_ = ~uVar110 & (uint)fVar122;
                  auVar146 = auVar146 | auVar154;
                  fVar90 = *(float *)(lVar79 + 0x170);
                  auVar140._4_4_ = fVar90;
                  auVar140._0_4_ = fVar90;
                  auVar140._8_4_ = fVar90;
                  auVar140._12_4_ = fVar90;
                  auVar130._0_4_ =
                       ((float)0x3fc90fdb -
                       (float)((~-(uint)(fVar123 < 0.0001) & auVar146._0_4_ |
                               (uint)fVar123 & -(uint)(fVar123 < 0.0001)) ^
                              (uint)fVar120 & 0x80000000)) - fVar90;
                  auVar130._4_4_ =
                       ((float)0x3fc90fdb -
                       (float)((~-(uint)(fVar124 < 0.0001) & auVar146._4_4_ |
                               (uint)fVar124 & -(uint)(fVar124 < 0.0001)) ^
                              (uint)fVar91 & 0x80000000)) - fVar90;
                  auVar130._8_4_ =
                       ((float)0x3fc90fdb -
                       (float)((~-(uint)(fVar125 < 0.0001) & auVar146._8_4_ |
                               (uint)fVar125 & -(uint)(fVar125 < 0.0001)) ^ (uint)in_XMM10._8_4_)) -
                       fVar90;
                  auVar130._12_4_ =
                       ((float)0x3fc90fdb -
                       (float)((~-(uint)(fVar114 < 0.0001) & auVar146._12_4_ |
                               (uint)fVar114 & -(uint)(fVar114 < 0.0001)) ^ (uint)in_XMM10._12_4_))
                       - fVar90;
                  auVar23._4_4_ = fVar113;
                  auVar23._0_4_ = fVar111;
                  auVar23._8_4_ = fVar117;
                  auVar23._12_4_ = fVar115;
                  auVar133 = rsqrtps(auVar140,auVar23);
                  auVar162 = maxps(auVar130,(undefined1  [16])g_vectorfConstants._32_16_);
                  fVar90 = auVar133._0_4_;
                  fVar120 = auVar133._4_4_;
                  fVar91 = auVar133._8_4_;
                  fVar105 = auVar133._12_4_;
                  *(float *)(lVar79 + 0x178) = auVar162._0_4_;
                  auVar103._0_4_ =
                       fVar112 * fVar90 * ((float)0x40400000 - fVar111 * fVar90 * fVar90) *
                       auVar162._0_4_ * (float)local_1f8._0_4_ + *(float *)(lVar79 + 0xe0);
                  auVar103._4_4_ =
                       fVar147 * fVar120 * ((float)0x40400000 - fVar113 * fVar120 * fVar120) *
                       auVar162._4_4_ * (float)local_1f8._4_4_ + *(float *)(lVar79 + 0xe4);
                  auVar103._8_4_ =
                       fVar109 * fVar91 * ((float)0x40400000 - fVar117 * fVar91 * fVar91) *
                       auVar162._8_4_ * (float)uStack_1f0 + *(float *)(lVar79 + 0xe8);
                  auVar103._12_4_ =
                       fVar119 * fVar105 * ((float)0x40400000 - fVar115 * fVar105 * fVar105) *
                       auVar162._12_4_ * uStack_1f0._4_4_ + *(float *)(lVar79 + 0xec);
                  *(undefined1 (*) [16])(lVar79 + 0xe0) = auVar103;
                }
                cVar68 = *(char *)(lVar79 + 0x17c);
              }
              else {
                fVar109 = fVar121 * fVar142 - fVar143 * fVar105;
                fVar111 = fVar107 * fVar143 - fVar165 * fVar121;
                fVar119 = fVar105 * fVar165 - fVar142 * fVar107;
                fVar90 = fVar111 * fVar111;
                fVar112 = fVar119 * fVar119;
                fVar147 = fVar109 * fVar109;
                auVar137._0_4_ = fVar147 + fVar112 + fVar90;
                auVar137._4_4_ = fVar147 + fVar112 + fVar90;
                auVar137._8_4_ = fVar147 + fVar112 + fVar90;
                auVar137._12_4_ = fVar147 + fVar112 + fVar90;
                if (0.0 < auVar137._0_4_) {
                  fVar105 = fVar105 * fVar142;
                  fVar121 = fVar121 * fVar143;
                  fVar107 = fVar107 * fVar165;
                  fVar122 = fVar107 + fVar121 + fVar105;
                  fVar123 = fVar107 + fVar121 + fVar105;
                  fVar124 = fVar107 + fVar121 + fVar105;
                  fVar107 = fVar107 + fVar121 + fVar105;
                  auVar145._0_8_ = CONCAT44(fVar123,fVar122) & 0x7fffffff7fffffff;
                  auVar145._8_4_ = ABS(fVar124);
                  auVar145._12_4_ = ABS(fVar107);
                  auVar162 = minps(auVar145,hkMath::hkSse_floatOne);
                  fVar112 = hkMath::hkSse_floatHalf._0_4_;
                  fVar147 = hkMath::hkSse_floatHalf._4_4_;
                  fVar113 = hkMath::hkSse_floatHalf._8_4_;
                  fVar115 = hkMath::hkSse_floatHalf._12_4_;
                  fVar121 = auVar162._0_4_;
                  fVar141 = auVar162._4_4_;
                  fVar142 = auVar162._8_4_;
                  fVar143 = auVar162._12_4_;
                  local_3d8._0_4_ = auVar94._0_4_;
                  local_3d8._4_4_ = auVar94._4_4_;
                  uStack_3d0._0_4_ = auVar94._8_4_;
                  uStack_3d0._4_4_ = auVar94._12_4_;
                  uVar92 = -(uint)(fVar112 < fVar121);
                  uVar106 = -(uint)(fVar147 < fVar141);
                  uVar108 = -(uint)(fVar113 < fVar142);
                  uVar110 = -(uint)(fVar115 < fVar143);
                  auVar126._0_4_ = (hkMath::hkSse_floatOne._0_4_ - fVar121) * fVar112;
                  auVar126._4_4_ = (hkMath::hkSse_floatOne._4_4_ - fVar141) * fVar147;
                  auVar126._8_4_ = (hkMath::hkSse_floatOne._8_4_ - fVar142) * fVar113;
                  auVar126._12_4_ = (hkMath::hkSse_floatOne._12_4_ - fVar143) * fVar115;
                  auVar162 = sqrtps(in_XMM10,auVar126);
                  fVar125 = (float)(~uVar92 & (uint)(fVar121 * fVar121) |
                                   uVar92 & (uint)auVar126._0_4_);
                  fVar114 = (float)(~uVar106 & (uint)(fVar141 * fVar141) |
                                   uVar106 & (uint)auVar126._4_4_);
                  fVar116 = (float)(~uVar108 & (uint)(fVar142 * fVar142) |
                                   uVar108 & (uint)auVar126._8_4_);
                  fVar118 = (float)(~uVar110 & (uint)(fVar143 * fVar143) |
                                   uVar110 & (uint)auVar126._12_4_);
                  fVar90 = (float)(~uVar92 & (uint)fVar121 | auVar162._0_4_ & uVar92);
                  fVar120 = (float)(~uVar106 & (uint)fVar141 | auVar162._4_4_ & uVar106);
                  fVar91 = (float)(~uVar108 & (uint)fVar142 | auVar162._8_4_ & uVar108);
                  fVar105 = (float)(~uVar110 & (uint)fVar143 | auVar162._12_4_ & uVar110);
                  fVar90 = ((((fVar125 * 0.0421632 + 0.024181312) * fVar125 + 0.045470025) * fVar125
                            + 0.074953005) * fVar125 + 0.16666752) * fVar125 * fVar90 + fVar90;
                  fVar120 = ((((fVar114 * 0.0421632 + 0.024181312) * fVar114 + 0.045470025) *
                              fVar114 + 0.074953005) * fVar114 + 0.16666752) * fVar114 * fVar120 +
                            fVar120;
                  fVar91 = ((((fVar116 * 0.0421632 + 0.024181312) * fVar116 + 0.045470025) * fVar116
                            + 0.074953005) * fVar116 + 0.16666752) * fVar116 * fVar91 + fVar91;
                  fVar105 = ((((fVar118 * 0.0421632 + 0.024181312) * fVar118 + 0.045470025) *
                              fVar118 + 0.074953005) * fVar118 + 0.16666752) * fVar118 * fVar105 +
                            fVar105;
                  in_XMM10._0_4_ = (float)0x3fc90fdb - (fVar90 + fVar90);
                  in_XMM10._4_4_ = (float)0x3fc90fdb - (fVar120 + fVar120);
                  in_XMM10._8_4_ = (float)0x3fc90fdb - (fVar91 + fVar91);
                  in_XMM10._12_4_ = (float)0x3fc90fdb - (fVar105 + fVar105);
                  auVar155._0_4_ = (uint)in_XMM10._0_4_ & uVar92;
                  auVar155._4_4_ = (uint)in_XMM10._4_4_ & uVar106;
                  auVar155._8_4_ = (uint)in_XMM10._8_4_ & uVar108;
                  auVar155._12_4_ = (uint)in_XMM10._12_4_ & uVar110;
                  auVar150._0_4_ = ~uVar92 & (uint)fVar90;
                  auVar150._4_4_ = ~uVar106 & (uint)fVar120;
                  auVar150._8_4_ = ~uVar108 & (uint)fVar91;
                  auVar150._12_4_ = ~uVar110 & (uint)fVar105;
                  auVar150 = auVar150 | auVar155;
                  fVar90 = *(float *)(lVar79 + 0x170);
                  auVar101._4_4_ = fVar90;
                  auVar101._0_4_ = fVar90;
                  auVar101._8_4_ = fVar90;
                  auVar101._12_4_ = fVar90;
                  auVar127._0_4_ =
                       ((float)0x3fc90fdb -
                       (float)((~-(uint)(fVar121 < (float)local_3d8) & auVar150._0_4_ |
                               (uint)fVar121 & -(uint)(fVar121 < (float)local_3d8)) ^
                              (uint)fVar122 & 0x80000000)) - fVar90;
                  auVar127._4_4_ =
                       ((float)0x3fc90fdb -
                       (float)((~-(uint)(fVar141 < local_3d8._4_4_) & auVar150._4_4_ |
                               (uint)fVar141 & -(uint)(fVar141 < local_3d8._4_4_)) ^
                              (uint)fVar123 & 0x80000000)) - fVar90;
                  auVar127._8_4_ =
                       ((float)0x3fc90fdb -
                       (float)((~-(uint)(fVar142 < (float)uStack_3d0) & auVar150._8_4_ |
                               (uint)fVar142 & -(uint)(fVar142 < (float)uStack_3d0)) ^
                              (uint)fVar124 & 0x80000000)) - fVar90;
                  auVar127._12_4_ =
                       ((float)0x3fc90fdb -
                       (float)((~-(uint)(fVar143 < uStack_3d0._4_4_) & auVar150._12_4_ |
                               (uint)fVar143 & -(uint)(fVar143 < uStack_3d0._4_4_)) ^
                              (uint)fVar107 & 0x80000000)) - fVar90;
                  auVar162 = rsqrtps(auVar101,auVar137);
                  auVar133 = maxps(auVar127,(undefined1  [16])g_vectorfConstants._32_16_);
                  fVar90 = auVar162._0_4_;
                  fVar120 = auVar162._4_4_;
                  fVar91 = auVar162._8_4_;
                  fVar105 = auVar162._12_4_;
                  *(float *)(lVar79 + 0x178) = auVar133._0_4_;
                  *(float *)(lVar79 + 0xe0) =
                       fVar112 * fVar90 * ((float)0x40400000 - auVar137._0_4_ * fVar90 * fVar90) *
                       auVar133._0_4_ * fVar111 + *(float *)(lVar79 + 0xe0);
                  *(float *)(lVar79 + 0xe4) =
                       fVar147 * fVar120 * ((float)0x40400000 - auVar137._4_4_ * fVar120 * fVar120)
                       * auVar133._4_4_ * fVar119 + *(float *)(lVar79 + 0xe4);
                  *(float *)(lVar79 + 0xe8) =
                       fVar113 * fVar91 * ((float)0x40400000 - auVar137._8_4_ * fVar91 * fVar91) *
                       auVar133._8_4_ * fVar109 + *(float *)(lVar79 + 0xe8);
                  *(float *)(lVar79 + 0xec) =
                       fVar115 * fVar105 * ((float)0x40400000 - auVar137._12_4_ * fVar105 * fVar105)
                       * auVar133._12_4_ * (fVar117 * fVar131 - fVar131 * fVar117) +
                       *(float *)(lVar79 + 0xec);
                }
              }
            }
            if (cVar68 != '\0') {
              lVar76 = *(long *)(lVar79 + 0x10);
              this_00 = (hkMatrix3f *)(lVar79 + 0xf0);
              if (*(char *)(lVar76 + 0x80) == '\0') {
                *(undefined4 *)(lVar79 + 0xf0) = 0;
                *(undefined4 *)(lVar79 + 0xf4) = 0;
                *(undefined4 *)(lVar79 + 0xf8) = 0;
                *(undefined4 *)(lVar79 + 0xfc) = 0;
                *(undefined4 *)(lVar79 + 0x100) = 0;
                *(undefined4 *)(lVar79 + 0x104) = 0;
                *(undefined4 *)(lVar79 + 0x108) = 0;
                *(undefined4 *)(lVar79 + 0x10c) = 0;
                *(undefined4 *)(lVar79 + 0x110) = 0;
                *(undefined4 *)(lVar79 + 0x114) = 0;
                *(undefined4 *)(lVar79 + 0x118) = 0;
                *(undefined4 *)(lVar79 + 0x11c) = 0;
              }
              else {
                (**(code **)(*(long *)(*(long *)(lVar76 + 0x78) + 0x150) + 0x68))
                          (*(long *)(lVar76 + 0x78) + 0x150,local_258);
                hkMatrix3f::setCrossSkewSymmetric
                          ((hkMatrix3f *)&local_228,(hkVector4f *)(lVar79 + 0x60));
                uVar6 = *(undefined4 *)(lVar76 + 0x70);
                *(undefined8 *)(lVar79 + 0xf0) = 0;
                *(undefined8 *)(lVar79 + 0xf8) = 0;
                *(undefined8 *)(lVar79 + 0x100) = 0;
                *(undefined8 *)(lVar79 + 0x108) = 0;
                *(undefined8 *)(lVar79 + 0x110) = 0;
                *(undefined8 *)(lVar79 + 0x118) = 0;
                *(undefined4 *)(lVar79 + 0xf0) = uVar6;
                *(undefined4 *)(lVar79 + 0x104) = uVar6;
                *(undefined4 *)(lVar79 + 0x118) = uVar6;
                hkMatrix3f::setMul((hkMatrix3f *)local_1f8,local_258,(hkMatrix3f *)&local_228);
                hkMatrix3f::setMul((hkMatrix3f *)&local_1c8,(hkMatrix3f *)&local_228,
                                   (hkMatrix3f *)local_1f8);
                hkMatrix3f::sub(this_00,(hkMatrix3f *)&local_1c8);
              }
              lVar76 = *(long *)(lVar79 + 0x18);
              if (*(char *)(lVar76 + 0x80) == '\0') {
                local_288[0] = 0;
                local_288[1] = 0;
                local_288[2] = 0;
                local_288[3] = 0;
                local_288[4] = 0;
                local_288[5] = 0;
              }
              else {
                (**(code **)(*(long *)(*(long *)(lVar76 + 0x78) + 0x150) + 0x68))
                          (*(long *)(lVar76 + 0x78) + 0x150,local_258);
                hkMatrix3f::setCrossSkewSymmetric
                          ((hkMatrix3f *)&local_228,(hkVector4f *)(lVar79 + 0x70));
                uVar92 = *(uint *)(lVar76 + 0x70);
                local_288[1] = 0;
                local_288[3] = 0;
                local_288[4] = 0;
                local_288[0] = (ulong)uVar92;
                local_288[2] = (ulong)uVar92 << 0x20;
                local_288[5] = (ulong)uVar92;
                hkMatrix3f::setMul((hkMatrix3f *)local_1f8,local_258,(hkMatrix3f *)&local_228);
                hkMatrix3f::setMul((hkMatrix3f *)&local_1c8,(hkMatrix3f *)&local_228,
                                   (hkMatrix3f *)local_1f8);
                hkMatrix3f::sub((hkMatrix3f *)local_288,(hkMatrix3f *)&local_1c8);
              }
              hkMatrix3f::add((hkMatrix3f *)local_288,this_00);
              hkMatrix3f::setInverse(this_00,(hkMatrix3f *)local_288);
            }
            if ((*(char *)(lVar79 + 0x17d) == '\0') && (*(char *)(lVar79 + 0x17e) == '\0'))
            goto LAB_012b9084;
            lVar76 = *(long *)(lVar79 + 0x10);
            if (*(char *)(lVar76 + 0x80) == '\0') {
              *(undefined4 *)(lVar79 + 0x120) = 0;
              *(undefined4 *)(lVar79 + 0x124) = 0;
              *(undefined4 *)(lVar79 + 0x128) = 0;
              *(undefined4 *)(lVar79 + 300) = 0;
              *(undefined4 *)(lVar79 + 0x130) = 0;
              *(undefined4 *)(lVar79 + 0x134) = 0;
              *(undefined4 *)(lVar79 + 0x138) = 0;
              *(undefined4 *)(lVar79 + 0x13c) = 0;
              *(undefined4 *)(lVar79 + 0x140) = 0;
              *(undefined4 *)(lVar79 + 0x144) = 0;
              *(undefined4 *)(lVar79 + 0x148) = 0;
              *(undefined4 *)(lVar79 + 0x14c) = 0;
            }
            else {
              uVar74 = *(undefined8 *)(lVar76 + 0x48);
              *(undefined8 *)(lVar79 + 0x120) = *(undefined8 *)(lVar76 + 0x40);
              *(undefined8 *)(lVar79 + 0x128) = uVar74;
              uVar74 = *(undefined8 *)(lVar76 + 0x58);
              *(undefined8 *)(lVar79 + 0x130) = *(undefined8 *)(lVar76 + 0x50);
              *(undefined8 *)(lVar79 + 0x138) = uVar74;
              uVar74 = *(undefined8 *)(lVar76 + 0x68);
              *(undefined8 *)(lVar79 + 0x140) = *(undefined8 *)(lVar76 + 0x60);
              *(undefined8 *)(lVar79 + 0x148) = uVar74;
            }
            lVar76 = *(long *)(lVar79 + 0x18);
            if (*(char *)(lVar76 + 0x80) == '\0') {
              local_1c8 = 0;
              uStack_1c0 = 0;
              _local_1b8 = ZEXT816(0);
              local_1a8 = 0;
              uStack_1a0 = 0;
            }
            else {
              local_1c8 = *(ulong *)(lVar76 + 0x40);
              uStack_1c0 = *(ulong *)(lVar76 + 0x48);
              _local_1b8 = *(undefined1 (*) [16])(lVar76 + 0x50);
              local_1a8 = *(undefined8 *)(lVar76 + 0x60);
              uStack_1a0 = *(undefined8 *)(lVar76 + 0x68);
            }
            lVar86 = lVar86 + 400;
            hkMatrix3f::add((hkMatrix3f *)&local_1c8,(hkMatrix3f *)(lVar79 + 0x120));
            hkMatrix3f::setInverse((hkMatrix3f *)(lVar79 + 0x120),(hkMatrix3f *)&local_1c8);
          } while (lVar86 != lVar78);
        }
LAB_012b918c:
        iVar69 = *(int *)this;
        if (iVar69 == 2) {
          iVar69 = 1;
          puVar87 = *(undefined8 **)(this + 0x40);
          if (1 < iVar75) {
            do {
              bVar66 = false;
              lVar78 = 0;
              lVar86 = ((ulong)(uint)((iVar75 + -1) - iVar69) * 5 + 5) * 0x50;
              puVar73 = puVar87;
              do {
                while (puVar81 = puVar73 + 0x32,
                      *(float *)(puVar73[3] + 0x70) + *(float *)(puVar73[2] + 0x70) <=
                      *(float *)(puVar73[0x35] + 0x70) + *(float *)(puVar73[0x34] + 0x70)) {
                  lVar78 = lVar78 + 400;
                  puVar73 = puVar81;
                  if (lVar78 == lVar86) goto LAB_012bb98f;
                }
                puVar82 = puVar81;
                puVar84 = &local_1c8;
                for (lVar76 = 0x32; lVar76 != 0; lVar76 = lVar76 + -1) {
                  *puVar84 = *puVar82;
                  puVar82 = puVar82 + (ulong)bVar88 * -2 + 1;
                  puVar84 = puVar84 + (ulong)bVar88 * -2 + 1;
                }
                auVar149 = *(undefined1 (*) [16])((long)puVar87 + lVar78 + 0x2a0);
                uVar74 = puVar73[0x32];
                uVar17 = puVar73[0x33];
                puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0x2b0);
                uVar29 = *puVar82;
                uVar30 = puVar82[1];
                puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0x1d0);
                uVar31 = *puVar82;
                uVar32 = puVar82[1];
                puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0x1f0);
                uVar33 = *puVar82;
                uVar34 = puVar82[1];
                puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0x220);
                uVar35 = *puVar82;
                uVar36 = puVar82[1];
                puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0x2c0);
                uVar37 = *puVar82;
                uVar38 = puVar82[1];
                puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0x200);
                uVar39 = *puVar82;
                uVar40 = puVar82[1];
                puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0x240);
                uVar41 = *puVar82;
                uVar42 = puVar82[1];
                pauVar4 = (undefined1 (*) [12])((long)puVar87 + lVar78 + 0x2d0);
                auVar24 = *pauVar4;
                puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0x270);
                uVar43 = *puVar82;
                uVar44 = puVar82[1];
                uStack_36c = (undefined4)((ulong)*(undefined8 *)(*pauVar4 + 8) >> 0x20);
                puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0x280);
                uVar45 = *puVar82;
                uVar46 = puVar82[1];
                pauVar4 = (undefined1 (*) [12])((long)puVar87 + lVar78 + 0x2e0);
                auVar93 = *pauVar4;
                puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0x290);
                uVar47 = *puVar82;
                uVar48 = puVar82[1];
                uStack_38c = (undefined4)((ulong)*(undefined8 *)(*pauVar4 + 8) >> 0x20);
                auVar144 = *(undefined1 (*) [16])((long)puVar87 + lVar78 + 0x2f0);
                puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0x1b0);
                uVar49 = *puVar82;
                uVar50 = puVar82[1];
                uVar92 = *(uint *)(puVar73 + 0x60);
                puVar5 = (undefined4 *)((long)puVar87 + lVar78 + 0x1c0);
                uVar8 = *puVar5;
                uVar25 = puVar5[1];
                uVar26 = puVar5[2];
                uVar27 = puVar5[3];
                puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0x1e0);
                uVar51 = *puVar82;
                uVar52 = puVar82[1];
                auVar94 = *(undefined1 (*) [16])((long)puVar87 + lVar78 + 0x210);
                auVar162 = *(undefined1 (*) [16])((long)puVar87 + lVar78 + 0x230);
                puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0x250);
                uVar53 = *puVar82;
                uVar54 = puVar82[1];
                auVar133 = *(undefined1 (*) [16])((long)puVar87 + lVar78 + 0x260);
                uVar67 = *(undefined1 *)((long)puVar87 + lVar78 + 0x30e);
                uVar9 = *(undefined1 *)((long)puVar87 + lVar78 + 0x30c);
                uVar10 = *(undefined1 *)((long)puVar87 + lVar78 + 0x30d);
                uVar11 = *(undefined1 *)((long)puVar87 + lVar78 + 0x30f);
                uVar12 = *(undefined1 *)((long)puVar87 + lVar78 + 0x310);
                puVar73[0x32] = *puVar73;
                uVar6 = *(undefined4 *)((long)puVar73 + 0x304);
                uVar7 = *(undefined4 *)(puVar73 + 0x61);
                puVar73[0x33] = puVar73[1];
                puVar73[0x34] = puVar73[2];
                puVar73[0x35] = puVar73[3];
                puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0x20);
                uVar55 = puVar82[1];
                puVar84 = (undefined8 *)((long)puVar87 + lVar78 + 0x1b0);
                *puVar84 = *puVar82;
                puVar84[1] = uVar55;
                puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0x30);
                uVar55 = puVar82[1];
                puVar84 = (undefined8 *)((long)puVar87 + lVar78 + 0x1c0);
                *puVar84 = *puVar82;
                puVar84[1] = uVar55;
                puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0x40);
                uVar55 = puVar82[1];
                puVar84 = (undefined8 *)((long)puVar87 + lVar78 + 0x1d0);
                *puVar84 = *puVar82;
                puVar84[1] = uVar55;
                puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0x50);
                uVar55 = puVar82[1];
                puVar84 = (undefined8 *)((long)puVar87 + lVar78 + 0x1e0);
                *puVar84 = *puVar82;
                puVar84[1] = uVar55;
                puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0x60);
                uVar55 = puVar82[1];
                puVar84 = (undefined8 *)((long)puVar87 + lVar78 + 0x1f0);
                *puVar84 = *puVar82;
                puVar84[1] = uVar55;
                puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0x70);
                uVar55 = puVar82[1];
                puVar84 = (undefined8 *)((long)puVar87 + lVar78 + 0x200);
                *puVar84 = *puVar82;
                puVar84[1] = uVar55;
                puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0x80);
                uVar55 = puVar82[1];
                puVar84 = (undefined8 *)((long)puVar87 + lVar78 + 0x210);
                *puVar84 = *puVar82;
                puVar84[1] = uVar55;
                puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0x90);
                uVar55 = puVar82[1];
                puVar84 = (undefined8 *)((long)puVar87 + lVar78 + 0x220);
                *puVar84 = *puVar82;
                puVar84[1] = uVar55;
                puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0xa0);
                uVar55 = puVar82[1];
                puVar84 = (undefined8 *)((long)puVar87 + lVar78 + 0x230);
                *puVar84 = *puVar82;
                puVar84[1] = uVar55;
                puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0xb0);
                uVar55 = puVar82[1];
                puVar84 = (undefined8 *)((long)puVar87 + lVar78 + 0x240);
                *puVar84 = *puVar82;
                puVar84[1] = uVar55;
                puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0xc0);
                uVar55 = puVar82[1];
                puVar84 = (undefined8 *)((long)puVar87 + lVar78 + 0x250);
                *puVar84 = *puVar82;
                puVar84[1] = uVar55;
                puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0xd0);
                uVar55 = puVar82[1];
                puVar84 = (undefined8 *)((long)puVar87 + lVar78 + 0x260);
                *puVar84 = *puVar82;
                puVar84[1] = uVar55;
                puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0xe0);
                uVar55 = puVar82[1];
                puVar84 = (undefined8 *)((long)puVar87 + lVar78 + 0x270);
                *puVar84 = *puVar82;
                puVar84[1] = uVar55;
                puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0xf0);
                uVar55 = puVar82[1];
                puVar84 = (undefined8 *)((long)puVar87 + lVar78 + 0x280);
                *puVar84 = *puVar82;
                puVar84[1] = uVar55;
                puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0x100);
                uVar55 = puVar82[1];
                puVar84 = (undefined8 *)((long)puVar87 + lVar78 + 0x290);
                *puVar84 = *puVar82;
                puVar84[1] = uVar55;
                puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0x110);
                uVar55 = puVar82[1];
                puVar84 = (undefined8 *)((long)puVar87 + lVar78 + 0x2a0);
                *puVar84 = *puVar82;
                puVar84[1] = uVar55;
                puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0x120);
                uVar55 = puVar82[1];
                puVar84 = (undefined8 *)((long)puVar87 + lVar78 + 0x2b0);
                *puVar84 = *puVar82;
                puVar84[1] = uVar55;
                puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0x130);
                uVar55 = puVar82[1];
                puVar84 = (undefined8 *)((long)puVar87 + lVar78 + 0x2c0);
                *puVar84 = *puVar82;
                puVar84[1] = uVar55;
                puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0x140);
                uVar55 = puVar82[1];
                puVar84 = (undefined8 *)((long)puVar87 + lVar78 + 0x2d0);
                *puVar84 = *puVar82;
                puVar84[1] = uVar55;
                puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0x150);
                uVar55 = puVar82[1];
                puVar84 = (undefined8 *)((long)puVar87 + lVar78 + 0x2e0);
                *puVar84 = *puVar82;
                puVar84[1] = uVar55;
                puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0x160);
                uVar55 = puVar82[1];
                puVar84 = (undefined8 *)((long)puVar87 + lVar78 + 0x2f0);
                *puVar84 = *puVar82;
                puVar84[1] = uVar55;
                *(undefined4 *)(puVar73 + 0x60) = *(undefined4 *)(puVar73 + 0x2e);
                *(undefined4 *)((long)puVar73 + 0x304) = *(undefined4 *)((long)puVar73 + 0x174);
                *(undefined1 *)((long)puVar73 + 0x30c) = *(undefined1 *)((long)puVar73 + 0x17c);
                *(undefined4 *)(puVar73 + 0x61) = *(undefined4 *)(puVar73 + 0x2f);
                *(undefined1 *)((long)puVar73 + 0x30d) = *(undefined1 *)((long)puVar73 + 0x17d);
                puVar73[1] = uVar17;
                *(undefined1 *)((long)puVar73 + 0x30e) = *(undefined1 *)((long)puVar73 + 0x17e);
                *(undefined1 *)((long)puVar73 + 0x30f) = *(undefined1 *)((long)puVar73 + 0x17f);
                *(undefined1 *)(puVar73 + 0x62) = *(undefined1 *)(puVar73 + 0x30);
                *puVar73 = uVar74;
                puVar73[2] = local_1b8;
                puVar73[3] = uStack_1b0;
                puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0xe0);
                *puVar82 = uVar43;
                puVar82[1] = uVar44;
                puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0xf0);
                *puVar82 = uVar45;
                puVar82[1] = uVar46;
                puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0x100);
                *puVar82 = uVar47;
                puVar82[1] = uVar48;
                puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0x40);
                *puVar82 = uVar31;
                puVar82[1] = uVar32;
                puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0x60);
                *puVar82 = uVar33;
                puVar82[1] = uVar34;
                puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0x70);
                *puVar82 = uVar39;
                puVar82[1] = uVar40;
                puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0x90);
                *puVar82 = uVar35;
                puVar82[1] = uVar36;
                puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0xb0);
                *puVar82 = uVar41;
                puVar82[1] = uVar42;
                puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0x20);
                *puVar82 = uVar49;
                puVar82[1] = uVar50;
                puVar5 = (undefined4 *)((long)puVar87 + lVar78 + 0x30);
                *puVar5 = uVar8;
                puVar5[1] = uVar25;
                puVar5[2] = uVar26;
                puVar5[3] = uVar27;
                puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0x50);
                *puVar82 = uVar51;
                puVar82[1] = uVar52;
                *(undefined1 (*) [16])((long)puVar87 + lVar78 + 0x80) = auVar94;
                *(undefined1 (*) [16])((long)puVar87 + lVar78 + 0xa0) = auVar162;
                puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0xc0);
                *puVar82 = uVar53;
                puVar82[1] = uVar54;
                *(undefined1 (*) [16])((long)puVar87 + lVar78 + 0xd0) = auVar133;
                *(undefined1 (*) [16])((long)puVar87 + lVar78 + 0x110) = auVar149;
                puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0x120);
                *puVar82 = uVar29;
                puVar82[1] = uVar30;
                puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0x130);
                *puVar82 = uVar37;
                puVar82[1] = uVar38;
                auVar63._12_4_ = uStack_36c;
                auVar63._0_12_ = auVar24;
                auVar62._12_4_ = uStack_38c;
                auVar62._0_12_ = auVar93;
                *(undefined1 (*) [16])((long)puVar87 + lVar78 + 0x140) = auVar63;
                in_XMM10 = ZEXT416(uVar92);
                *(undefined1 (*) [16])((long)puVar87 + lVar78 + 0x150) = auVar62;
                *(undefined1 (*) [16])((long)puVar87 + lVar78 + 0x160) = auVar144;
                lVar78 = lVar78 + 400;
                *(undefined1 *)((long)puVar73 + 0x17e) = uVar67;
                bVar66 = true;
                *(uint *)(puVar73 + 0x2e) = uVar92;
                *(undefined4 *)((long)puVar73 + 0x174) = uVar6;
                *(undefined4 *)(puVar73 + 0x2f) = uVar7;
                *(undefined1 *)((long)puVar73 + 0x17c) = uVar9;
                *(undefined1 *)((long)puVar73 + 0x17d) = uVar10;
                *(undefined1 *)((long)puVar73 + 0x17f) = uVar11;
                *(undefined1 *)(puVar73 + 0x30) = uVar12;
                puVar73 = puVar81;
              } while (lVar78 != lVar86);
LAB_012bb98f:
              iVar69 = iVar69 + 1;
            } while (((bVar66) && (iVar69 < iVar75)) && (iVar69 != iVar75));
          }
        }
        else if (iVar69 == 3) {
          puVar87 = *(undefined8 **)(this + 0x40);
          if (1 < iVar75) {
            iVar69 = 1;
            do {
              lVar78 = 0;
              bVar66 = false;
              lVar86 = ((ulong)(uint)((iVar75 + -1) - iVar69) * 5 + 5) * 0x50;
              puVar73 = puVar87;
              do {
                while( true ) {
                  uVar92 = *(uint *)(*(long *)(puVar73[2] + 0x78) + 0x134);
                  uVar106 = *(uint *)(*(long *)(puVar73[0x34] + 0x78) + 0x134);
                  if (uVar92 <= uVar106) break;
LAB_012badeb:
                  puVar81 = puVar73 + 0x32;
                  puVar82 = &local_1c8;
                  for (lVar76 = 0x32; lVar76 != 0; lVar76 = lVar76 + -1) {
                    *puVar82 = *puVar81;
                    puVar81 = puVar81 + (ulong)bVar88 * -2 + 1;
                    puVar82 = puVar82 + (ulong)bVar88 * -2 + 1;
                  }
                  auVar144 = *(undefined1 (*) [16])((long)puVar87 + lVar78 + 0x2a0);
                  uVar74 = puVar73[0x33];
                  puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0x2b0);
                  uVar29 = *puVar81;
                  uVar30 = puVar81[1];
                  puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0x1f0);
                  uVar31 = *puVar81;
                  uVar32 = puVar81[1];
                  puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0x220);
                  uVar33 = *puVar81;
                  uVar34 = puVar81[1];
                  auVar102 = *(undefined1 (*) [16])((long)puVar87 + lVar78 + 0x2c0);
                  puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0x200);
                  uVar35 = *puVar81;
                  uVar36 = puVar81[1];
                  puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0x240);
                  uVar37 = *puVar81;
                  uVar38 = puVar81[1];
                  pauVar4 = (undefined1 (*) [12])((long)puVar87 + lVar78 + 0x2d0);
                  auVar93 = *pauVar4;
                  puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0x270);
                  uVar39 = *puVar81;
                  uVar40 = puVar81[1];
                  uStack_3ac = (undefined4)((ulong)*(undefined8 *)(*pauVar4 + 8) >> 0x20);
                  puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0x280);
                  uVar41 = *puVar81;
                  uVar42 = puVar81[1];
                  pauVar4 = (undefined1 (*) [12])((long)puVar87 + lVar78 + 0x2e0);
                  auVar24 = *pauVar4;
                  puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0x290);
                  uVar43 = *puVar81;
                  uVar44 = puVar81[1];
                  uStack_3dc = (undefined4)((ulong)*(undefined8 *)(*pauVar4 + 8) >> 0x20);
                  uVar6 = *(undefined4 *)(puVar73 + 0x60);
                  pauVar4 = (undefined1 (*) [12])((long)puVar87 + lVar78 + 0x2f0);
                  auVar65 = *pauVar4;
                  uVar17 = puVar73[0x32];
                  uStack_38c = (undefined4)((ulong)*(undefined8 *)(*pauVar4 + 8) >> 0x20);
                  uVar92 = *(uint *)(puVar73 + 0x61);
                  puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0x1b0);
                  uVar45 = *puVar81;
                  uVar46 = puVar81[1];
                  puVar5 = (undefined4 *)((long)puVar87 + lVar78 + 0x1c0);
                  uVar8 = *puVar5;
                  uVar25 = puVar5[1];
                  uVar26 = puVar5[2];
                  uVar27 = puVar5[3];
                  auVar94 = *(undefined1 (*) [16])((long)puVar87 + lVar78 + 0x1d0);
                  puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0x1e0);
                  uVar47 = *puVar81;
                  uVar48 = puVar81[1];
                  auVar162 = *(undefined1 (*) [16])((long)puVar87 + lVar78 + 0x210);
                  auVar133 = *(undefined1 (*) [16])((long)puVar87 + lVar78 + 0x230);
                  puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0x250);
                  uVar49 = *puVar81;
                  uVar50 = puVar81[1];
                  auVar149 = *(undefined1 (*) [16])((long)puVar87 + lVar78 + 0x260);
                  uVar7 = *(undefined4 *)((long)puVar73 + 0x304);
                  uVar67 = *(undefined1 *)((long)puVar87 + lVar78 + 0x310);
                  uVar9 = *(undefined1 *)((long)puVar87 + lVar78 + 0x30c);
                  uVar10 = *(undefined1 *)((long)puVar87 + lVar78 + 0x30d);
                  uVar11 = *(undefined1 *)((long)puVar87 + lVar78 + 0x30e);
                  uVar12 = *(undefined1 *)((long)puVar87 + lVar78 + 0x30f);
                  puVar73[0x32] = *puVar73;
                  puVar73[0x33] = puVar73[1];
                  puVar73[0x34] = puVar73[2];
                  puVar73[0x35] = puVar73[3];
                  puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0x20);
                  uVar51 = puVar81[1];
                  puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0x1b0);
                  *puVar82 = *puVar81;
                  puVar82[1] = uVar51;
                  puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0x30);
                  uVar51 = puVar81[1];
                  puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0x1c0);
                  *puVar82 = *puVar81;
                  puVar82[1] = uVar51;
                  puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0x40);
                  uVar51 = puVar81[1];
                  puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0x1d0);
                  *puVar82 = *puVar81;
                  puVar82[1] = uVar51;
                  puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0x50);
                  uVar51 = puVar81[1];
                  puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0x1e0);
                  *puVar82 = *puVar81;
                  puVar82[1] = uVar51;
                  puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0x60);
                  uVar51 = puVar81[1];
                  puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0x1f0);
                  *puVar82 = *puVar81;
                  puVar82[1] = uVar51;
                  puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0x70);
                  uVar51 = puVar81[1];
                  puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0x200);
                  *puVar82 = *puVar81;
                  puVar82[1] = uVar51;
                  puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0x80);
                  uVar51 = puVar81[1];
                  puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0x210);
                  *puVar82 = *puVar81;
                  puVar82[1] = uVar51;
                  puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0x90);
                  uVar51 = puVar81[1];
                  puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0x220);
                  *puVar82 = *puVar81;
                  puVar82[1] = uVar51;
                  puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0xa0);
                  uVar51 = puVar81[1];
                  puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0x230);
                  *puVar82 = *puVar81;
                  puVar82[1] = uVar51;
                  puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0xb0);
                  uVar51 = puVar81[1];
                  puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0x240);
                  *puVar82 = *puVar81;
                  puVar82[1] = uVar51;
                  puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0xc0);
                  uVar51 = puVar81[1];
                  puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0x250);
                  *puVar82 = *puVar81;
                  puVar82[1] = uVar51;
                  puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0xd0);
                  uVar51 = puVar81[1];
                  puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0x260);
                  *puVar82 = *puVar81;
                  puVar82[1] = uVar51;
                  puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0xe0);
                  uVar51 = puVar81[1];
                  puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0x270);
                  *puVar82 = *puVar81;
                  puVar82[1] = uVar51;
                  puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0xf0);
                  uVar51 = puVar81[1];
                  puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0x280);
                  *puVar82 = *puVar81;
                  puVar82[1] = uVar51;
                  puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0x100);
                  uVar51 = puVar81[1];
                  puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0x290);
                  *puVar82 = *puVar81;
                  puVar82[1] = uVar51;
                  puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0x110);
                  uVar51 = puVar81[1];
                  puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0x2a0);
                  *puVar82 = *puVar81;
                  puVar82[1] = uVar51;
                  puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0x120);
                  uVar51 = puVar81[1];
                  puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0x2b0);
                  *puVar82 = *puVar81;
                  puVar82[1] = uVar51;
                  puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0x130);
                  uVar51 = puVar81[1];
                  puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0x2c0);
                  *puVar82 = *puVar81;
                  puVar82[1] = uVar51;
                  puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0x140);
                  uVar51 = puVar81[1];
                  puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0x2d0);
                  *puVar82 = *puVar81;
                  puVar82[1] = uVar51;
                  puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0x150);
                  uVar51 = puVar81[1];
                  puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0x2e0);
                  *puVar82 = *puVar81;
                  puVar82[1] = uVar51;
                  puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0x160);
                  uVar51 = puVar81[1];
                  puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0x2f0);
                  *puVar82 = *puVar81;
                  puVar82[1] = uVar51;
                  *(undefined4 *)(puVar73 + 0x60) = *(undefined4 *)(puVar73 + 0x2e);
                  *(undefined1 *)((long)puVar73 + 0x30d) = *(undefined1 *)((long)puVar73 + 0x17d);
                  *(undefined4 *)((long)puVar73 + 0x304) = *(undefined4 *)((long)puVar73 + 0x174);
                  *(undefined1 *)((long)puVar73 + 0x30c) = *(undefined1 *)((long)puVar73 + 0x17c);
                  *(undefined4 *)(puVar73 + 0x61) = *(undefined4 *)(puVar73 + 0x2f);
                  *(undefined1 *)((long)puVar73 + 0x30e) = *(undefined1 *)((long)puVar73 + 0x17e);
                  *puVar73 = uVar17;
                  puVar73[1] = uVar74;
                  *(undefined1 *)((long)puVar73 + 0x30f) = *(undefined1 *)((long)puVar73 + 0x17f);
                  *(undefined1 *)(puVar73 + 0x62) = *(undefined1 *)(puVar73 + 0x30);
                  puVar73[2] = local_1b8;
                  puVar73[3] = uStack_1b0;
                  puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0x90);
                  *puVar81 = uVar33;
                  puVar81[1] = uVar34;
                  auVar56._12_4_ = uStack_3dc;
                  auVar56._0_12_ = auVar24;
                  puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0xb0);
                  *puVar81 = uVar37;
                  puVar81[1] = uVar38;
                  auVar60._12_4_ = uStack_3ac;
                  auVar60._0_12_ = auVar93;
                  puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0xe0);
                  *puVar81 = uVar39;
                  puVar81[1] = uVar40;
                  local_3d8 = auVar102._0_8_;
                  uStack_3d0 = auVar102._8_8_;
                  puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0xf0);
                  *puVar81 = uVar41;
                  puVar81[1] = uVar42;
                  puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0x100);
                  *puVar81 = uVar43;
                  puVar81[1] = uVar44;
                  puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0x60);
                  *puVar81 = uVar31;
                  puVar81[1] = uVar32;
                  puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0x70);
                  *puVar81 = uVar35;
                  puVar81[1] = uVar36;
                  puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0x20);
                  *puVar81 = uVar45;
                  puVar81[1] = uVar46;
                  puVar5 = (undefined4 *)((long)puVar87 + lVar78 + 0x30);
                  *puVar5 = uVar8;
                  puVar5[1] = uVar25;
                  puVar5[2] = uVar26;
                  puVar5[3] = uVar27;
                  *(undefined1 (*) [16])((long)puVar87 + lVar78 + 0x40) = auVar94;
                  puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0x50);
                  *puVar81 = uVar47;
                  puVar81[1] = uVar48;
                  *(undefined1 (*) [16])((long)puVar87 + lVar78 + 0x80) = auVar162;
                  *(undefined1 (*) [16])((long)puVar87 + lVar78 + 0xa0) = auVar133;
                  puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0xc0);
                  *puVar81 = uVar49;
                  puVar81[1] = uVar50;
                  *(undefined1 (*) [16])((long)puVar87 + lVar78 + 0xd0) = auVar149;
                  *(undefined1 (*) [16])((long)puVar87 + lVar78 + 0x110) = auVar144;
                  puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0x120);
                  *puVar81 = uVar29;
                  puVar81[1] = uVar30;
                  puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0x130);
                  *puVar81 = local_3d8;
                  puVar81[1] = uStack_3d0;
                  *(undefined1 (*) [16])((long)puVar87 + lVar78 + 0x140) = auVar60;
                  *(undefined1 (*) [16])((long)puVar87 + lVar78 + 0x150) = auVar56;
                  auVar61._12_4_ = uStack_38c;
                  auVar61._0_12_ = auVar65;
                  in_XMM10 = ZEXT416(uVar92);
                  *(undefined1 (*) [16])((long)puVar87 + lVar78 + 0x160) = auVar61;
                  lVar78 = lVar78 + 400;
                  *(undefined4 *)(puVar73 + 0x2e) = uVar6;
                  bVar66 = true;
                  *(undefined4 *)((long)puVar73 + 0x174) = uVar7;
                  *(uint *)(puVar73 + 0x2f) = uVar92;
                  *(undefined1 *)((long)puVar73 + 0x17c) = uVar9;
                  *(undefined1 *)((long)puVar73 + 0x17d) = uVar10;
                  *(undefined1 *)((long)puVar73 + 0x17e) = uVar11;
                  *(undefined1 *)((long)puVar73 + 0x17f) = uVar12;
                  *(undefined1 *)(puVar73 + 0x30) = uVar67;
                  puVar73 = puVar73 + 0x32;
                  if (lVar78 == lVar86) goto LAB_012bb2ca;
                }
                if (uVar106 <= uVar92) {
                  uVar92 = *(uint *)(*(long *)(puVar73[3] + 0x78) + 0x134);
                  uVar106 = *(uint *)(*(long *)(puVar73[0x35] + 0x78) + 0x134);
                  if (uVar106 < uVar92) goto LAB_012badeb;
                  if (uVar106 <= uVar92) {
                    hkpConstraintInstance::getPivotsInWorld
                              ((hkpConstraintInstance *)puVar73[0x32],(hkVector4f *)local_1f8,
                               (hkVector4f *)&local_1e8);
                    hkpConstraintInstance::getPivotsInWorld
                              ((hkpConstraintInstance *)*puVar73,(hkVector4f *)&local_1c8,
                               (hkVector4f *)local_1b8);
                    if ((float)local_1f8._0_4_ - (float)local_1c8 < 0.0) goto LAB_012badeb;
                    if ((float)local_1f8._0_4_ - (float)local_1c8 <= 0.0) {
                      if ((float)local_1f8._4_4_ - local_1c8._4_4_ < 0.0) goto LAB_012badeb;
                      if ((float)local_1f8._4_4_ - local_1c8._4_4_ <= 0.0) {
                        if ((float)uStack_1f0 - (float)uStack_1c0 < 0.0) goto LAB_012badeb;
                        if ((float)uStack_1f0 - (float)uStack_1c0 <= 0.0) {
                          if ((local_1e8 - (float)local_1b8._0_4_ < 0.0) ||
                             ((local_1e8 - (float)local_1b8._0_4_ <= 0.0 &&
                              ((fStack_1e4 - (float)local_1b8._4_4_ < 0.0 ||
                               ((fStack_1e4 - (float)local_1b8._4_4_ <= 0.0 &&
                                (fStack_1e0 - (float)uStack_1b0 < 0.0)))))))) goto LAB_012badeb;
                        }
                      }
                    }
                  }
                }
                puVar73 = puVar73 + 0x32;
                lVar78 = lVar78 + 400;
              } while (lVar78 != lVar86);
LAB_012bb2ca:
              iVar69 = iVar69 + 1;
            } while (((bVar66) && (iVar69 < iVar75)) && (iVar69 != iVar75));
          }
        }
        else if ((iVar69 == 1) && (puVar87 = *(undefined8 **)(this + 0x40), 1 < iVar75)) {
          iVar69 = 1;
          do {
            bVar66 = false;
            lVar78 = 0;
            puVar73 = puVar87;
            pfVar85 = (float *)(puVar87 + 0x1c);
            pfVar70 = (float *)(puVar87 + 0x1a);
            do {
              auVar94 = *(undefined1 (*) [16])((long)puVar87 + lVar78 + 0x270);
              pfVar3 = (float *)((long)puVar87 + lVar78 + 0x260);
              fVar90 = *pfVar3;
              fVar112 = pfVar3[1];
              fVar147 = pfVar3[2];
              fVar109 = pfVar3[3];
              if (fVar147 * fVar147 + fVar112 * fVar112 + fVar90 * fVar90 +
                  auVar94._8_4_ * auVar94._8_4_ +
                  auVar94._4_4_ * auVar94._4_4_ + auVar94._0_4_ * auVar94._0_4_ <
                  pfVar70[2] * pfVar70[2] + pfVar70[1] * pfVar70[1] + *pfVar70 * *pfVar70 +
                  pfVar85[2] * pfVar85[2] + pfVar85[1] * pfVar85[1] + *pfVar85 * *pfVar85) {
                puVar81 = puVar73 + 0x32;
                puVar82 = &local_1c8;
                for (lVar86 = 0x32; lVar86 != 0; lVar86 = lVar86 + -1) {
                  *puVar82 = *puVar81;
                  puVar81 = puVar81 + (ulong)bVar88 * -2 + 1;
                  puVar82 = puVar82 + (ulong)bVar88 * -2 + 1;
                }
                pauVar4 = (undefined1 (*) [12])((long)puVar87 + lVar78 + 0x2a0);
                auVar24 = *pauVar4;
                uVar74 = puVar73[0x32];
                uStack_35c = (undefined4)((ulong)*(undefined8 *)(*pauVar4 + 8) >> 0x20);
                uVar17 = puVar73[0x33];
                pauVar4 = (undefined1 (*) [12])((long)puVar87 + lVar78 + 0x2b0);
                auVar93 = *pauVar4;
                puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0x1d0);
                uVar29 = *puVar81;
                uVar30 = puVar81[1];
                puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0x1f0);
                uVar31 = *puVar81;
                uVar32 = puVar81[1];
                uStack_3bc = (undefined4)((ulong)*(undefined8 *)(*pauVar4 + 8) >> 0x20);
                pauVar4 = (undefined1 (*) [12])((long)puVar87 + lVar78 + 0x2c0);
                auVar65 = *pauVar4;
                puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0x200);
                uVar33 = *puVar81;
                uVar34 = puVar81[1];
                uStack_3ac = (undefined4)((ulong)*(undefined8 *)(*pauVar4 + 8) >> 0x20);
                auVar144 = *(undefined1 (*) [16])((long)puVar87 + lVar78 + 0x2d0);
                puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0x220);
                uVar35 = *puVar81;
                uVar36 = puVar81[1];
                auVar102 = *(undefined1 (*) [16])((long)puVar87 + lVar78 + 0x2e0);
                puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0x240);
                uVar37 = *puVar81;
                uVar38 = puVar81[1];
                puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0x2f0);
                uVar39 = *puVar81;
                uVar40 = puVar81[1];
                puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0x290);
                uVar41 = *puVar81;
                uVar42 = puVar81[1];
                uVar6 = *(undefined4 *)(puVar73 + 0x60);
                puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0x1b0);
                uVar43 = *puVar81;
                uVar44 = puVar81[1];
                puVar5 = (undefined4 *)((long)puVar87 + lVar78 + 0x1c0);
                uVar25 = *puVar5;
                uVar26 = puVar5[1];
                uVar27 = puVar5[2];
                uVar28 = puVar5[3];
                puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0x1e0);
                uVar45 = *puVar81;
                uVar46 = puVar81[1];
                auVar162 = *(undefined1 (*) [16])((long)puVar87 + lVar78 + 0x210);
                auVar133 = *(undefined1 (*) [16])((long)puVar87 + lVar78 + 0x230);
                puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0x250);
                uVar47 = *puVar81;
                uVar48 = puVar81[1];
                auVar149 = *(undefined1 (*) [16])((long)puVar87 + lVar78 + 0x280);
                uVar67 = *(undefined1 *)((long)puVar87 + lVar78 + 0x30f);
                uVar9 = *(undefined1 *)((long)puVar87 + lVar78 + 0x30c);
                uVar10 = *(undefined1 *)((long)puVar87 + lVar78 + 0x30d);
                uVar11 = *(undefined1 *)((long)puVar87 + lVar78 + 0x30e);
                uVar12 = *(undefined1 *)((long)puVar87 + lVar78 + 0x310);
                uVar7 = *(undefined4 *)((long)puVar73 + 0x304);
                uVar8 = *(undefined4 *)(puVar73 + 0x61);
                puVar73[0x32] = *puVar73;
                puVar73[0x33] = puVar73[1];
                puVar73[0x34] = puVar73[2];
                puVar73[0x35] = puVar73[3];
                puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0x20);
                uVar49 = puVar81[1];
                puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0x1b0);
                *puVar82 = *puVar81;
                puVar82[1] = uVar49;
                puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0x30);
                uVar49 = puVar81[1];
                puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0x1c0);
                *puVar82 = *puVar81;
                puVar82[1] = uVar49;
                puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0x40);
                uVar49 = puVar81[1];
                puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0x1d0);
                *puVar82 = *puVar81;
                puVar82[1] = uVar49;
                puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0x50);
                uVar49 = puVar81[1];
                puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0x1e0);
                *puVar82 = *puVar81;
                puVar82[1] = uVar49;
                puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0x60);
                uVar49 = puVar81[1];
                puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0x1f0);
                *puVar82 = *puVar81;
                puVar82[1] = uVar49;
                puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0x70);
                uVar49 = puVar81[1];
                puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0x200);
                *puVar82 = *puVar81;
                puVar82[1] = uVar49;
                puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0x80);
                uVar49 = puVar81[1];
                puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0x210);
                *puVar82 = *puVar81;
                puVar82[1] = uVar49;
                puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0x90);
                uVar49 = puVar81[1];
                puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0x220);
                *puVar82 = *puVar81;
                puVar82[1] = uVar49;
                puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0xa0);
                uVar49 = puVar81[1];
                puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0x230);
                *puVar82 = *puVar81;
                puVar82[1] = uVar49;
                puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0xb0);
                uVar49 = puVar81[1];
                puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0x240);
                *puVar82 = *puVar81;
                puVar82[1] = uVar49;
                puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0xc0);
                uVar49 = puVar81[1];
                puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0x250);
                *puVar82 = *puVar81;
                puVar82[1] = uVar49;
                uVar49 = *(undefined8 *)(pfVar70 + 2);
                puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0x260);
                *puVar81 = *(undefined8 *)pfVar70;
                puVar81[1] = uVar49;
                uVar49 = *(undefined8 *)(pfVar85 + 2);
                puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0x270);
                *puVar81 = *(undefined8 *)pfVar85;
                puVar81[1] = uVar49;
                puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0xf0);
                uVar49 = puVar81[1];
                puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0x280);
                *puVar82 = *puVar81;
                puVar82[1] = uVar49;
                puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0x100);
                uVar49 = puVar81[1];
                puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0x290);
                *puVar82 = *puVar81;
                puVar82[1] = uVar49;
                puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0x110);
                uVar49 = puVar81[1];
                puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0x2a0);
                *puVar82 = *puVar81;
                puVar82[1] = uVar49;
                puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0x120);
                uVar49 = puVar81[1];
                puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0x2b0);
                *puVar82 = *puVar81;
                puVar82[1] = uVar49;
                puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0x130);
                uVar49 = puVar81[1];
                puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0x2c0);
                *puVar82 = *puVar81;
                puVar82[1] = uVar49;
                puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0x140);
                uVar49 = puVar81[1];
                puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0x2d0);
                *puVar82 = *puVar81;
                puVar82[1] = uVar49;
                puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0x150);
                uVar49 = puVar81[1];
                puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0x2e0);
                *puVar82 = *puVar81;
                puVar82[1] = uVar49;
                puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0x160);
                uVar49 = puVar81[1];
                puVar82 = (undefined8 *)((long)puVar87 + lVar78 + 0x2f0);
                *puVar82 = *puVar81;
                puVar82[1] = uVar49;
                *(undefined4 *)(puVar73 + 0x60) = *(undefined4 *)(puVar73 + 0x2e);
                *(undefined4 *)((long)puVar73 + 0x304) = *(undefined4 *)((long)puVar73 + 0x174);
                *(undefined4 *)(puVar73 + 0x61) = *(undefined4 *)(puVar73 + 0x2f);
                *(undefined1 *)((long)puVar73 + 0x30c) = *(undefined1 *)((long)puVar73 + 0x17c);
                *(undefined1 *)((long)puVar73 + 0x30d) = *(undefined1 *)((long)puVar73 + 0x17d);
                puVar73[1] = uVar17;
                *(undefined1 *)((long)puVar73 + 0x30e) = *(undefined1 *)((long)puVar73 + 0x17e);
                *(undefined1 *)((long)puVar73 + 0x30f) = *(undefined1 *)((long)puVar73 + 0x17f);
                *(undefined1 *)(puVar73 + 0x62) = *(undefined1 *)(puVar73 + 0x30);
                *puVar73 = uVar74;
                puVar73[2] = local_1b8;
                puVar73[3] = uStack_1b0;
                puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0x40);
                *puVar81 = uVar29;
                puVar81[1] = uVar30;
                puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0x60);
                *puVar81 = uVar31;
                puVar81[1] = uVar32;
                puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0x70);
                *puVar81 = uVar33;
                puVar81[1] = uVar34;
                auVar64._12_4_ = uStack_35c;
                auVar64._0_12_ = auVar24;
                puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0x90);
                *puVar81 = uVar35;
                puVar81[1] = uVar36;
                puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0xb0);
                *puVar81 = uVar37;
                puVar81[1] = uVar38;
                puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0x20);
                *puVar81 = uVar43;
                puVar81[1] = uVar44;
                puVar5 = (undefined4 *)((long)puVar87 + lVar78 + 0x30);
                *puVar5 = uVar25;
                puVar5[1] = uVar26;
                puVar5[2] = uVar27;
                puVar5[3] = uVar28;
                puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0x50);
                *puVar81 = uVar45;
                puVar81[1] = uVar46;
                *(undefined1 (*) [16])((long)puVar87 + lVar78 + 0x80) = auVar162;
                *(undefined1 (*) [16])((long)puVar87 + lVar78 + 0xa0) = auVar133;
                puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0xc0);
                *puVar81 = uVar47;
                puVar81[1] = uVar48;
                pfVar3 = (float *)((long)(puVar87 + 0x1a) + lVar78);
                *pfVar3 = fVar90;
                pfVar3[1] = fVar112;
                pfVar3[2] = fVar147;
                pfVar3[3] = fVar109;
                *(undefined1 (*) [16])((long)(puVar87 + 0x1c) + lVar78) = auVar94;
                puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0x100);
                *puVar81 = uVar41;
                puVar81[1] = uVar42;
                *(undefined1 (*) [16])((long)puVar87 + lVar78 + 0xf0) = auVar149;
                *(undefined1 (*) [16])((long)puVar87 + lVar78 + 0x110) = auVar64;
                in_XMM10._12_4_ = (float)uStack_3bc;
                in_XMM10._0_12_ = auVar93;
                auVar59._12_4_ = uStack_3ac;
                auVar59._0_12_ = auVar65;
                *(undefined1 (*) [16])((long)puVar87 + lVar78 + 0x120) = in_XMM10;
                local_3a8 = auVar144._0_4_;
                uStack_3a4 = auVar144._4_4_;
                uStack_3a0 = auVar144._8_4_;
                uStack_39c = auVar144._12_4_;
                *(undefined1 (*) [16])((long)puVar87 + lVar78 + 0x130) = auVar59;
                puVar5 = (undefined4 *)((long)puVar87 + lVar78 + 0x140);
                *puVar5 = local_3a8;
                puVar5[1] = uStack_3a4;
                puVar5[2] = uStack_3a0;
                puVar5[3] = uStack_39c;
                *(undefined1 (*) [16])((long)puVar87 + lVar78 + 0x150) = auVar102;
                puVar81 = (undefined8 *)((long)puVar87 + lVar78 + 0x160);
                *puVar81 = uVar39;
                puVar81[1] = uVar40;
                *(undefined1 *)((long)puVar73 + 0x17f) = uVar67;
                bVar66 = true;
                *(undefined4 *)(puVar73 + 0x2e) = uVar6;
                *(undefined4 *)((long)puVar73 + 0x174) = uVar7;
                *(undefined4 *)(puVar73 + 0x2f) = uVar8;
                *(undefined1 *)((long)puVar73 + 0x17c) = uVar9;
                *(undefined1 *)((long)puVar73 + 0x17d) = uVar10;
                *(undefined1 *)((long)puVar73 + 0x17e) = uVar11;
                *(undefined1 *)(puVar73 + 0x30) = uVar12;
              }
              lVar78 = lVar78 + 400;
              pfVar85 = pfVar85 + 100;
              pfVar70 = pfVar70 + 100;
              puVar73 = puVar73 + 0x32;
            } while (lVar78 != ((ulong)(uint)((iVar75 + -1) - iVar69) * 5 + 5) * 0x50);
            iVar69 = iVar69 + 1;
          } while (((bVar66) && (iVar69 < iVar75)) && (iVar69 != iVar75));
        }
        auVar94 = hkMath::hkSse_floatThree;
        fVar90 = *(float *)(this + 0x1c);
        fVar112 = *(float *)(this + 0x20);
        if (0 < *(int *)(this + 8)) {
          iVar69 = 0;
          fVar147 = hkMath::hkSse_floatHalf._0_4_;
          fVar111 = hkMath::hkSse_floatHalf._4_4_;
          fVar119 = hkMath::hkSse_floatHalf._8_4_;
          fVar113 = hkMath::hkSse_floatHalf._12_4_;
          fVar109 = hkMath::hkSse_floatThree._0_4_;
          lVar78 = ((ulong)(iVar75 - 1) * 5 + 5) * 0x50;
          do {
            lVar86 = 0;
            if (0 < iVar75) {
LAB_012b9238:
              do {
                lVar76 = *(long *)(this + 0x40) + lVar86;
                if (*(char *)(lVar76 + 0x180) != '\0') {
                  if ((*(char *)(lVar76 + 0x17d) != '\0') || (*(char *)(lVar76 + 0x17e) != '\0')) {
                    lVar79 = *(long *)(lVar76 + 0x10);
                    lVar16 = *(long *)(lVar76 + 0x18);
                    fVar115 = *(float *)(lVar76 + 0xe0) -
                              (*(float *)(lVar79 + 0x10) - *(float *)(lVar16 + 0x10));
                    fVar117 = *(float *)(lVar76 + 0xe4) -
                              (*(float *)(lVar79 + 0x14) - *(float *)(lVar16 + 0x14));
                    fVar120 = *(float *)(lVar76 + 0xe8) -
                              (*(float *)(lVar79 + 0x18) - *(float *)(lVar16 + 0x18));
                    auVar93._0_4_ =
                         (fVar115 * *(float *)(lVar76 + 0x120) +
                          fVar117 * *(float *)(lVar76 + 0x130) +
                         fVar120 * *(float *)(lVar76 + 0x140)) * *(float *)(lVar76 + 0x160);
                    auVar93._4_4_ =
                         (fVar115 * *(float *)(lVar76 + 0x124) +
                          fVar117 * *(float *)(lVar76 + 0x134) +
                         fVar120 * *(float *)(lVar76 + 0x144)) * *(float *)(lVar76 + 0x164);
                    auVar93._8_4_ =
                         (fVar115 * *(float *)(lVar76 + 0x128) +
                          fVar117 * *(float *)(lVar76 + 0x138) +
                         fVar120 * *(float *)(lVar76 + 0x148)) * *(float *)(lVar76 + 0x168);
                    if (0.0 < fVar112 * fVar112) {
                      fVar115 = auVar93._0_4_ * auVar93._0_4_;
                      fVar120 = auVar93._4_4_ * auVar93._4_4_;
                      fVar105 = auVar93._8_4_ * auVar93._8_4_;
                      auVar161._4_4_ = fVar115;
                      auVar161._0_4_ = fVar115;
                      auVar161._8_4_ = fVar115;
                      auVar161._12_4_ = fVar115;
                      fVar117 = fVar105 + fVar120 + fVar115;
                      fVar91 = fVar105 + fVar120 + fVar115;
                      fVar107 = fVar105 + fVar120 + fVar115;
                      if (fVar112 * fVar112 < fVar117) {
                        auVar19._4_4_ = fVar91;
                        auVar19._0_4_ = fVar117;
                        auVar19._8_4_ = fVar107;
                        auVar19._12_4_ = fVar105 + fVar120 + fVar115;
                        auVar162 = rsqrtps(auVar161,auVar19);
                        fVar115 = auVar162._0_4_;
                        fVar120 = auVar162._4_4_;
                        fVar105 = auVar162._8_4_;
                        auVar93._0_4_ =
                             auVar93._0_4_ *
                             fVar147 * fVar115 * (fVar109 - fVar117 * fVar115 * fVar115) * fVar112;
                        auVar93._4_4_ =
                             auVar93._4_4_ *
                             fVar111 * fVar120 * (auVar94._4_4_ - fVar91 * fVar120 * fVar120) *
                             fVar112;
                        auVar93._8_4_ =
                             auVar93._8_4_ *
                             fVar119 * fVar105 * (auVar94._8_4_ - fVar107 * fVar105 * fVar105) *
                             fVar112;
                      }
                    }
                    fVar115 = auVar93._0_4_;
                    fVar120 = auVar93._4_4_;
                    fVar91 = auVar93._8_4_;
                    in_XMM10._0_4_ = fVar120 * *(float *)(lVar79 + 0x50);
                    in_XMM10._4_4_ = fVar120 * *(float *)(lVar79 + 0x54);
                    in_XMM10._8_4_ = fVar120 * *(float *)(lVar79 + 0x58);
                    in_XMM10._12_4_ = fVar120 * *(float *)(lVar79 + 0x5c);
                    fVar117 = -fVar115;
                    fVar120 = -fVar120;
                    fVar105 = -fVar91;
                    *(float *)(lVar79 + 0x10) =
                         fVar115 * *(float *)(lVar79 + 0x40) + in_XMM10._0_4_ +
                         fVar91 * *(float *)(lVar79 + 0x60) + *(float *)(lVar79 + 0x10);
                    *(float *)(lVar79 + 0x14) =
                         fVar115 * *(float *)(lVar79 + 0x44) + in_XMM10._4_4_ +
                         fVar91 * *(float *)(lVar79 + 100) + *(float *)(lVar79 + 0x14);
                    *(float *)(lVar79 + 0x18) =
                         fVar115 * *(float *)(lVar79 + 0x48) + in_XMM10._8_4_ +
                         fVar91 * *(float *)(lVar79 + 0x68) + *(float *)(lVar79 + 0x18);
                    *(float *)(lVar79 + 0x1c) =
                         fVar115 * *(float *)(lVar79 + 0x4c) + in_XMM10._12_4_ +
                         fVar91 * *(float *)(lVar79 + 0x6c) + *(float *)(lVar79 + 0x1c);
                    lVar79 = *(long *)(lVar76 + 0x18);
                    *(float *)(lVar79 + 0x10) =
                         fVar117 * *(float *)(lVar79 + 0x40) + fVar120 * *(float *)(lVar79 + 0x50) +
                         fVar105 * *(float *)(lVar79 + 0x60) + *(float *)(lVar79 + 0x10);
                    *(float *)(lVar79 + 0x14) =
                         fVar117 * *(float *)(lVar79 + 0x44) + fVar120 * *(float *)(lVar79 + 0x54) +
                         fVar105 * *(float *)(lVar79 + 100) + *(float *)(lVar79 + 0x14);
                    *(float *)(lVar79 + 0x18) =
                         fVar117 * *(float *)(lVar79 + 0x48) + fVar120 * *(float *)(lVar79 + 0x58) +
                         fVar105 * *(float *)(lVar79 + 0x68) + *(float *)(lVar79 + 0x18);
                    *(float *)(lVar79 + 0x1c) =
                         fVar117 * *(float *)(lVar79 + 0x4c) + fVar120 * *(float *)(lVar79 + 0x5c) +
                         fVar105 * *(float *)(lVar79 + 0x6c) + *(float *)(lVar79 + 0x1c);
                  }
                  if (*(char *)(lVar76 + 0x17c) != '\0') {
                    pfVar85 = *(float **)(lVar76 + 0x18);
                    pfVar70 = *(float **)(lVar76 + 0x10);
                    in_XMM10 = *(undefined1 (*) [16])(pfVar70 + 4);
                    fVar115 = in_XMM10._0_4_;
                    fVar117 = in_XMM10._4_4_;
                    fVar120 = in_XMM10._8_4_;
                    fVar122 = *(float *)(lVar76 + 0xd0) -
                              (((*(float *)(lVar76 + 0x68) * fVar117 -
                                fVar120 * *(float *)(lVar76 + 100)) + *pfVar70) -
                              ((*(float *)(lVar76 + 0x78) * pfVar85[5] -
                               pfVar85[6] * *(float *)(lVar76 + 0x74)) + *pfVar85));
                    fVar123 = *(float *)(lVar76 + 0xd4) -
                              (((*(float *)(lVar76 + 0x60) * fVar120 -
                                fVar115 * *(float *)(lVar76 + 0x68)) + pfVar70[1]) -
                              ((*(float *)(lVar76 + 0x70) * pfVar85[6] -
                               pfVar85[4] * *(float *)(lVar76 + 0x78)) + pfVar85[1]));
                    fVar124 = *(float *)(lVar76 + 0xd8) -
                              (((*(float *)(lVar76 + 100) * fVar115 -
                                fVar117 * *(float *)(lVar76 + 0x60)) + pfVar70[2]) -
                              ((*(float *)(lVar76 + 0x74) * pfVar85[4] -
                               pfVar85[5] * *(float *)(lVar76 + 0x70)) + pfVar85[2]));
                    fVar91 = (fVar122 * *(float *)(lVar76 + 0xf0) +
                              fVar123 * *(float *)(lVar76 + 0x100) +
                             fVar124 * *(float *)(lVar76 + 0x110)) * *(float *)(lVar76 + 0x150);
                    fVar105 = (fVar122 * *(float *)(lVar76 + 0xf4) +
                               fVar123 * *(float *)(lVar76 + 0x104) +
                              fVar124 * *(float *)(lVar76 + 0x114)) * *(float *)(lVar76 + 0x154);
                    fVar107 = (fVar122 * *(float *)(lVar76 + 0xf8) +
                               fVar123 * *(float *)(lVar76 + 0x108) +
                              fVar124 * *(float *)(lVar76 + 0x118)) * *(float *)(lVar76 + 0x158);
                    fVar122 = (fVar122 * *(float *)(lVar76 + 0xfc) +
                               fVar123 * *(float *)(lVar76 + 0x10c) +
                              fVar124 * *(float *)(lVar76 + 0x11c)) * *(float *)(lVar76 + 0x15c);
                    if (0.0 < fVar90 * fVar90) {
                      fVar123 = fVar91 * fVar91;
                      fVar125 = fVar105 * fVar105;
                      fVar116 = fVar107 * fVar107;
                      auVar163._4_4_ = fVar123;
                      auVar163._0_4_ = fVar123;
                      auVar163._8_4_ = fVar123;
                      auVar163._12_4_ = fVar123;
                      fVar124 = fVar116 + fVar125 + fVar123;
                      fVar114 = fVar116 + fVar125 + fVar123;
                      fVar118 = fVar116 + fVar125 + fVar123;
                      fVar116 = fVar116 + fVar125 + fVar123;
                      if (fVar90 * fVar90 < fVar124) {
                        auVar20._4_4_ = fVar114;
                        auVar20._0_4_ = fVar124;
                        auVar20._8_4_ = fVar118;
                        auVar20._12_4_ = fVar116;
                        auVar162 = rsqrtps(auVar163,auVar20);
                        fVar123 = auVar162._0_4_;
                        fVar125 = auVar162._4_4_;
                        fVar121 = auVar162._8_4_;
                        fVar131 = auVar162._12_4_;
                        fVar91 = fVar91 * fVar147 * fVar123 *
                                          (fVar109 - fVar124 * fVar123 * fVar123) * fVar90;
                        fVar105 = fVar105 * fVar111 * fVar125 *
                                            (auVar94._4_4_ - fVar114 * fVar125 * fVar125) * fVar90;
                        fVar107 = fVar107 * fVar119 * fVar121 *
                                            (auVar94._8_4_ - fVar118 * fVar121 * fVar121) * fVar90;
                        fVar122 = fVar122 * fVar113 * fVar131 *
                                            (auVar94._12_4_ - fVar116 * fVar131 * fVar131) * fVar90;
                      }
                    }
                    fVar123 = pfVar70[0x1c];
                    lVar86 = lVar86 + 400;
                    *pfVar70 = fVar123 * fVar91 + *pfVar70;
                    pfVar70[1] = fVar123 * fVar105 + pfVar70[1];
                    pfVar70[2] = fVar123 * fVar107 + pfVar70[2];
                    pfVar70[3] = fVar123 * fVar122 + pfVar70[3];
                    fVar123 = -fVar91;
                    fVar124 = -fVar105;
                    fVar125 = -fVar107;
                    fVar114 = fVar105 * *(float *)(lVar76 + 0x60) -
                              *(float *)(lVar76 + 100) * fVar91;
                    fVar105 = fVar107 * *(float *)(lVar76 + 100) -
                              *(float *)(lVar76 + 0x68) * fVar105;
                    fVar91 = fVar91 * *(float *)(lVar76 + 0x68) -
                             *(float *)(lVar76 + 0x60) * fVar107;
                    pfVar70[4] = fVar105 * pfVar70[0x10] + fVar91 * pfVar70[0x14] +
                                 fVar114 * pfVar70[0x18] + fVar115;
                    pfVar70[5] = fVar105 * pfVar70[0x11] + fVar91 * pfVar70[0x15] +
                                 fVar114 * pfVar70[0x19] + fVar117;
                    pfVar70[6] = fVar105 * pfVar70[0x12] + fVar91 * pfVar70[0x16] +
                                 fVar114 * pfVar70[0x1a] + fVar120;
                    pfVar70[7] = fVar105 * pfVar70[0x13] + fVar91 * pfVar70[0x17] +
                                 fVar114 * pfVar70[0x1b] + in_XMM10._12_4_;
                    pfVar85 = *(float **)(lVar76 + 0x18);
                    fVar115 = pfVar85[0x1c];
                    *pfVar85 = fVar115 * fVar123 + *pfVar85;
                    pfVar85[1] = fVar115 * fVar124 + pfVar85[1];
                    pfVar85[2] = fVar115 * fVar125 + pfVar85[2];
                    pfVar85[3] = fVar115 * -fVar122 + pfVar85[3];
                    fVar115 = fVar124 * *(float *)(lVar76 + 0x70) -
                              *(float *)(lVar76 + 0x74) * fVar123;
                    fVar117 = fVar125 * *(float *)(lVar76 + 0x74) -
                              *(float *)(lVar76 + 0x78) * fVar124;
                    fVar120 = fVar123 * *(float *)(lVar76 + 0x78) -
                              *(float *)(lVar76 + 0x70) * fVar125;
                    auVar95._0_4_ =
                         fVar117 * pfVar85[0x10] + fVar120 * pfVar85[0x14] + fVar115 * pfVar85[0x18]
                         + pfVar85[4];
                    auVar95._4_4_ =
                         fVar117 * pfVar85[0x11] + fVar120 * pfVar85[0x15] + fVar115 * pfVar85[0x19]
                         + pfVar85[5];
                    auVar95._8_4_ =
                         fVar117 * pfVar85[0x12] + fVar120 * pfVar85[0x16] + fVar115 * pfVar85[0x1a]
                         + pfVar85[6];
                    auVar95._12_4_ =
                         fVar117 * pfVar85[0x13] + fVar120 * pfVar85[0x17] + fVar115 * pfVar85[0x1b]
                         + pfVar85[7];
                    *(undefined1 (*) [16])(pfVar85 + 4) = auVar95;
                    if (lVar86 == lVar78) break;
                    goto LAB_012b9238;
                  }
                }
                lVar86 = lVar86 + 400;
              } while (lVar86 != lVar78);
            }
            iVar69 = iVar69 + 1;
          } while (iVar69 < *(int *)(this + 8));
        }
        auVar162 = hkMath::hkSse_sinCoeff0;
        auVar94 = hkMath::hkSse_floatTwo;
        fVar90 = *(float *)(this + 0x24);
        fVar112 = *(float *)(this + 0x28);
        if (0 < local_2b4) {
          in_XMM10 = ZEXT816(0);
          fVar147 = hkMath::hkSse_floatHalf._0_4_;
          fVar109 = hkMath::hkSse_floatHalf._4_4_;
          fVar111 = hkMath::hkSse_floatHalf._8_4_;
          fVar119 = hkMath::hkSse_floatHalf._12_4_;
          auVar148._8_4_ = 5.60519e-45;
          auVar148._0_8_ = 0x400000004;
          auVar148._12_4_ = 5.60519e-45;
          lVar78 = 0;
          do {
            while( true ) {
              pfVar85 = (float *)(*(long *)(this + 0x50) + lVar78);
              fVar113 = *pfVar85;
              fVar115 = pfVar85[1];
              fVar117 = pfVar85[2];
              fVar120 = pfVar85[3];
              if (0.0 < fVar90 * fVar90) {
                fVar91 = fVar113 * fVar113;
                fVar105 = fVar115 * fVar115;
                fVar107 = fVar117 * fVar117;
                auVar132._4_4_ = fVar91;
                auVar132._0_4_ = fVar91;
                auVar132._8_4_ = fVar91;
                auVar132._12_4_ = fVar91;
                auVar96._0_4_ = fVar107 + fVar105 + fVar91;
                auVar96._4_4_ = fVar107 + fVar105 + fVar91;
                auVar96._8_4_ = fVar107 + fVar105 + fVar91;
                auVar96._12_4_ = fVar107 + fVar105 + fVar91;
                if (fVar90 * fVar90 < auVar96._0_4_) {
                  auVar133 = rsqrtps(auVar132,auVar96);
                  fVar91 = auVar133._0_4_;
                  fVar105 = auVar133._4_4_;
                  fVar107 = auVar133._8_4_;
                  fVar122 = auVar133._12_4_;
                  fVar113 = fVar113 * fVar147 * fVar91 *
                                      ((float)0x40400000 - auVar96._0_4_ * fVar91 * fVar91) * fVar90
                  ;
                  fVar115 = fVar115 * fVar109 * fVar105 *
                                      ((float)0x40400000 - auVar96._4_4_ * fVar105 * fVar105) *
                                      fVar90;
                  fVar117 = fVar117 * fVar111 * fVar107 *
                                      ((float)0x40400000 - auVar96._8_4_ * fVar107 * fVar107) *
                                      fVar90;
                  fVar120 = fVar120 * fVar119 * fVar122 *
                                      ((float)0x40400000 - auVar96._12_4_ * fVar122 * fVar122) *
                                      fVar90;
                }
              }
              *pfVar85 = fVar113;
              pfVar85[1] = fVar115;
              pfVar85[2] = fVar117;
              pfVar85[3] = fVar120;
              lVar86 = *(long *)(this + 0x50) + lVar78;
              fVar113 = *(float *)(lVar86 + 0x10);
              fVar115 = *(float *)(lVar86 + 0x14);
              fVar117 = *(float *)(lVar86 + 0x18);
              fVar120 = *(float *)(lVar86 + 0x1c);
              if (0.0 < fVar112 * fVar112) {
                fVar91 = fVar113 * fVar113;
                fVar105 = fVar115 * fVar115;
                fVar107 = fVar117 * fVar117;
                auVar134._4_4_ = fVar91;
                auVar134._0_4_ = fVar91;
                auVar134._8_4_ = fVar91;
                auVar134._12_4_ = fVar91;
                auVar97._0_4_ = fVar107 + fVar105 + fVar91;
                auVar97._4_4_ = fVar107 + fVar105 + fVar91;
                auVar97._8_4_ = fVar107 + fVar105 + fVar91;
                auVar97._12_4_ = fVar107 + fVar105 + fVar91;
                if (fVar112 * fVar112 < auVar97._0_4_) {
                  auVar133 = rsqrtps(auVar134,auVar97);
                  fVar91 = auVar133._0_4_;
                  fVar105 = auVar133._4_4_;
                  fVar107 = auVar133._8_4_;
                  fVar122 = auVar133._12_4_;
                  fVar113 = fVar113 * fVar147 * fVar91 *
                                      ((float)0x40400000 - auVar97._0_4_ * fVar91 * fVar91) *
                                      fVar112;
                  fVar115 = fVar115 * fVar109 * fVar105 *
                                      ((float)0x40400000 - auVar97._4_4_ * fVar105 * fVar105) *
                                      fVar112;
                  fVar117 = fVar117 * fVar111 * fVar107 *
                                      ((float)0x40400000 - auVar97._8_4_ * fVar107 * fVar107) *
                                      fVar112;
                  fVar120 = fVar120 * fVar119 * fVar122 *
                                      ((float)0x40400000 - auVar97._12_4_ * fVar122 * fVar122) *
                                      fVar112;
                }
              }
              *(float *)(lVar86 + 0x10) = fVar113;
              *(float *)(lVar86 + 0x14) = fVar115;
              *(float *)(lVar86 + 0x18) = fVar117;
              *(float *)(lVar86 + 0x1c) = fVar120;
              pfVar85 = (float *)(*(long *)(this + 0x50) + lVar78);
              if (*(char *)(pfVar85 + 0x20) == '\0') break;
              auVar133 = *(undefined1 (*) [16])(pfVar85 + 4);
              fVar113 = auVar133._0_4_;
              fVar115 = auVar133._4_4_;
              fVar117 = auVar133._8_4_;
              fVar120 = fVar113 * fVar113;
              fVar91 = fVar115 * fVar115;
              fVar105 = fVar117 * fVar117;
              auVar98._0_4_ = fVar105 + fVar91 + fVar120;
              auVar98._4_4_ = fVar105 + fVar91 + fVar120;
              auVar98._8_4_ = fVar105 + fVar91 + fVar120;
              auVar98._12_4_ = fVar105 + fVar91 + fVar120;
              auVar149 = rsqrtps(auVar148,auVar98);
              fVar120 = auVar149._0_4_;
              fVar91 = auVar149._4_4_;
              fVar105 = auVar149._8_4_;
              fVar107 = auVar149._12_4_;
              fVar122 = (float)(~-(uint)(auVar98._0_4_ <= 0.0) &
                               (uint)(fVar147 * fVar120 *
                                      ((float)0x40400000 - auVar98._0_4_ * fVar120 * fVar120) *
                                     auVar98._0_4_));
              fVar123 = (float)(~-(uint)(auVar98._4_4_ <= 0.0) &
                               (uint)(fVar109 * fVar91 *
                                      ((float)0x40400000 - auVar98._4_4_ * fVar91 * fVar91) *
                                     auVar98._4_4_));
              fVar124 = (float)(~-(uint)(auVar98._8_4_ <= 0.0) &
                               (uint)(fVar111 * fVar105 *
                                      ((float)0x40400000 - auVar98._8_4_ * fVar105 * fVar105) *
                                     auVar98._8_4_));
              fVar125 = (float)(~-(uint)(auVar98._12_4_ <= 0.0) &
                               (uint)(fVar119 * fVar107 *
                                      ((float)0x40400000 - auVar98._12_4_ * fVar107 * fVar107) *
                                     auVar98._12_4_));
              fVar120 = 0.0;
              fVar91 = 0.0;
              fVar105 = 0.0;
              fVar107 = 1.0;
              if (0.0 < fVar122) {
                fVar114 = ABS(fVar122 * 0.5);
                fVar116 = ABS(fVar123 * 0.5);
                fVar118 = ABS(fVar124 * 0.5);
                fVar121 = ABS(fVar125 * 0.5);
                uVar92 = (int)(fVar114 * 1.2732395) + 1;
                uVar106 = (int)(fVar116 * 1.2732395) + 1;
                uVar108 = (int)(fVar118 * 1.2732395) + 1;
                uVar110 = (int)(fVar121 * 1.2732395) + 1;
                uVar170 = uVar110 & 0xfffffffe;
                fVar120 = (float)(int)(uVar92 & 0xfffffffe);
                fVar91 = (float)(int)(uVar106 & 0xfffffffe);
                fVar105 = (float)(int)(uVar108 & 0xfffffffe);
                fVar107 = (float)(int)uVar170;
                local_2e8 = auVar162._0_4_;
                fStack_2e4 = auVar162._4_4_;
                fStack_2e0 = auVar162._8_4_;
                fStack_2dc = auVar162._12_4_;
                fVar114 = fVar120 * -0.78515625 + fVar114 + fVar120 * -0.00024187565 +
                          fVar120 * -3.774895e-08;
                fVar116 = fVar91 * -0.78515625 + fVar116 + fVar91 * -0.00024187565 +
                          fVar91 * -3.774895e-08;
                fVar118 = fVar105 * -0.78515625 + fVar118 + fVar105 * -0.00024187565 +
                          fVar105 * -3.774895e-08;
                fVar121 = fVar107 * -0.78515625 + fVar121 + fVar107 * -0.00024187565 +
                          fVar107 * -3.774895e-08;
                fVar120 = fVar114 * fVar114;
                fVar91 = fVar116 * fVar116;
                fVar105 = fVar118 * fVar118;
                fVar107 = fVar121 * fVar121;
                fVar114 = ((local_2e8 * fVar120 + 0.008332161) * fVar120 + -0.16666655) * fVar120 *
                          fVar114 + fVar114;
                fVar116 = ((fStack_2e4 * fVar91 + 0.008332161) * fVar91 + -0.16666655) * fVar91 *
                          fVar116 + fVar116;
                fVar118 = ((fStack_2e0 * fVar105 + 0.008332161) * fVar105 + -0.16666655) * fVar105 *
                          fVar118 + fVar118;
                fVar121 = ((fStack_2dc * fVar107 + 0.008332161) * fVar107 + -0.16666655) * fVar107 *
                          fVar121 + fVar121;
                uVar164 = -(uint)((uVar92 & 2) == 0);
                uVar166 = -(uint)((uVar106 & 2) == 0);
                uVar168 = -(uint)((uVar108 & 2) == 0);
                uVar110 = -(uint)((uVar110 & 2) == 0);
                fVar120 = (((fVar120 * 2.4433157e-05 + -0.0013887316) * fVar120 + 0.041666646) *
                           fVar120 - fVar147) * fVar120 + (float)0x3f800000;
                fVar91 = (((fVar91 * 2.4433157e-05 + -0.0013887316) * fVar91 + 0.041666646) * fVar91
                         - fVar109) * fVar91 + (float)0x3f800000;
                fVar105 = (((fVar105 * 2.4433157e-05 + -0.0013887316) * fVar105 + 0.041666646) *
                           fVar105 - fVar111) * fVar105 + (float)0x3f800000;
                fVar107 = (((fVar107 * 2.4433157e-05 + -0.0013887316) * fVar107 + 0.041666646) *
                           fVar107 - fVar119) * fVar107 + (float)0x3f800000;
                fVar131 = (float)((uint)fVar114 & uVar164);
                fVar141 = (float)((uint)fVar116 & uVar166);
                fVar142 = (float)((uint)fVar118 & uVar168);
                fVar143 = (float)((uint)fVar121 & uVar110);
                fVar165 = (float)(~uVar164 & (uint)fVar120);
                fVar167 = (float)(~uVar166 & (uint)fVar91);
                fVar169 = (float)(~uVar168 & (uint)fVar105);
                fVar171 = (float)(~uVar110 & (uint)fVar107);
                auVar135._0_4_ = fVar131 + fVar165;
                auVar135._4_4_ = fVar141 + fVar167;
                auVar135._8_4_ = fVar142 + fVar169;
                auVar135._12_4_ = fVar143 + fVar171;
                auVar57._8_4_ = 0x3f800000;
                auVar57._0_8_ = 0x3f8000003f800000;
                auVar57._12_4_ = 0x3f800000;
                auVar149 = minps(auVar135,auVar57);
                auVar99._0_4_ = (fVar120 - fVar165) + (fVar114 - fVar131);
                auVar99._4_4_ = (fVar91 - fVar167) + (fVar116 - fVar141);
                auVar99._8_4_ = (fVar105 - fVar169) + (fVar118 - fVar142);
                auVar99._12_4_ = (fVar107 - fVar171) + (fVar121 - fVar143);
                local_388 = auVar94._0_4_;
                fStack_384 = auVar94._4_4_;
                fStack_380 = auVar94._8_4_;
                auVar21._4_4_ = fVar123;
                auVar21._0_4_ = fVar122;
                auVar21._8_4_ = fVar124;
                auVar21._12_4_ = fVar125;
                auVar144 = rcpps(auVar133,auVar21);
                auVar58._8_4_ = 0x3f800000;
                auVar58._0_8_ = 0x3f8000003f800000;
                auVar58._12_4_ = 0x3f800000;
                auVar133 = minps(auVar99,auVar58);
                fVar107 = (float)(auVar133._12_4_ ^ (~(uVar170 - 2) & 4) << 0x1d);
                fVar120 = (local_388 - fVar122 * auVar144._0_4_) * auVar144._0_4_ *
                          (float)(auVar149._0_4_ ^
                                 (uint)(fVar122 * 0.5) & 0x80000000 ^ (uVar92 & 4) << 0x1d) *
                          fVar113;
                fVar91 = (fStack_384 - fVar123 * auVar144._4_4_) * auVar144._4_4_ *
                         (float)(auVar149._4_4_ ^
                                (uint)(fVar123 * 0.5) & 0x80000000 ^ (uVar106 & 4) << 0x1d) *
                         fVar115;
                fVar105 = (fStack_380 - fVar124 * auVar144._8_4_) * auVar144._8_4_ *
                          (float)(auVar149._8_4_ ^
                                 (uint)(fVar124 * 0.5) & 0x80000000 ^ (uVar108 & 4) << 0x1d) *
                          fVar117;
              }
              fVar113 = pfVar85[0xc];
              fVar115 = pfVar85[0xd];
              fVar117 = pfVar85[0xe];
              fVar122 = pfVar85[0xf];
              lVar78 = lVar78 + 0x90;
              fVar125 = fVar120 * fVar113;
              fVar114 = fVar91 * fVar115;
              fVar116 = fVar105 * fVar117;
              fVar123 = (fVar117 * fVar91 - fVar105 * fVar115) + fVar107 * fVar113 +
                        fVar122 * fVar120;
              fVar124 = (fVar113 * fVar105 - fVar120 * fVar117) + fVar107 * fVar115 +
                        fVar122 * fVar91;
              fVar113 = (fVar115 * fVar120 - fVar91 * fVar113) + fVar107 * fVar117 +
                        fVar122 * fVar105;
              auVar148._0_4_ = fVar114 + fVar125;
              auVar148._4_4_ = fVar114 + fVar125;
              auVar148._8_4_ = fVar114 + fVar125;
              auVar148._12_4_ = fVar114 + fVar125;
              auVar136._0_4_ = fVar122 * fVar107 - (fVar116 + auVar148._0_4_);
              auVar136._4_4_ = fVar122 * fVar107 - (fVar116 + auVar148._4_4_);
              auVar136._8_4_ = fVar122 * fVar107 - (fVar116 + auVar148._8_4_);
              auVar136._12_4_ = fVar122 * fVar107 - (fVar116 + auVar148._12_4_);
              fVar115 = fVar113 * fVar113 + fVar123 * fVar123;
              fVar117 = auVar136._12_4_ * auVar136._12_4_ + fVar124 * fVar124;
              fVar120 = fVar123 * fVar123 + fVar113 * fVar113;
              fVar91 = fVar124 * fVar124 + auVar136._12_4_ * auVar136._12_4_;
              fVar105 = fVar117 + fVar115;
              fVar115 = fVar115 + fVar117;
              fVar117 = fVar91 + fVar120;
              fVar120 = fVar120 + fVar91;
              auVar22._4_4_ = fVar115;
              auVar22._0_4_ = fVar105;
              auVar22._8_4_ = fVar117;
              auVar22._12_4_ = fVar120;
              auVar133 = rsqrtps(auVar136,auVar22);
              fVar91 = auVar133._0_4_;
              fVar107 = auVar133._4_4_;
              fVar122 = auVar133._8_4_;
              fVar125 = auVar133._12_4_;
              auVar100._0_4_ = pfVar85[8] + *pfVar85;
              auVar100._4_4_ = pfVar85[9] + pfVar85[1];
              auVar100._8_4_ = pfVar85[10] + pfVar85[2];
              auVar100._12_4_ = pfVar85[0xb] + pfVar85[3];
              pfVar85[0xc] = fVar147 * fVar91 * ((float)0x40400000 - fVar105 * fVar91 * fVar91) *
                             fVar123;
              pfVar85[0xd] = fVar109 * fVar107 * ((float)0x40400000 - fVar115 * fVar107 * fVar107) *
                             fVar124;
              pfVar85[0xe] = fVar111 * fVar122 * ((float)0x40400000 - fVar117 * fVar122 * fVar122) *
                             fVar113;
              pfVar85[0xf] = fVar119 * fVar125 * ((float)0x40400000 - fVar120 * fVar125 * fVar125) *
                             auVar136._12_4_;
              *(undefined1 (*) [16])(pfVar85 + 8) = auVar100;
              if (lVar78 == lVar77) goto LAB_012b9a7b;
            }
            lVar78 = lVar78 + 0x90;
          } while (lVar78 != lVar77);
        }
LAB_012b9a7b:
        iVar75 = *(int *)(this + 4);
        if (iVar75 <= local_2b8) break;
        fVar90 = *(float *)(this + 0x2c);
      } while( true );
    }
  }
  else {
    update(this);
  }
  lVar77 = *(long *)*in_FS_OFFSET;
  puVar87 = *(undefined8 **)(lVar77 + 8);
  if (puVar87 < *(undefined8 **)(lVar77 + 0x18)) {
    *puVar87 = "Stproject hierarchy";
    uVar74 = rdtsc();
    *(int *)(puVar87 + 1) = (int)uVar74;
    *(undefined8 **)(lVar77 + 8) = puVar87 + 2;
  }
  if (this[0x3c] != (hkpConstraintProjectorInternal)0x0) {
    uStack_1c0._4_4_ = -0.0;
    local_1c8 = 0;
    uStack_1c0 = 0x8000000000000000;
    if (0 < *(int *)(this + 0x58) * 2) {
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_1c8,
                 *(int *)(this + 0x58) * 2,8);
    }
    bVar66 = false;
    uVar92 = (uint)uStack_1c0._4_4_;
    do {
      uStack_1c0 = uStack_1c0 & 0xffffffff00000000;
      iVar75 = *(int *)(this + 0x48);
      if (iVar75 < 1) {
        uVar106 = 0;
      }
      else {
        lVar77 = 0;
        uVar106 = 0;
        iVar69 = 0;
        do {
          while (lVar78 = *(long *)(this + 0x40) + lVar77, *(char *)(lVar78 + 0x17c) == '\0') {
LAB_012bbdb0:
            iVar69 = iVar69 + 1;
            lVar77 = lVar77 + 400;
            if (iVar75 <= iVar69) goto LAB_012bbf39;
          }
          lVar86 = *(long *)(lVar78 + 0x10);
          fVar90 = *(float *)(lVar78 + 0x20);
          fVar89 = *(float *)(lVar78 + 0x24);
          fVar112 = *(float *)(lVar78 + 0x28);
          fVar147 = *(float *)(lVar78 + 0x2c);
          fVar109 = *(float *)(lVar86 + 0x30);
          fVar111 = *(float *)(lVar86 + 0x34);
          fVar119 = *(float *)(lVar86 + 0x38);
          fVar113 = *(float *)(lVar86 + 0x3c);
          fVar124 = fVar109 * fVar90;
          fVar125 = fVar111 * fVar89;
          fVar114 = fVar119 * fVar112;
          lVar76 = *(long *)(lVar78 + 0x18);
          auVar94 = *(undefined1 (*) [16])(lVar86 + 0x20);
          fVar115 = *(float *)(lVar76 + 0x30);
          fVar117 = *(float *)(lVar76 + 0x34);
          fVar120 = *(float *)(lVar76 + 0x38);
          fVar91 = *(float *)(lVar76 + 0x3c);
          fVar105 = *(float *)(lVar78 + 0x30);
          fVar107 = *(float *)(lVar78 + 0x34);
          fVar122 = *(float *)(lVar78 + 0x38);
          fVar123 = *(float *)(lVar78 + 0x3c);
          fVar121 = fVar115 * fVar105;
          fVar131 = fVar117 * fVar107;
          fVar141 = fVar120 * fVar122;
          fVar116 = (fVar113 * fVar113 - (float)0x3f000000) * fVar90 +
                    (fVar114 + fVar125 + fVar124) * fVar109 +
                    (fVar112 * fVar111 - fVar119 * fVar89) * fVar113;
          fVar118 = (fVar113 * fVar113 - (float)0x3f000000) * fVar89 +
                    (fVar114 + fVar125 + fVar124) * fVar111 +
                    (fVar90 * fVar119 - fVar109 * fVar112) * fVar113;
          fVar90 = (fVar113 * fVar113 - (float)0x3f000000) * fVar112 +
                   (fVar114 + fVar125 + fVar124) * fVar119 +
                   (fVar89 * fVar109 - fVar111 * fVar90) * fVar113;
          fVar89 = (fVar113 * fVar113 - (float)0x3f000000) * fVar147 +
                   (fVar114 + fVar125 + fVar124) * fVar113 +
                   (fVar147 * fVar113 - fVar113 * fVar147) * fVar113;
          fVar109 = fVar116 + fVar116 + auVar94._0_4_;
          fVar111 = fVar118 + fVar118 + auVar94._4_4_;
          fVar119 = fVar90 + fVar90 + auVar94._8_4_;
          fVar113 = fVar89 + fVar89 + auVar94._12_4_;
          fVar90 = (fVar91 * fVar91 - (float)0x3f000000) * fVar105 +
                   (fVar141 + fVar131 + fVar121) * fVar115 +
                   (fVar122 * fVar117 - fVar120 * fVar107) * fVar91;
          fVar89 = (fVar91 * fVar91 - (float)0x3f000000) * fVar107 +
                   (fVar141 + fVar131 + fVar121) * fVar117 +
                   (fVar105 * fVar120 - fVar115 * fVar122) * fVar91;
          fVar112 = (fVar91 * fVar91 - (float)0x3f000000) * fVar122 +
                    (fVar141 + fVar131 + fVar121) * fVar120 +
                    (fVar107 * fVar115 - fVar117 * fVar105) * fVar91;
          fVar147 = (fVar91 * fVar91 - (float)0x3f000000) * fVar123 +
                    (fVar141 + fVar131 + fVar121) * fVar91 +
                    (fVar123 * fVar91 - fVar91 * fVar123) * fVar91;
          fVar90 = fVar90 + fVar90 + *(float *)(lVar76 + 0x20);
          fVar89 = fVar89 + fVar89 + *(float *)(lVar76 + 0x24);
          fVar112 = fVar112 + fVar112 + *(float *)(lVar76 + 0x28);
          fVar147 = fVar147 + fVar147 + *(float *)(lVar76 + 0x2c);
          if (*(char *)(lVar86 + 0x80) == '\0') {
            if (*(char *)(lVar76 + 0x80) != '\0') {
              fVar115 = *(float *)(this + 0x10);
              auVar104._0_4_ = fVar115 * (fVar109 - fVar90) + *(float *)(lVar76 + 0x20);
              auVar104._4_4_ = fVar115 * (fVar111 - fVar89) + *(float *)(lVar76 + 0x24);
              auVar104._8_4_ = fVar115 * (fVar119 - fVar112) + *(float *)(lVar76 + 0x28);
              auVar104._12_4_ = fVar115 * (fVar113 - fVar147) + *(float *)(lVar76 + 0x2c);
              *(undefined1 (*) [16])(lVar76 + 0x20) = auVar104;
              if (uVar106 == (uVar92 & 0x3fffffff)) {
                hkArrayUtil::_reserveMore
                          ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_1c8,8);
                uVar106 = (uint)(float)uStack_1c0;
              }
              uVar74 = *(undefined8 *)(lVar78 + 0x18);
              goto LAB_012bbefc;
            }
            goto LAB_012bbdb0;
          }
          if (*(char *)(lVar76 + 0x80) != '\0') goto LAB_012bbdb0;
          fVar115 = *(float *)(this + 0x10);
          *(float *)(lVar86 + 0x20) = fVar115 * (fVar90 - fVar109) + auVar94._0_4_;
          *(float *)(lVar86 + 0x24) = fVar115 * (fVar89 - fVar111) + auVar94._4_4_;
          *(float *)(lVar86 + 0x28) = fVar115 * (fVar112 - fVar119) + auVar94._8_4_;
          *(float *)(lVar86 + 0x2c) = fVar115 * (fVar147 - fVar113) + auVar94._12_4_;
          if (uVar106 == (uVar92 & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_1c8,8);
            uVar106 = (uint)(float)uStack_1c0;
          }
          uVar74 = *(undefined8 *)(lVar78 + 0x10);
LAB_012bbefc:
          iVar69 = iVar69 + 1;
          lVar77 = lVar77 + 400;
          *(undefined8 *)(local_1c8 + (long)(int)uVar106 * 8) = uVar74;
          iVar75 = *(int *)(this + 0x48);
          uVar106 = (int)(float)uStack_1c0 + 1;
          uStack_1c0 = CONCAT44(uStack_1c0._4_4_,uVar106);
          uVar92 = (uint)uStack_1c0._4_4_;
        } while (iVar69 < iVar75);
      }
LAB_012bbf39:
      if (!bVar66) {
        if (0 < *(int *)(this + 0x58)) {
          lVar77 = 0;
          iVar75 = 0;
          do {
            lVar78 = *(long *)(this + 0x50);
            if (*(hkpRigidBody **)(lVar78 + lVar77 + 0x78) == param_2) {
              if ((uVar92 & 0x3fffffff) == uVar106) {
                hkArrayUtil::_reserveMore
                          ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_1c8,8);
                uVar106 = (uint)(float)uStack_1c0;
              }
              *(long *)(local_1c8 + (long)(int)uVar106 * 8) = lVar78 + lVar77;
              uVar106 = (int)(float)uStack_1c0 + 1;
              uStack_1c0 = CONCAT44(uStack_1c0._4_4_,uVar106);
              uVar92 = (uint)uStack_1c0._4_4_;
            }
            iVar75 = iVar75 + 1;
            lVar77 = lVar77 + 0x90;
          } while (iVar75 < *(int *)(this + 0x58));
        }
        bVar66 = true;
      }
      if ((int)uVar106 < 1) goto LAB_012bc01d;
      lVar77 = 0;
      do {
        lVar78 = lVar77 * 8;
        lVar77 = lVar77 + 1;
        *(undefined1 *)(*(long *)(local_1c8 + lVar78) + 0x80) = 0;
      } while ((int)lVar77 < (int)uVar106);
    } while( true );
  }
LAB_012bba61:
  lVar77 = *(long *)*in_FS_OFFSET;
  puVar87 = *(undefined8 **)(lVar77 + 8);
  if (puVar87 < *(undefined8 **)(lVar77 + 0x18)) {
    *puVar87 = "Stapply transformations";
    uVar74 = rdtsc();
    *(int *)(puVar87 + 1) = (int)uVar74;
    *(undefined8 **)(lVar77 + 8) = puVar87 + 2;
  }
  fVar90 = *(float *)(this + 0x34);
  fVar89 = *(float *)(this + 0x38);
  fVar112 = 1.0 - fVar90;
  fVar147 = 1.0 - fVar89;
  if (0 < local_2b4) {
    lVar77 = 0;
    lVar78 = ((ulong)(local_2b4 - 1) * 9 + 9) * 0x10;
LAB_012bbb30:
    do {
      lVar86 = *(long *)(this + 0x50) + lVar77;
      if ((*(float *)(lVar86 + 0x70) != 0.0) &&
         (cVar68 = hkpEntity::isActive(*(hkpEntity **)(lVar86 + 0x78)), cVar68 != '\0')) {
        phVar18 = *(hkVector4f **)(lVar86 + 0x78);
        fVar115 = *(float *)(lVar86 + 0x30);
        fVar117 = *(float *)(lVar86 + 0x34);
        fVar120 = *(float *)(lVar86 + 0x38);
        fVar91 = *(float *)(lVar86 + 0x3c);
        auVar94 = *(undefined1 (*) [16])(phVar18 + 0x1f0);
        fVar109 = auVar94._0_4_;
        fVar111 = auVar94._4_4_;
        fVar119 = auVar94._8_4_;
        fVar113 = auVar94._12_4_;
        fVar122 = fVar115 * fVar109;
        fVar123 = fVar117 * fVar111;
        fVar124 = fVar120 * fVar119;
        fVar105 = (fVar91 * fVar91 - (float)0x3f000000) * fVar109 +
                  (fVar124 + fVar123 + fVar122) * fVar115 +
                  (fVar119 * fVar117 - fVar120 * fVar111) * fVar91;
        fVar107 = (fVar91 * fVar91 - (float)0x3f000000) * fVar111 +
                  (fVar124 + fVar123 + fVar122) * fVar117 +
                  (fVar109 * fVar120 - fVar115 * fVar119) * fVar91;
        fVar109 = (fVar91 * fVar91 - (float)0x3f000000) * fVar119 +
                  (fVar124 + fVar123 + fVar122) * fVar120 +
                  (fVar111 * fVar115 - fVar117 * fVar109) * fVar91;
        fVar111 = (fVar91 * fVar91 - (float)0x3f000000) * fVar113 +
                  (fVar124 + fVar123 + fVar122) * fVar91 +
                  (fVar113 * fVar91 - fVar91 * fVar113) * fVar91;
        local_228 = *(float *)(lVar86 + 0x20) - (fVar105 + fVar105);
        fStack_224 = *(float *)(lVar86 + 0x24) - (fVar107 + fVar107);
        fStack_220 = *(float *)(lVar86 + 0x28) - (fVar109 + fVar109);
        fStack_21c = *(float *)(lVar86 + 0x2c) - (fVar111 + fVar111);
        hkpRigidBody::setPositionAndRotation(phVar18,(hkQuaternionf *)&local_228);
        if (0.0 < fVar90 || 0.0 < fVar89) {
          lVar77 = lVar77 + 0x90;
          local_1f8._4_4_ = fVar112 * *(float *)(phVar18 + 0x234);
          local_1f8._0_4_ = fVar112 * *(float *)(phVar18 + 0x230);
          uStack_1f0._0_4_ = fVar112 * *(float *)(phVar18 + 0x238);
          uStack_1f0._4_4_ = fVar112 * *(float *)(phVar18 + 0x23c);
          local_1c8 = CONCAT44(fVar147 * *(float *)(phVar18 + 0x244),
                               fVar147 * *(float *)(phVar18 + 0x240));
          uStack_1c0 = CONCAT44(fVar147 * *(float *)(phVar18 + 0x24c),
                                fVar147 * *(float *)(phVar18 + 0x248));
          (**(code **)(*(long *)(phVar18 + 0x150) + 0xa0))(phVar18 + 0x150,local_1f8);
          (**(code **)(*(long *)(phVar18 + 0x150) + 0xa8))(phVar18 + 0x150,&local_1c8);
          if (lVar77 == lVar78) break;
          goto LAB_012bbb30;
        }
      }
      lVar77 = lVar77 + 0x90;
    } while (lVar77 != lVar78);
  }
  lVar77 = *(long *)*in_FS_OFFSET;
  puVar87 = *(undefined8 **)(lVar77 + 8);
  if (puVar87 < *(undefined8 **)(lVar77 + 0x18)) {
    *puVar87 = &DAT_014f5411;
    uVar74 = rdtsc();
    *(int *)(puVar87 + 1) = (int)uVar74;
    *(undefined8 **)(lVar77 + 8) = puVar87 + 2;
  }
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_298,
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_298);
  return;
LAB_012bc01d:
  uStack_1c0 = uStack_1c0 & 0xffffffff00000000;
  if (-1 < (int)uVar92) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_1c8,uVar92 * 8);
  }
  goto LAB_012bba61;
}

