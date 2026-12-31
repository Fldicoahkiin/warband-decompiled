// bool hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun>::Utilities::buildStep3<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun>::BuildGeometryProvider<hkpBvCompressedMeshShape_Internals::GeometryProvider>>(hkcdStaticMeshTreeBase::BuildConfig const&, hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun>::Utilities::QuantizersInfos&, hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun>::BuildGeometryProvider<hkpBvCompressedMeshShape_Internals::GeometryProvider>&, hkcdStaticMeshTreeBase::BuildMapping&, hkArray<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun>::Quad, hkContainerHeapAllocator>&, hkArray<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun>::SubTree, hkContainerHeapAllocator>&, hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun>::DynamicTree&, hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun>&)  Linux 0x12b0680

/* WARNING: Removing unreachable block (ram,0x012b12cc) */
/* bool hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long, 11, 21>,
   hkpBvCompressedMeshShapeTreeDataRun>::Utilities::buildStep3<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned
   int, unsigned long, 11, 21>,
   hkpBvCompressedMeshShapeTreeDataRun>::BuildGeometryProvider<hkpBvCompressedMeshShape_Internals::GeometryProvider>
   >(hkcdStaticMeshTreeBase::BuildConfig const&,
   hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long, 11, 21>,
   hkpBvCompressedMeshShapeTreeDataRun>::Utilities::QuantizersInfos&,
   hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long, 11, 21>,
   hkpBvCompressedMeshShapeTreeDataRun>::BuildGeometryProvider<hkpBvCompressedMeshShape_Internals::GeometryProvider>&,
   hkcdStaticMeshTreeBase::BuildMapping&,
   hkArray<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long, 11, 21>,
   hkpBvCompressedMeshShapeTreeDataRun>::Quad, hkContainerHeapAllocator>&,
   hkArray<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long, 11, 21>,
   hkpBvCompressedMeshShapeTreeDataRun>::SubTree, hkContainerHeapAllocator>&,
   hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long, 11, 21>,
   hkpBvCompressedMeshShapeTreeDataRun>::DynamicTree&,
   hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long, 11, 21>,
   hkpBvCompressedMeshShapeTreeDataRun>&) */

bool hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>
     ::Utilities::
     buildStep3<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>::BuildGeometryProvider<hkpBvCompressedMeshShape_Internals::GeometryProvider>>
               (BuildConfig *param_1,QuantizersInfos *param_2,BuildGeometryProvider *param_3,
               BuildMapping *param_4,hkArray *param_5,hkArray *param_6,DynamicTree *param_7,
               hkcdStaticMeshTree *param_8)

{
  undefined8 *puVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  short *psVar4;
  uint *puVar5;
  float *pfVar6;
  ulong *puVar7;
  undefined8 uVar8;
  byte bVar9;
  char cVar10;
  short sVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  bool bVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  int *piVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined8 uVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  hkArray *phVar33;
  undefined1 uVar34;
  int iVar35;
  undefined4 uVar36;
  int iVar37;
  int iVar38;
  undefined1 (*pauVar39) [16];
  long lVar40;
  float *pfVar41;
  ulong uVar42;
  long *plVar43;
  hkOstream *phVar44;
  ushort uVar45;
  int iVar46;
  int iVar47;
  float *pfVar48;
  long lVar49;
  int *piVar50;
  int *piVar51;
  Codec3Axis CVar52;
  int iVar53;
  long lVar54;
  long lVar55;
  int iVar56;
  int iVar57;
  long lVar58;
  ulong *puVar59;
  float *pfVar60;
  int *piVar61;
  uint uVar62;
  long lVar63;
  hkcdStaticMeshTree *phVar64;
  hkArrayBase<unsigned_long> *this;
  hkcdStaticMeshTree *phVar65;
  void *pvVar66;
  ulong uVar67;
  long lVar68;
  int iVar69;
  hkcdStaticMeshTree *phVar70;
  Codec3Axis *pCVar71;
  int iVar72;
  long *plVar73;
  long lVar74;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *this_00;
  int iVar75;
  long in_FS_OFFSET;
  uint uVar76;
  uint uVar77;
  uint uVar78;
  uint uVar79;
  uint uVar80;
  uint uVar81;
  uint uVar82;
  float fVar83;
  float fVar84;
  ulong uVar85;
  float fVar109;
  float fVar112;
  undefined1 auVar86 [16];
  float fVar110;
  float fVar113;
  float fVar115;
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  undefined1 auVar97 [16];
  undefined1 auVar98 [16];
  undefined1 auVar99 [16];
  undefined1 auVar100 [16];
  undefined1 auVar101 [16];
  float fVar116;
  undefined1 auVar102 [16];
  float fVar111;
  float fVar114;
  float fVar117;
  undefined1 auVar103 [16];
  undefined1 auVar104 [16];
  undefined1 auVar105 [16];
  undefined1 auVar106 [16];
  float fVar118;
  undefined1 auVar107 [16];
  undefined1 auVar108 [16];
  float fVar119;
  float fVar120;
  undefined8 extraout_XMM1_Qa;
  undefined8 extraout_XMM1_Qa_07;
  undefined8 extraout_XMM1_Qa_08;
  undefined8 extraout_XMM1_Qa_09;
  float fVar128;
  float fVar129;
  float fVar130;
  float fVar131;
  float fVar132;
  float fVar133;
  undefined8 extraout_XMM1_Qb;
  undefined1 auVar121 [16];
  undefined8 extraout_XMM1_Qa_00;
  undefined1 auVar122 [16];
  undefined8 extraout_XMM1_Qa_01;
  undefined8 extraout_XMM1_Qb_00;
  undefined8 extraout_XMM1_Qb_01;
  undefined1 auVar123 [16];
  undefined8 extraout_XMM1_Qa_02;
  undefined8 extraout_XMM1_Qb_02;
  undefined1 auVar124 [16];
  undefined8 extraout_XMM1_Qa_03;
  undefined8 extraout_XMM1_Qb_03;
  undefined1 auVar125 [16];
  undefined8 extraout_XMM1_Qa_04;
  undefined8 extraout_XMM1_Qa_05;
  undefined8 extraout_XMM1_Qb_04;
  undefined8 extraout_XMM1_Qb_05;
  undefined1 auVar126 [16];
  undefined8 extraout_XMM1_Qa_06;
  undefined8 extraout_XMM1_Qb_06;
  undefined1 auVar127 [16];
  undefined8 extraout_XMM1_Qb_07;
  undefined8 extraout_XMM1_Qb_08;
  undefined8 extraout_XMM1_Qb_09;
  undefined1 in_XMM2 [16];
  undefined1 auVar134 [16];
  undefined1 auVar135 [16];
  undefined1 auVar136 [16];
  undefined1 auVar137 [16];
  undefined1 auVar138 [16];
  undefined1 auVar139 [16];
  undefined1 auVar140 [16];
  undefined1 auVar141 [16];
  undefined1 auVar142 [16];
  undefined1 auVar143 [16];
  undefined1 auVar144 [16];
  undefined1 auVar145 [16];
  undefined1 auVar146 [16];
  undefined1 in_XMM5 [16];
  undefined1 in_XMM7 [16];
  float fVar149;
  undefined1 auVar147 [16];
  undefined1 auVar148 [16];
  undefined1 auVar150 [16];
  undefined1 auVar151 [16];
  undefined1 local_1198 [16];
  undefined1 local_1148 [4];
  undefined1 auStack_1144 [4];
  undefined8 uStack_1140;
  undefined1 local_1138 [16];
  VertexMap *local_1120;
  int local_1118;
  long local_1110;
  int local_1108;
  undefined8 local_10f8;
  float fStack_10f0;
  float fStack_10ec;
  undefined1 local_10e8 [16];
  undefined1 local_10b8;
  float local_10a8;
  float fStack_10a4;
  float fStack_10a0;
  float fStack_109c;
  float local_1068;
  float fStack_1064;
  long local_1040;
  short local_1038;
  ulong local_1000;
  int local_ff4;
  long local_ff0;
  uint local_fa8 [4];
  ulong local_f98;
  undefined8 local_f88;
  long local_f78;
  int local_f70;
  long local_f68 [2];
  long local_f58;
  undefined4 local_f50;
  undefined4 local_f4c;
  long local_f48;
  int local_f40;
  int local_f3c;
  undefined1 local_f38 [16];
  long local_f28;
  long lStack_f20;
  long local_f18 [3];
  int local_f00;
  long local_ef8;
  undefined8 local_ee8;
  float fStack_ee0;
  float fStack_edc;
  long local_ed8;
  int iStack_ed0;
  undefined4 uStack_ecc;
  undefined8 local_ec8;
  undefined1 local_ec0;
  uint auStack_ebc [3];
  float local_eb0;
  uint local_eac;
  int local_ea8 [128];
  uint local_ca8;
  int local_c98 [128];
  uint local_a98;
  int aiStack_a88 [132];
  undefined1 local_878 [16];
  int local_868 [128];
  undefined8 local_668;
  undefined8 uStack_660;
  undefined4 local_658;
  undefined4 uStack_654;
  undefined4 uStack_650;
  undefined4 uStack_64c;
  uint local_648;
  undefined4 local_644;
  undefined1 local_640;
  undefined4 local_634;
  undefined4 local_630;
  undefined4 local_62c;
  uint local_268;
  int local_258;
  char local_248 [520];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  iVar57 = *(int *)(param_5 + 8);
  iVar35 = (**(code **)(**(long **)(*(long *)(param_3 + 8) + 8) + 0x18))
                     (*(long **)(*(long *)(param_3 + 8) + 8),0);
  phVar33 = (hkArray *)CONCAT44(uStack_660._4_4_,(float)uStack_660);
  iVar35 = iVar35 + iVar57;
  iVar37 = *(int *)(param_6 + 8);
  if (0 < iVar37) {
    iVar69 = 0;
    do {
      uStack_660._4_4_ = (float)((ulong)phVar33 >> 0x20);
      lVar74 = (long)iVar69 * 0x18;
      puVar59 = (ulong *)(*(long *)param_6 + lVar74);
      if (*(int *)((long)puVar59 + 0xc) < 0x80) {
        iVar37 = (int)puVar59[2];
        if ((int)puVar59[2] < 0) {
          local_258 = 0;
          local_668 = param_3;
          uStack_660 = param_5;
          hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::
          collectLeavesWithCollector<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>::SubTree::VertexCounter<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>::BuildGeometryProvider<hkpBvCompressedMeshShape_Internals::GeometryProvider>>>
                    ((Tree<hkcdDynamicTree::DynamicStoragePtr> *)param_7,*puVar59,
                     (VertexCounter *)&local_668);
          *(int *)(puVar59 + 2) = local_258;
          iVar37 = local_258;
          phVar33 = uStack_660;
        }
        uStack_660._4_4_ = (float)((ulong)phVar33 >> 0x20);
        if (0xff < iVar37) {
          puVar59 = (ulong *)(*(long *)param_6 + lVar74);
          goto LAB_012b0740;
        }
      }
      else {
LAB_012b0740:
        uVar12 = (undefined4)puVar59[1];
        uVar36 = 0;
        lVar58 = *puVar59 * 0x40 + *(long *)param_7;
        lVar40 = *(long *)(lVar58 + 0x30);
        local_668._0_4_ = (float)lVar40;
        local_668._4_4_ = (float)((ulong)lVar40 >> 0x20);
        uStack_660._0_4_ = (float)uVar12;
        if (lVar40 != 0) {
          uVar36 = FUN_012a3f30(param_7);
        }
        iVar69 = iVar69 + -1;
        local_658 = 0xffffffff;
        uStack_660._4_4_ = (float)uVar36;
        hkArrayBase<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>::SubTree>
        ::_pushBack((hkArrayBase<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>::SubTree>
                     *)param_6,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                    (SubTree *)&local_668);
        uVar36 = 0;
        lVar40 = *(long *)(lVar58 + 0x28);
        plVar73 = (long *)(lVar74 + *(long *)param_6);
        if (lVar40 != 0) {
          uVar36 = FUN_012a3f30(param_7,lVar40);
        }
        phVar33 = (hkArray *)CONCAT44(uStack_660._4_4_,(float)uStack_660);
        *plVar73 = lVar40;
        *(undefined4 *)(plVar73 + 1) = uVar12;
        *(undefined4 *)((long)plVar73 + 0xc) = uVar36;
        *(undefined4 *)(plVar73 + 2) = 0xffffffff;
      }
      iVar69 = iVar69 + 1;
      iVar37 = *(int *)(param_6 + 8);
    } while (iVar69 < iVar37);
  }
  local_1120 = (VertexMap *)&local_668;
  uStack_660 = phVar33;
  hkArrayBase<hkcdStaticMeshTreeBase::Section>::_setSize
            ((hkArrayBase<hkcdStaticMeshTreeBase::Section> *)(param_8 + 0x40),
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,iVar37);
  hkString::memSet(*(void **)(param_8 + 0x40),0,*(int *)(param_8 + 0x48) * 0x60);
  local_668._0_4_ = -NAN;
  local_668._4_4_ = -NAN;
  iVar37 = (**(code **)(*(long *)param_3 + 0x10))(param_3);
  hkArray<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>::VertexMap,hkContainerHeapAllocator>
  ::hkArray((hkArray<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>::VertexMap,hkContainerHeapAllocator>
             *)&local_f78,iVar37,local_1120);
  pauVar39 = (undefined1 (*) [16])(*(long *)(param_7 + 0x20) * 0x40 + *(long *)param_7);
  fVar19 = *(float *)*pauVar39;
  fVar20 = *(float *)(*pauVar39 + 4);
  fVar21 = *(float *)(*pauVar39 + 8);
  fVar22 = *(float *)(*pauVar39 + 0xc);
  auVar101 = *pauVar39;
  auVar126 = pauVar39[1];
  fVar119 = *(float *)pauVar39[1] - fVar19;
  fVar128 = *(float *)(pauVar39[1] + 4) - fVar20;
  fVar130 = *(float *)(pauVar39[1] + 8) - fVar21;
  fVar132 = *(float *)(pauVar39[1] + 0xc) - fVar22;
  fVar120 = fVar119 * (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_long,21,21>::
                             setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)
                             ::invBitScalesBuffer._0_4_;
  fVar129 = fVar128 * (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_long,21,21>::
                             setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)
                             ::invBitScalesBuffer._4_4_;
  fVar131 = fVar130 * (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_long,21,21>::
                             setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)
                             ::invBitScalesBuffer._8_4_;
  fVar133 = fVar132 * (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_long,21,21>::
                             setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)
                             ::invBitScalesBuffer._12_4_;
  hkArray<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>::RootToSectionData,hkContainerHeapAllocator>
  ::hkArray((hkArray<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>::RootToSectionData,hkContainerHeapAllocator>
             *)local_f68,*(int *)(param_6 + 8));
  local_f58 = 0;
  local_f50 = 0;
  local_f4c = 0x80000000;
  if (*(int *)(param_1 + 0xc) == 2) {
    hkArrayBase<hkPointerMap<int,int,hkContainerHeapAllocator>>::_setSize
              ((hkArrayBase<hkPointerMap<int,int,hkContainerHeapAllocator>> *)&local_f58,
               (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,*(int *)(param_6 + 8));
  }
  if (*(int *)(param_6 + 8) < 1) {
    iVar37 = 0;
    iVar72 = 0;
    iVar75 = 0;
    iVar69 = 0;
  }
  else {
    iVar75 = 0;
    iVar72 = 0;
    local_1118 = 1;
    auVar134._8_8_ = 0;
    auVar134._0_8_ = local_1138._8_8_;
    local_1138 = auVar134 << 0x40;
    lVar74 = 0;
    iVar37 = 0;
    iVar69 = 0;
    do {
      iVar46 = local_1118 + -1;
      lVar58 = *(long *)param_7;
      lVar40 = *(long *)(*(long *)param_6 + lVar74);
      lVar63 = local_1138._0_8_ + local_f68[0];
      puVar1 = (undefined8 *)(lVar58 + lVar40 * 0x40);
      uVar8 = *puVar1;
      uVar23 = puVar1[1];
      fVar83 = *(float *)(puVar1 + 2);
      fVar109 = *(float *)((long)puVar1 + 0x14);
      fVar112 = *(float *)(puVar1 + 3);
      fVar116 = *(float *)((long)puVar1 + 0x1c);
      if (lVar40 == 0) {
        iVar47 = *(int *)(lVar63 + 0x420);
      }
      else if ((int)puVar1[5] == 0) {
        iVar47 = *(int *)(lVar63 + 0x828);
        *(int *)(lVar63 + 0x828) = iVar47 + 1;
        *(long *)(lVar63 + 0x428 + (long)iVar47 * 8) = lVar40;
        uVar13 = *(undefined8 *)(*(long *)param_7 + 0x30 + lVar40 * 0x40);
        iVar56 = *(int *)(lVar63 + 0x420);
        iVar47 = iVar56 + 1;
        *(int *)(lVar63 + 0x420) = iVar47;
        *(undefined8 *)(lVar63 + 0x20 + (long)iVar56 * 8) = uVar13;
      }
      else {
        lVar68 = (long)*(int *)(lVar63 + 0x420);
        lVar55 = puVar1[5];
        do {
          lVar49 = lVar55 * 0x40;
          lVar54 = *(long *)(lVar58 + 0x28 + lVar49);
          if ((int)lVar54 == 0) {
            iVar47 = *(int *)(lVar63 + 0x828);
            *(int *)(lVar63 + 0x828) = iVar47 + 1;
            *(long *)(lVar63 + 0x428 + (long)iVar47 * 8) = lVar55;
            uVar13 = *(undefined8 *)(*(long *)param_7 + 0x30 + lVar49);
            iVar47 = (int)lVar68 + 1;
            *(int *)(lVar63 + 0x420) = iVar47;
            *(undefined8 *)(lVar63 + 0x20 + lVar68 * 8) = uVar13;
            lVar58 = *(long *)param_7;
            lVar54 = *(long *)(lVar49 + lVar58 + 0x28);
            if ((int)lVar54 == 0) {
              lVar68 = *(long *)(lVar49 + lVar58 + 0x20);
              while (lVar49 = lVar68, lVar40 != lVar49) {
                if (*(long *)(lVar58 + 0x30 + lVar49 * 0x40) != lVar55) {
                  lVar54 = lVar55;
                  if (lVar49 == 0) goto LAB_012b2145;
                  break;
                }
                lVar55 = lVar49;
                lVar68 = *(long *)(lVar58 + 0x20 + lVar49 * 0x40);
              }
              lVar68 = *(long *)(lVar58 + 0x30 + lVar49 * 0x40);
              if ((lVar68 != lVar55) || (lVar54 = 0, lVar40 != lVar49)) {
                lVar54 = lVar68;
              }
LAB_012b2145:
              lVar68 = (long)iVar47;
            }
            else {
              lVar68 = (long)iVar47;
            }
          }
          lVar55 = lVar54;
        } while (lVar54 != 0);
        iVar47 = (int)lVar68;
      }
      iVar69 = iVar69 + iVar47;
      local_1148 = (undefined1  [4])iVar47;
      if (0 < iVar47) {
        local_10f8._0_4_ = (float)uVar8;
        local_10f8._4_4_ = (float)((ulong)uVar8 >> 0x20);
        fStack_10f0 = (float)uVar23;
        fStack_10ec = (float)((ulong)uVar23 >> 0x20);
                    /* WARNING: Read-only address (ram,0x01444970) is written */
                    /* WARNING: Read-only address (ram,0x01444980) is written */
        local_10e8._0_4_ = fVar83 - (float)local_10f8;
        local_10e8._4_4_ = fVar109 - local_10f8._4_4_;
        local_10e8._8_4_ = fVar112 - fStack_10f0;
        local_10e8._12_4_ = fVar116 - fStack_10ec;
        iVar56 = 0;
        do {
          iVar38 = (int)*(undefined8 *)(local_1138._0_8_ + 0x20 + local_f68[0] + (long)iVar56 * 8);
          if (iVar38 - iVar35 < 0) {
            if (*(int *)(param_1 + 0xc) != 2) {
              local_878 = (undefined1  [16])0x0;
              if (iVar38 < iVar57) {
                puVar5 = (uint *)(*(long *)param_5 + (long)iVar38 * 0xc);
                bVar9 = *(byte *)((long)puVar5 + 3);
                (**(code **)(**(long **)(*(long *)(param_3 + 8) + 8) + 0x28))
                          (*(long **)(*(long *)(param_3 + 8) + 8),*puVar5 & 0x3fffffff,local_1120);
                lVar40 = *(long *)(param_3 + 0x10);
                local_668._0_4_ = (float)*(int *)(lVar40 + (long)(int)(float)local_668 * 4);
                local_668._4_4_ = (float)*(int *)(lVar40 + (long)(int)local_668._4_4_ * 4);
                uStack_660._0_4_ = (float)*(int *)(lVar40 + (long)(int)(float)uStack_660 * 4);
                local_878._0_4_ = local_868[(long)(int)(((bVar9 >> 6) + 1) % 3) + 0x80];
                bVar9 = *(byte *)((long)puVar5 + 3);
                (**(code **)(**(long **)(*(long *)(param_3 + 8) + 8) + 0x28))
                          (*(long **)(*(long *)(param_3 + 8) + 8),*puVar5 & 0x3fffffff,local_1120);
                lVar40 = *(long *)(param_3 + 0x10);
                local_668._0_4_ = (float)*(int *)(lVar40 + (long)(int)(float)local_668 * 4);
                local_668._4_4_ = (float)*(int *)(lVar40 + (long)(int)local_668._4_4_ * 4);
                uStack_660._0_4_ = (float)*(int *)(lVar40 + (long)(int)(float)uStack_660 * 4);
                local_878._4_4_ = local_868[(long)(int)(((bVar9 >> 6) + 2) % 3) + 0x80];
                bVar9 = *(byte *)((long)puVar5 + 7);
                (**(code **)(**(long **)(*(long *)(param_3 + 8) + 8) + 0x28))
                          (*(long **)(*(long *)(param_3 + 8) + 8),puVar5[1] & 0x3fffffff,local_1120)
                ;
                lVar40 = *(long *)(param_3 + 0x10);
                local_668._0_4_ = (float)*(int *)(lVar40 + (long)(int)(float)local_668 * 4);
                local_668._4_4_ = (float)*(int *)(lVar40 + (long)(int)local_668._4_4_ * 4);
                uStack_660._0_4_ = (float)*(int *)(lVar40 + (long)(int)(float)uStack_660 * 4);
                local_878._8_4_ = local_868[(long)(int)(((bVar9 >> 6) + 1) % 3) + 0x80];
                bVar9 = *(byte *)((long)puVar5 + 7);
                (**(code **)(**(long **)(*(long *)(param_3 + 8) + 8) + 0x28))
                          (*(long **)(*(long *)(param_3 + 8) + 8),puVar5[1] & 0x3fffffff,local_1120)
                ;
                lVar40 = *(long *)(param_3 + 0x10);
                iVar38 = local_878._0_4_;
                local_668._0_4_ = *(float *)(lVar40 + (long)(int)(float)local_668 * 4);
                local_668._4_4_ = *(float *)(lVar40 + (long)(int)local_668._4_4_ * 4);
                uStack_660._0_4_ = *(float *)(lVar40 + (long)(int)(float)uStack_660 * 4);
                local_878._12_4_ = local_868[(long)(int)(((bVar9 >> 6) + 2) % 3) + 0x80];
              }
              else {
                (**(code **)(**(long **)(*(long *)(param_3 + 8) + 8) + 0x28))
                          (*(long **)(*(long *)(param_3 + 8) + 8),iVar38 - *(int *)(param_5 + 8),
                           local_878);
                auVar134 = local_878;
                lVar40 = *(long *)(param_3 + 0x10);
                iVar38 = *(int *)(lVar40 + (long)(int)local_878._0_4_ * 4);
                local_878._4_4_ = *(undefined4 *)(lVar40 + (long)(int)local_878._4_4_ * 4);
                local_878._0_4_ = iVar38;
                local_878._8_4_ = auVar134._8_4_;
                local_878._8_4_ = *(undefined4 *)(lVar40 + (long)(int)local_878._8_4_ * 4);
                local_878._12_4_ = local_878._8_4_;
              }
              piVar61 = (int *)(local_f78 + (long)iVar38 * 8);
              iVar53 = *piVar61;
              if (iVar53 != -2) {
                if (*(int *)(param_1 + 0xc) == 1) {
                  iVar75 = iVar75 + 1;
                  *piVar61 = local_1118;
                  iVar53 = local_1118;
                }
                else if (param_1[4] != (BuildConfig)0x0) {
                  (**(code **)(*(long *)param_3 + 0x18))(param_3,iVar38,local_1120);
                  if (((ulong)uStack_660 & 0x100000000) != 0) {
                    iVar75 = iVar75 + 1;
                    *piVar61 = local_1118;
                  }
                  iVar53 = *piVar61;
                }
                if (iVar53 == -1) {
                    /* WARNING: Read-only address (ram,0x01444970) is written */
                    /* WARNING: Read-only address (ram,0x01444980) is written */
                  if (*(float *)(param_1 + 0x28) <= 3.40282e+38 &&
                      *(float *)(param_1 + 0x28) != 3.40282e+38) {
                    (**(code **)(*(long *)param_3 + 0x18))(param_3,local_878._0_4_,local_1120);
                    auVar122._8_8_ = extraout_XMM1_Qb_00;
                    auVar122._0_8_ = extraout_XMM1_Qa_00;
                    in_XMM5 = ZEXT816(0);
                    auVar134 = maxps(local_10e8,(undefined1  [16])g_vectorfConstants._32_16_);
                    auVar144 = rcpps(auVar122,auVar134);
                    fVar83 = ((float)local_668 - (float)local_10f8) *
                             (float)(~-(uint)(auVar134._0_4_ == 0.0) &
                                    (uint)(((float)0x40000000 - auVar134._0_4_ * auVar144._0_4_) *
                                          auVar144._0_4_));
                    fVar109 = (local_668._4_4_ - local_10f8._4_4_) *
                              (float)(~-(uint)(auVar134._4_4_ == 0.0) &
                                     (uint)(((float)0x40000000 - auVar134._4_4_ * auVar144._4_4_) *
                                           auVar144._4_4_));
                    fVar112 = ((float)uStack_660 - fStack_10f0) *
                              (float)(~-(uint)(auVar134._8_4_ == 0.0) &
                                     (uint)(((float)0x40000000 - auVar134._8_4_ * auVar144._8_4_) *
                                           auVar144._8_4_));
                    fVar116 = (uStack_660._4_4_ - fStack_10ec) *
                              (float)(~-(uint)(auVar134._12_4_ == 0.0) &
                                     (uint)(((float)0x40000000 - auVar134._12_4_ * auVar144._12_4_)
                                           * auVar144._12_4_));
                    uVar76 = -(uint)(fVar83 < g_vectorfConstants._48_4_);
                    uVar77 = -(uint)(fVar109 < g_vectorfConstants._52_4_);
                    uVar78 = -(uint)(fVar112 < g_vectorfConstants._56_4_);
                    uVar80 = -(uint)(fVar116 < g_vectorfConstants._60_4_);
                    auVar135._0_4_ = uVar76 & (uint)fVar83;
                    auVar135._4_4_ = uVar77 & (uint)fVar109;
                    auVar135._8_4_ = uVar78 & (uint)fVar112;
                    auVar135._12_4_ = uVar80 & (uint)fVar116;
                    auVar144._0_4_ = ~uVar76 & (uint)g_vectorfConstants._48_4_;
                    auVar144._4_4_ = ~uVar77 & (uint)g_vectorfConstants._52_4_;
                    auVar144._8_4_ = ~uVar78 & (uint)g_vectorfConstants._56_4_;
                    auVar144._12_4_ = ~uVar80 & (uint)g_vectorfConstants._60_4_;
                    auVar134 = maxps(auVar135 | auVar144,in_XMM5);
                    uVar77 = (uint)(long)(auVar134._0_4_ * 2047.0 + 0.5);
                    uVar76 = (int)(long)(auVar134._8_4_ * 1023.0 + 0.5) << 0x16 |
                             (int)(long)(auVar134._4_4_ * 2047.0 + 0.5) << 0xb | uVar77;
                    fVar83 = (float)local_668 -
                             ((float)(uVar77 & 0x7ff) * 0.0004885198 * (float)local_10e8._0_4_ +
                             (float)local_10f8);
                    fVar109 = local_668._4_4_ -
                              ((float)(uVar76 >> 0xb & 0x7ff) * 0.0004885198 * local_10e8._4_4_ +
                              local_10f8._4_4_);
                    fVar112 = (float)uStack_660 -
                              ((float)(uVar76 >> 0x16) * 0.0009775171 * local_10e8._8_4_ +
                              fStack_10f0);
                    fVar83 = fVar83 * fVar83;
                    fVar109 = fVar109 * fVar109;
                    fVar112 = fVar112 * fVar112;
                    auVar136._4_4_ = fVar83;
                    auVar136._0_4_ = fVar83;
                    auVar136._8_4_ = fVar83;
                    auVar136._12_4_ = fVar83;
                    auVar86._0_4_ = fVar112 + fVar109 + fVar83;
                    auVar86._4_4_ = fVar112 + fVar109 + fVar83;
                    auVar86._8_4_ = fVar112 + fVar109 + fVar83;
                    auVar86._12_4_ = fVar112 + fVar109 + fVar83;
                    in_XMM2 = sqrtps(auVar136,auVar86);
                    auVar134 = divps((undefined1  [16])g_vectorfConstants._48_16_,in_XMM2);
                    fVar83 = (float)(~-(uint)(auVar86._0_4_ <= 0.0) & auVar134._0_4_) *
                             auVar86._0_4_;
                    if (*(float *)(param_1 + 0x28) <= fVar83 && fVar83 != *(float *)(param_1 + 0x28)
                       ) {
                      iVar75 = iVar75 + 1;
                      iVar37 = iVar37 + 1;
                      *piVar61 = local_1118;
                    }
                    iVar53 = *piVar61;
                    if (iVar53 != -1) goto LAB_012b0c12;
                  }
                  iVar75 = iVar75 + 1;
                  *piVar61 = iVar46;
                }
                else {
LAB_012b0c12:
                  if (iVar53 != iVar46) {
                    iVar75 = iVar75 + -1;
                    iVar72 = iVar72 + 1;
                    *piVar61 = -2;
                  }
                }
              }
              piVar61 = (int *)(local_f78 + (long)(int)local_878._4_4_ * 8);
              iVar38 = *piVar61;
              if (iVar38 != -2) {
                if (*(int *)(param_1 + 0xc) == 1) {
                  iVar75 = iVar75 + 1;
                  *piVar61 = local_1118;
                  iVar38 = local_1118;
                }
                else if (param_1[4] != (BuildConfig)0x0) {
                  (**(code **)(*(long *)param_3 + 0x18))(param_3,local_878._4_4_,local_1120);
                  if (((ulong)uStack_660 & 0x100000000) != 0) {
                    iVar75 = iVar75 + 1;
                    *piVar61 = local_1118;
                  }
                  iVar38 = *piVar61;
                }
                if (iVar38 == -1) {
                    /* WARNING: Read-only address (ram,0x01444970) is written */
                    /* WARNING: Read-only address (ram,0x01444980) is written */
                  if (*(float *)(param_1 + 0x28) <= 3.40282e+38 &&
                      *(float *)(param_1 + 0x28) != 3.40282e+38) {
                    (**(code **)(*(long *)param_3 + 0x18))(param_3,local_878._4_4_,local_1120);
                    auVar124._8_8_ = extraout_XMM1_Qb_02;
                    auVar124._0_8_ = extraout_XMM1_Qa_02;
                    in_XMM5 = ZEXT816(0);
                    auVar134 = maxps(local_10e8,(undefined1  [16])g_vectorfConstants._32_16_);
                    auVar144 = rcpps(auVar124,auVar134);
                    fVar83 = ((float)local_668 - (float)local_10f8) *
                             (float)(~-(uint)(auVar134._0_4_ == 0.0) &
                                    (uint)(((float)0x40000000 - auVar134._0_4_ * auVar144._0_4_) *
                                          auVar144._0_4_));
                    fVar109 = (local_668._4_4_ - local_10f8._4_4_) *
                              (float)(~-(uint)(auVar134._4_4_ == 0.0) &
                                     (uint)(((float)0x40000000 - auVar134._4_4_ * auVar144._4_4_) *
                                           auVar144._4_4_));
                    fVar112 = ((float)uStack_660 - fStack_10f0) *
                              (float)(~-(uint)(auVar134._8_4_ == 0.0) &
                                     (uint)(((float)0x40000000 - auVar134._8_4_ * auVar144._8_4_) *
                                           auVar144._8_4_));
                    fVar116 = (uStack_660._4_4_ - fStack_10ec) *
                              (float)(~-(uint)(auVar134._12_4_ == 0.0) &
                                     (uint)(((float)0x40000000 - auVar134._12_4_ * auVar144._12_4_)
                                           * auVar144._12_4_));
                    uVar76 = -(uint)(fVar83 < g_vectorfConstants._48_4_);
                    uVar77 = -(uint)(fVar109 < g_vectorfConstants._52_4_);
                    uVar78 = -(uint)(fVar112 < g_vectorfConstants._56_4_);
                    uVar80 = -(uint)(fVar116 < g_vectorfConstants._60_4_);
                    auVar139._0_4_ = uVar76 & (uint)fVar83;
                    auVar139._4_4_ = uVar77 & (uint)fVar109;
                    auVar139._8_4_ = uVar78 & (uint)fVar112;
                    auVar139._12_4_ = uVar80 & (uint)fVar116;
                    auVar92._0_4_ = ~uVar76 & (uint)g_vectorfConstants._48_4_;
                    auVar92._4_4_ = ~uVar77 & (uint)g_vectorfConstants._52_4_;
                    auVar92._8_4_ = ~uVar78 & (uint)g_vectorfConstants._56_4_;
                    auVar92._12_4_ = ~uVar80 & (uint)g_vectorfConstants._60_4_;
                    auVar134 = maxps(auVar139 | auVar92,in_XMM5);
                    uVar77 = (uint)(long)(auVar134._0_4_ * 2047.0 + 0.5);
                    uVar76 = (int)(long)(auVar134._8_4_ * 1023.0 + 0.5) << 0x16 |
                             (int)(long)(auVar134._4_4_ * 2047.0 + 0.5) << 0xb | uVar77;
                    fVar83 = (float)local_668 -
                             ((float)(uVar77 & 0x7ff) * 0.0004885198 * (float)local_10e8._0_4_ +
                             (float)local_10f8);
                    fVar109 = local_668._4_4_ -
                              ((float)(uVar76 >> 0xb & 0x7ff) * 0.0004885198 * local_10e8._4_4_ +
                              local_10f8._4_4_);
                    fVar112 = (float)uStack_660 -
                              ((float)(uVar76 >> 0x16) * 0.0009775171 * local_10e8._8_4_ +
                              fStack_10f0);
                    fVar83 = fVar83 * fVar83;
                    fVar109 = fVar109 * fVar109;
                    fVar112 = fVar112 * fVar112;
                    auVar140._4_4_ = fVar83;
                    auVar140._0_4_ = fVar83;
                    auVar140._8_4_ = fVar83;
                    auVar140._12_4_ = fVar83;
                    auVar93._0_4_ = fVar112 + fVar109 + fVar83;
                    auVar93._4_4_ = fVar112 + fVar109 + fVar83;
                    auVar93._8_4_ = fVar112 + fVar109 + fVar83;
                    auVar93._12_4_ = fVar112 + fVar109 + fVar83;
                    in_XMM2 = sqrtps(auVar140,auVar93);
                    auVar134 = divps((undefined1  [16])g_vectorfConstants._48_16_,in_XMM2);
                    fVar83 = (float)(~-(uint)(auVar93._0_4_ <= 0.0) & auVar134._0_4_) *
                             auVar93._0_4_;
                    if (*(float *)(param_1 + 0x28) <= fVar83 && fVar83 != *(float *)(param_1 + 0x28)
                       ) {
                      iVar75 = iVar75 + 1;
                      iVar37 = iVar37 + 1;
                      *piVar61 = local_1118;
                    }
                    iVar38 = *piVar61;
                    if (iVar38 != -1) goto LAB_012b0c65;
                  }
                  iVar75 = iVar75 + 1;
                  *piVar61 = iVar46;
                }
                else {
LAB_012b0c65:
                  if (iVar38 != iVar46) {
                    iVar75 = iVar75 + -1;
                    iVar72 = iVar72 + 1;
                    *piVar61 = -2;
                  }
                }
              }
              piVar61 = (int *)(local_f78 + (long)(int)local_878._8_4_ * 8);
              iVar38 = *piVar61;
              if (iVar38 != -2) {
                if (*(int *)(param_1 + 0xc) == 1) {
                  iVar75 = iVar75 + 1;
                  *piVar61 = local_1118;
                  iVar38 = local_1118;
                }
                else if (param_1[4] != (BuildConfig)0x0) {
                  (**(code **)(*(long *)param_3 + 0x18))(param_3,local_878._8_4_,local_1120);
                  if (((ulong)uStack_660 & 0x100000000) != 0) {
                    iVar75 = iVar75 + 1;
                    *piVar61 = local_1118;
                  }
                  iVar38 = *piVar61;
                }
                if (iVar38 == -1) {
                    /* WARNING: Read-only address (ram,0x01444970) is written */
                    /* WARNING: Read-only address (ram,0x01444980) is written */
                  if (*(float *)(param_1 + 0x28) <= 3.40282e+38 &&
                      *(float *)(param_1 + 0x28) != 3.40282e+38) {
                    (**(code **)(*(long *)param_3 + 0x18))(param_3,local_878._8_4_,local_1120);
                    auVar125._8_8_ = extraout_XMM1_Qb_03;
                    auVar125._0_8_ = extraout_XMM1_Qa_03;
                    in_XMM5 = ZEXT816(0);
                    auVar134 = maxps(local_10e8,(undefined1  [16])g_vectorfConstants._32_16_);
                    auVar144 = rcpps(auVar125,auVar134);
                    fVar83 = ((float)local_668 - (float)local_10f8) *
                             (float)(~-(uint)(auVar134._0_4_ == 0.0) &
                                    (uint)(((float)0x40000000 - auVar134._0_4_ * auVar144._0_4_) *
                                          auVar144._0_4_));
                    fVar109 = (local_668._4_4_ - local_10f8._4_4_) *
                              (float)(~-(uint)(auVar134._4_4_ == 0.0) &
                                     (uint)(((float)0x40000000 - auVar134._4_4_ * auVar144._4_4_) *
                                           auVar144._4_4_));
                    fVar112 = ((float)uStack_660 - fStack_10f0) *
                              (float)(~-(uint)(auVar134._8_4_ == 0.0) &
                                     (uint)(((float)0x40000000 - auVar134._8_4_ * auVar144._8_4_) *
                                           auVar144._8_4_));
                    fVar116 = (uStack_660._4_4_ - fStack_10ec) *
                              (float)(~-(uint)(auVar134._12_4_ == 0.0) &
                                     (uint)(((float)0x40000000 - auVar134._12_4_ * auVar144._12_4_)
                                           * auVar144._12_4_));
                    uVar76 = -(uint)(fVar83 < g_vectorfConstants._48_4_);
                    uVar77 = -(uint)(fVar109 < g_vectorfConstants._52_4_);
                    uVar78 = -(uint)(fVar112 < g_vectorfConstants._56_4_);
                    uVar80 = -(uint)(fVar116 < g_vectorfConstants._60_4_);
                    auVar141._0_4_ = uVar76 & (uint)fVar83;
                    auVar141._4_4_ = uVar77 & (uint)fVar109;
                    auVar141._8_4_ = uVar78 & (uint)fVar112;
                    auVar141._12_4_ = uVar80 & (uint)fVar116;
                    auVar94._0_4_ = ~uVar76 & (uint)g_vectorfConstants._48_4_;
                    auVar94._4_4_ = ~uVar77 & (uint)g_vectorfConstants._52_4_;
                    auVar94._8_4_ = ~uVar78 & (uint)g_vectorfConstants._56_4_;
                    auVar94._12_4_ = ~uVar80 & (uint)g_vectorfConstants._60_4_;
                    auVar134 = maxps(auVar141 | auVar94,in_XMM5);
                    uVar77 = (uint)(long)(auVar134._0_4_ * 2047.0 + 0.5);
                    uVar76 = (int)(long)(auVar134._8_4_ * 1023.0 + 0.5) << 0x16 |
                             (int)(long)(auVar134._4_4_ * 2047.0 + 0.5) << 0xb | uVar77;
                    fVar83 = (float)local_668 -
                             ((float)(uVar77 & 0x7ff) * 0.0004885198 * (float)local_10e8._0_4_ +
                             (float)local_10f8);
                    fVar109 = local_668._4_4_ -
                              ((float)(uVar76 >> 0xb & 0x7ff) * 0.0004885198 * local_10e8._4_4_ +
                              local_10f8._4_4_);
                    fVar112 = (float)uStack_660 -
                              ((float)(uVar76 >> 0x16) * 0.0009775171 * local_10e8._8_4_ +
                              fStack_10f0);
                    fVar83 = fVar83 * fVar83;
                    fVar109 = fVar109 * fVar109;
                    fVar112 = fVar112 * fVar112;
                    auVar142._4_4_ = fVar83;
                    auVar142._0_4_ = fVar83;
                    auVar142._8_4_ = fVar83;
                    auVar142._12_4_ = fVar83;
                    auVar95._0_4_ = fVar112 + fVar109 + fVar83;
                    auVar95._4_4_ = fVar112 + fVar109 + fVar83;
                    auVar95._8_4_ = fVar112 + fVar109 + fVar83;
                    auVar95._12_4_ = fVar112 + fVar109 + fVar83;
                    in_XMM2 = sqrtps(auVar142,auVar95);
                    auVar134 = divps((undefined1  [16])g_vectorfConstants._48_16_,in_XMM2);
                    fVar83 = (float)(~-(uint)(auVar95._0_4_ <= 0.0) & auVar134._0_4_) *
                             auVar95._0_4_;
                    if (*(float *)(param_1 + 0x28) <= fVar83 && fVar83 != *(float *)(param_1 + 0x28)
                       ) {
                      iVar75 = iVar75 + 1;
                      iVar37 = iVar37 + 1;
                      *piVar61 = local_1118;
                    }
                    iVar38 = *piVar61;
                    if (iVar38 != -1) goto LAB_012b0cb8;
                  }
                  iVar75 = iVar75 + 1;
                  *piVar61 = iVar46;
                }
                else {
LAB_012b0cb8:
                  if (iVar38 != iVar46) {
                    iVar75 = iVar75 + -1;
                    iVar72 = iVar72 + 1;
                    *piVar61 = -2;
                  }
                }
              }
              piVar61 = (int *)(local_f78 + (long)(int)local_878._12_4_ * 8);
              iVar38 = *piVar61;
              if (iVar38 != -2) {
                if (*(int *)(param_1 + 0xc) == 1) {
                  iVar75 = iVar75 + 1;
                  *piVar61 = local_1118;
                  iVar38 = local_1118;
                }
                else if (param_1[4] != (BuildConfig)0x0) {
                  (**(code **)(*(long *)param_3 + 0x18))(param_3,local_878._12_4_,local_1120);
                  if (((ulong)uStack_660 & 0x100000000) != 0) {
                    iVar75 = iVar75 + 1;
                    *piVar61 = local_1118;
                  }
                  iVar38 = *piVar61;
                }
                if (iVar38 == -1) {
                    /* WARNING: Read-only address (ram,0x01444970) is written */
                    /* WARNING: Read-only address (ram,0x01444980) is written */
                  if (*(float *)(param_1 + 0x28) <= 3.40282e+38 &&
                      *(float *)(param_1 + 0x28) != 3.40282e+38) {
                    (**(code **)(*(long *)param_3 + 0x18))(param_3,local_878._12_4_,local_1120);
                    auVar123._8_8_ = extraout_XMM1_Qb_01;
                    auVar123._0_8_ = extraout_XMM1_Qa_01;
                    in_XMM5 = ZEXT816(0);
                    auVar134 = maxps(local_10e8,(undefined1  [16])g_vectorfConstants._32_16_);
                    auVar144 = rcpps(auVar123,auVar134);
                    fVar83 = ((float)local_668 - (float)local_10f8) *
                             (float)(~-(uint)(auVar134._0_4_ == 0.0) &
                                    (uint)(((float)0x40000000 - auVar134._0_4_ * auVar144._0_4_) *
                                          auVar144._0_4_));
                    fVar109 = (local_668._4_4_ - local_10f8._4_4_) *
                              (float)(~-(uint)(auVar134._4_4_ == 0.0) &
                                     (uint)(((float)0x40000000 - auVar134._4_4_ * auVar144._4_4_) *
                                           auVar144._4_4_));
                    fVar112 = ((float)uStack_660 - fStack_10f0) *
                              (float)(~-(uint)(auVar134._8_4_ == 0.0) &
                                     (uint)(((float)0x40000000 - auVar134._8_4_ * auVar144._8_4_) *
                                           auVar144._8_4_));
                    fVar116 = (uStack_660._4_4_ - fStack_10ec) *
                              (float)(~-(uint)(auVar134._12_4_ == 0.0) &
                                     (uint)(((float)0x40000000 - auVar134._12_4_ * auVar144._12_4_)
                                           * auVar144._12_4_));
                    uVar76 = -(uint)(fVar83 < g_vectorfConstants._48_4_);
                    uVar77 = -(uint)(fVar109 < g_vectorfConstants._52_4_);
                    uVar78 = -(uint)(fVar112 < g_vectorfConstants._56_4_);
                    uVar80 = -(uint)(fVar116 < g_vectorfConstants._60_4_);
                    auVar137._0_4_ = uVar76 & (uint)fVar83;
                    auVar137._4_4_ = uVar77 & (uint)fVar109;
                    auVar137._8_4_ = uVar78 & (uint)fVar112;
                    auVar137._12_4_ = uVar80 & (uint)fVar116;
                    auVar90._0_4_ = ~uVar76 & (uint)g_vectorfConstants._48_4_;
                    auVar90._4_4_ = ~uVar77 & (uint)g_vectorfConstants._52_4_;
                    auVar90._8_4_ = ~uVar78 & (uint)g_vectorfConstants._56_4_;
                    auVar90._12_4_ = ~uVar80 & (uint)g_vectorfConstants._60_4_;
                    auVar134 = maxps(auVar137 | auVar90,in_XMM5);
                    uVar77 = (uint)(long)(auVar134._0_4_ * 2047.0 + 0.5);
                    uVar76 = (int)(long)(auVar134._8_4_ * 1023.0 + 0.5) << 0x16 |
                             (int)(long)(auVar134._4_4_ * 2047.0 + 0.5) << 0xb | uVar77;
                    fVar83 = (float)local_668 -
                             ((float)(uVar77 & 0x7ff) * 0.0004885198 * (float)local_10e8._0_4_ +
                             (float)local_10f8);
                    fVar109 = local_668._4_4_ -
                              ((float)(uVar76 >> 0xb & 0x7ff) * 0.0004885198 * local_10e8._4_4_ +
                              local_10f8._4_4_);
                    fVar112 = (float)uStack_660 -
                              ((float)(uVar76 >> 0x16) * 0.0009775171 * local_10e8._8_4_ +
                              fStack_10f0);
                    fVar83 = fVar83 * fVar83;
                    fVar109 = fVar109 * fVar109;
                    fVar112 = fVar112 * fVar112;
                    auVar138._4_4_ = fVar83;
                    auVar138._0_4_ = fVar83;
                    auVar138._8_4_ = fVar83;
                    auVar138._12_4_ = fVar83;
                    auVar91._0_4_ = fVar112 + fVar109 + fVar83;
                    auVar91._4_4_ = fVar112 + fVar109 + fVar83;
                    auVar91._8_4_ = fVar112 + fVar109 + fVar83;
                    auVar91._12_4_ = fVar112 + fVar109 + fVar83;
                    in_XMM2 = sqrtps(auVar138,auVar91);
                    auVar134 = divps((undefined1  [16])g_vectorfConstants._48_16_,in_XMM2);
                    fVar83 = (float)(~-(uint)(auVar91._0_4_ <= 0.0) & auVar134._0_4_) *
                             auVar91._0_4_;
                    if (*(float *)(param_1 + 0x28) <= fVar83 && fVar83 != *(float *)(param_1 + 0x28)
                       ) {
                      iVar75 = iVar75 + 1;
                      iVar37 = iVar37 + 1;
                      *piVar61 = local_1118;
                    }
                    iVar38 = *piVar61;
                    if (iVar38 != -1) goto LAB_012b0d0f;
                  }
                  iVar75 = iVar75 + 1;
                  *piVar61 = iVar46;
                }
                else {
LAB_012b0d0f:
                  if (iVar38 != iVar46) {
                    iVar75 = iVar75 + -1;
                    iVar72 = iVar72 + 1;
                    *piVar61 = -2;
                  }
                }
              }
            }
          }
          else {
            local_640 = 0;
            local_648 = 0;
            local_644 = 0;
            local_634 = 0;
            local_630 = 0x7f7fffee;
            local_62c = 1;
            local_668._0_4_ = (float)0x7f7fffee;
            local_668._4_4_ = (float)0x7f7fffee;
            uStack_660._0_4_ = (float)0x7f7fffee;
            uStack_660._4_4_ = (float)0x7f7fffee;
            local_658 = 0xff7fffee;
            uStack_654 = 0xff7fffee;
            uStack_650 = 0xff7fffee;
            uStack_64c = 0xff7fffee;
            hkpBvCompressedMeshShape_Internals::GeometryProvider::getCustomPrimitiveInfos
                      (*(GeometryProvider **)(param_3 + 8),iVar38 - iVar35,
                       (BuildCustomInfos *)local_1120);
            iVar72 = iVar72 + local_648;
          }
          if (iVar56 + 1 == iVar47) break;
                    /* WARNING: Read-only address (ram,0x01444970) is written */
                    /* WARNING: Read-only address (ram,0x01444980) is written */
          iVar56 = iVar56 + 1;
        } while( true );
      }
      lVar74 = lVar74 + 0x18;
      local_1138._0_8_ = local_1138._0_8_ + 0x830;
      iVar46 = *(int *)(param_6 + 8);
      bVar14 = local_1118 < iVar46;
      local_1118 = local_1118 + 1;
    } while (bVar14);
    if ((((byte)param_1[0x14] & 1) != 0) && (iVar37 != 0)) {
      hkErrStream::hkErrStream((hkErrStream *)local_1120,local_248,0x200);
      phVar44 = (hkOstream *)hkOstream::operator<<((hkOstream *)local_1120,"Promoted ");
      phVar44 = (hkOstream *)hkOstream::operator<<(phVar44,iVar37);
      hkOstream::operator<<
                (phVar44," vertices in order to comply with compression error constraint.");
      hkErrorFwd::messageReport(0,local_248,(char *)0x0,0);
      hkErrStream::~hkErrStream((hkErrStream *)local_1120);
      iVar46 = *(int *)(param_6 + 8);
    }
    iVar37 = iVar72 * 4;
    if (0 < iVar46) {
      local_1110 = 0;
      local_10f8 = 0;
      iVar46 = 0;
      do {
        uStack_1140._0_4_ = (float)0x7f7fffee;
        _local_1148 = (hkAabb *)0x7f7fffee7f7fffee;
        unique0x10002b95 = 0x7f7fffee;
        pauVar39 = (undefined1 (*) [16])(local_1110 + local_f68[0]);
        local_1138._8_4_ = 0xff7fffee;
        local_1138._0_8_ = 0xff7fffeeff7fffee;
        local_1138._12_4_ = 0xff7fffee;
        lVar74 = local_10f8 + *(long *)(param_8 + 0x40);
        iVar47 = *(int *)pauVar39[0x42];
        local_10e8._0_8_ = lVar74;
        if (0 < iVar47) {
          iVar56 = 0;
          do {
            while (iVar38 = (int)*(undefined8 *)(pauVar39[2] + (long)iVar56 * 8),
                  iVar38 - iVar35 < 0) {
              in_XMM2 = (undefined1  [16])0x0;
              local_878 = (undefined1  [16])0x0;
              if (iVar38 < iVar57) {
                puVar5 = (uint *)(*(long *)param_5 + (long)iVar38 * 0xc);
                bVar9 = *(byte *)((long)puVar5 + 3);
                (**(code **)(**(long **)(*(long *)(param_3 + 8) + 8) + 0x28))
                          (*(long **)(*(long *)(param_3 + 8) + 8),*puVar5 & 0x3fffffff,local_1120);
                lVar40 = *(long *)(param_3 + 0x10);
                local_668._0_4_ = (float)*(int *)(lVar40 + (long)(int)(float)local_668 * 4);
                local_668._4_4_ = (float)*(int *)(lVar40 + (long)(int)local_668._4_4_ * 4);
                uStack_660._0_4_ = (float)*(int *)(lVar40 + (long)(int)(float)uStack_660 * 4);
                local_878._0_4_ = local_868[(long)(int)(((bVar9 >> 6) + 1) % 3) + 0x80];
                bVar9 = *(byte *)((long)puVar5 + 3);
                (**(code **)(**(long **)(*(long *)(param_3 + 8) + 8) + 0x28))
                          (*(long **)(*(long *)(param_3 + 8) + 8),*puVar5 & 0x3fffffff,local_1120);
                lVar40 = *(long *)(param_3 + 0x10);
                local_668._0_4_ = (float)*(int *)(lVar40 + (long)(int)(float)local_668 * 4);
                local_668._4_4_ = (float)*(int *)(lVar40 + (long)(int)local_668._4_4_ * 4);
                uStack_660._0_4_ = (float)*(int *)(lVar40 + (long)(int)(float)uStack_660 * 4);
                local_878._4_4_ = local_868[(long)(int)(((bVar9 >> 6) + 2) % 3) + 0x80];
                bVar9 = *(byte *)((long)puVar5 + 7);
                (**(code **)(**(long **)(*(long *)(param_3 + 8) + 8) + 0x28))
                          (*(long **)(*(long *)(param_3 + 8) + 8),puVar5[1] & 0x3fffffff,local_1120)
                ;
                lVar40 = *(long *)(param_3 + 0x10);
                local_668._0_4_ = (float)*(int *)(lVar40 + (long)(int)(float)local_668 * 4);
                local_668._4_4_ = (float)*(int *)(lVar40 + (long)(int)local_668._4_4_ * 4);
                uStack_660._0_4_ = (float)*(int *)(lVar40 + (long)(int)(float)uStack_660 * 4);
                local_878._8_4_ = local_868[(long)(int)(((bVar9 >> 6) + 1) % 3) + 0x80];
                bVar9 = *(byte *)((long)puVar5 + 7);
                (**(code **)(**(long **)(*(long *)(param_3 + 8) + 8) + 0x28))
                          (*(long **)(*(long *)(param_3 + 8) + 8),puVar5[1] & 0x3fffffff,local_1120)
                ;
                lVar40 = *(long *)(param_3 + 0x10);
                iVar38 = local_878._0_4_;
                local_668._0_4_ = *(float *)(lVar40 + (long)(int)(float)local_668 * 4);
                local_668._4_4_ = *(float *)(lVar40 + (long)(int)local_668._4_4_ * 4);
                uStack_660._0_4_ = *(float *)(lVar40 + (long)(int)(float)uStack_660 * 4);
                local_878._12_4_ = local_868[(long)(int)(((bVar9 >> 6) + 2) % 3) + 0x80];
              }
              else {
                (**(code **)(**(long **)(*(long *)(param_3 + 8) + 8) + 0x28))
                          (*(long **)(*(long *)(param_3 + 8) + 8),iVar38 - *(int *)(param_5 + 8),
                           local_878);
                auVar134 = local_878;
                lVar40 = *(long *)(param_3 + 0x10);
                iVar38 = *(int *)(lVar40 + (long)(int)local_878._0_4_ * 4);
                local_878._4_4_ = *(undefined4 *)(lVar40 + (long)(int)local_878._4_4_ * 4);
                local_878._0_4_ = iVar38;
                local_878._8_4_ = auVar134._8_4_;
                local_878._8_4_ = *(undefined4 *)(lVar40 + (long)(int)local_878._8_4_ * 4);
                local_878._12_4_ = local_878._8_4_;
              }
              if (*(int *)(local_f78 + (long)iVar38 * 8) != -2) {
                (**(code **)(*(long *)param_3 + 0x18))(param_3,iVar38,local_1120);
                auVar28._4_4_ = local_668._4_4_;
                auVar28._0_4_ = (float)local_668;
                auVar28._8_4_ = (float)uStack_660;
                auVar28._12_4_ = uStack_660._4_4_;
                _local_1148 = minps(_local_1148,auVar28);
                local_1138 = maxps(auVar28,local_1138);
              }
              if (*(int *)(local_f78 + (long)(int)local_878._4_4_ * 8) != -2) {
                (**(code **)(*(long *)param_3 + 0x18))(param_3,local_878._4_4_,local_1120);
                auVar29._4_4_ = local_668._4_4_;
                auVar29._0_4_ = (float)local_668;
                auVar29._8_4_ = (float)uStack_660;
                auVar29._12_4_ = uStack_660._4_4_;
                in_XMM2 = minps(_local_1148,auVar29);
                local_1138 = maxps(auVar29,local_1138);
                _local_1148 = in_XMM2;
              }
              if (*(int *)(local_f78 + (long)(int)local_878._8_4_ * 8) != -2) {
                (**(code **)(*(long *)param_3 + 0x18))(param_3,local_878._8_4_,local_1120);
                auVar30._4_4_ = local_668._4_4_;
                auVar30._0_4_ = (float)local_668;
                auVar30._8_4_ = (float)uStack_660;
                auVar30._12_4_ = uStack_660._4_4_;
                _local_1148 = minps(_local_1148,auVar30);
                local_1138 = maxps(auVar30,local_1138);
              }
              if (*(int *)(local_f78 + (long)(int)local_878._12_4_ * 8) != -2) {
                (**(code **)(*(long *)param_3 + 0x18))(param_3,local_878._12_4_,local_1120);
                auVar31._4_4_ = local_668._4_4_;
                auVar31._0_4_ = (float)local_668;
                auVar31._8_4_ = (float)uStack_660;
                auVar31._12_4_ = uStack_660._4_4_;
                _local_1148 = minps(_local_1148,auVar31);
                local_1138 = maxps(auVar31,local_1138);
              }
              iVar56 = iVar56 + 1;
              pauVar39 = (undefined1 (*) [16])(local_1110 + local_f68[0]);
              if (iVar56 == iVar47) goto LAB_012b1059;
            }
            iVar56 = iVar56 + 1;
          } while (iVar56 != iVar47);
        }
LAB_012b1059:
        *pauVar39 = _local_1148;
        fVar83 = local_1138._0_4_ - (float)local_1148;
        fVar109 = local_1138._4_4_ - (float)auStack_1144;
        fVar112 = local_1138._8_4_ - (float)uStack_1140;
        pauVar39[1] = local_1138;
        fVar83 = fVar83 * (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_int,11,11>::
                                 setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)
                                 ::invBitScalesBuffer._0_4_;
        fVar109 = fVar109 * (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_int,11,11>::
                                   setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)
                                   ::invBitScalesBuffer._4_4_;
        fVar112 = fVar112 * (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_int,11,11>::
                                   setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)
                                   ::invBitScalesBuffer._8_4_;
        *(hkAabb **)(lVar74 + 0x30) = _local_1148;
        *(undefined8 *)(lVar74 + 0x38) = uStack_1140;
        iVar46 = iVar46 + 1;
        *(ulong *)(lVar74 + 0x3c) = CONCAT44(fVar109,fVar83);
        *(float *)(lVar74 + 0x44) = fVar112;
        local_10f8 = local_10f8 + 0x60;
        local_1110 = local_1110 + 0x830;
      } while (iVar46 < *(int *)(param_6 + 8));
    }
  }
  phVar64 = param_8 + 0x50;
  if ((int)(*(uint *)(param_8 + 0x5c) & 0x3fffffff) < iVar69) {
    iVar46 = (*(uint *)(param_8 + 0x5c) & 0x3fffffff) * 2;
    if (iVar69 < iVar46) {
      iVar69 = iVar46;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar64,iVar69,4);
  }
  phVar70 = param_8 + 0x60;
  if ((int)(*(uint *)(param_8 + 0x6c) & 0x3fffffff) < iVar37) {
    iVar69 = (*(uint *)(param_8 + 0x6c) & 0x3fffffff) * 2;
    if (iVar37 < iVar69) {
      iVar37 = iVar69;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar70,iVar37,2);
  }
  this = (hkArrayBase<unsigned_long> *)(param_8 + 0x80);
  if ((int)(*(uint *)(param_8 + 0x8c) & 0x3fffffff) < iVar72) {
    iVar37 = (*(uint *)(param_8 + 0x8c) & 0x3fffffff) * 2;
    if (iVar37 <= iVar72) {
      iVar37 = iVar72;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this,iVar37,8);
  }
  phVar65 = param_8 + 0x70;
  if ((int)(*(uint *)(param_8 + 0x7c) & 0x3fffffff) < iVar75) {
    iVar37 = (*(uint *)(param_8 + 0x7c) & 0x3fffffff) * 2;
    if (iVar37 <= iVar75) {
      iVar37 = iVar75;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar65,iVar37,4);
  }
  local_10f8 = 0;
  local_1040 = 0;
  if (0 < *(int *)(param_6 + 8)) {
    do {
      local_1138._0_4_ = (int)local_1040;
      lVar74 = local_1040 * 0x60 + *(long *)(param_8 + 0x40);
      fVar83 = *(float *)(lVar74 + 0x44);
      uVar23 = *(undefined8 *)(lVar74 + 0x30);
      uVar13 = *(undefined8 *)(lVar74 + 0x38);
      pfVar48 = (float *)(local_10f8 + local_f68[0]);
      fVar109 = pfVar48[0x108];
      *(undefined1 *)(lVar74 + 0x58) = 0;
      uVar8 = *(undefined8 *)(lVar74 + 0x3c);
      *(undefined4 *)(lVar74 + 0x48) = *(undefined4 *)(param_8 + 0x78);
      if (0 < (int)fVar109) {
        lVar58 = 0;
        lVar40 = (ulong)((int)fVar109 - 1) + 1;
        local_10e8._0_8_ = lVar40;
        pfVar60 = pfVar48 + 0x10a;
        _local_1148 = (hkAabb *)pfVar60;
        do {
          pauVar39 = (undefined1 (*) [16])
                     (*(long *)(pfVar60 + lVar58 * 2) * 0x40 + *(long *)param_7);
          auVar144 = *pauVar39;
          auVar134 = pauVar39[1];
          iVar37 = (int)*(undefined8 *)(local_10f8 + 0x20 + local_f68[0] + (long)(int)lVar58 * 8);
          iVar69 = iVar37 - iVar35;
          fVar109 = auVar101._0_4_;
          fVar112 = auVar101._4_4_;
          fVar116 = auVar101._8_4_;
          fVar149 = auVar101._12_4_;
          if (iVar69 < 0) {
            local_878 = (undefined1  [16])0x0;
            if (iVar37 < iVar57) {
              puVar5 = (uint *)(*(long *)param_5 + (long)iVar37 * 0xc);
              bVar9 = *(byte *)((long)puVar5 + 3);
              (**(code **)(**(long **)(*(long *)(param_3 + 8) + 8) + 0x28))
                        (*(long **)(*(long *)(param_3 + 8) + 8),*puVar5 & 0x3fffffff,local_1120);
              lVar63 = *(long *)(param_3 + 0x10);
              local_668._0_4_ = (float)*(int *)(lVar63 + (long)(int)(float)local_668 * 4);
              local_668._4_4_ = (float)*(int *)(lVar63 + (long)(int)local_668._4_4_ * 4);
              uStack_660._0_4_ = (float)*(int *)(lVar63 + (long)(int)(float)uStack_660 * 4);
              local_878._0_4_ = local_868[(long)(int)(((bVar9 >> 6) + 1) % 3) + 0x80];
              bVar9 = *(byte *)((long)puVar5 + 3);
              (**(code **)(**(long **)(*(long *)(param_3 + 8) + 8) + 0x28))
                        (*(long **)(*(long *)(param_3 + 8) + 8),*puVar5 & 0x3fffffff,local_1120);
              lVar63 = *(long *)(param_3 + 0x10);
              local_668._0_4_ = (float)*(int *)(lVar63 + (long)(int)(float)local_668 * 4);
              local_668._4_4_ = (float)*(int *)(lVar63 + (long)(int)local_668._4_4_ * 4);
              uStack_660._0_4_ = (float)*(int *)(lVar63 + (long)(int)(float)uStack_660 * 4);
              local_878._4_4_ = local_868[(long)(int)(((bVar9 >> 6) + 2) % 3) + 0x80];
              bVar9 = *(byte *)((long)puVar5 + 7);
              (**(code **)(**(long **)(*(long *)(param_3 + 8) + 8) + 0x28))
                        (*(long **)(*(long *)(param_3 + 8) + 8),puVar5[1] & 0x3fffffff,local_1120);
              lVar63 = *(long *)(param_3 + 0x10);
              local_668._0_4_ = (float)*(int *)(lVar63 + (long)(int)(float)local_668 * 4);
              local_668._4_4_ = (float)*(int *)(lVar63 + (long)(int)local_668._4_4_ * 4);
              uStack_660._0_4_ = (float)*(int *)(lVar63 + (long)(int)(float)uStack_660 * 4);
              local_878._8_4_ = local_868[(long)(int)(((bVar9 >> 6) + 1) % 3) + 0x80];
              bVar9 = *(byte *)((long)puVar5 + 7);
              (**(code **)(**(long **)(*(long *)(param_3 + 8) + 8) + 0x28))
                        (*(long **)(*(long *)(param_3 + 8) + 8),puVar5[1] & 0x3fffffff,local_1120);
              lVar63 = *(long *)(param_3 + 0x10);
              local_668._0_4_ = *(float *)(lVar63 + (long)(int)(float)local_668 * 4);
              local_668._4_4_ = *(float *)(lVar63 + (long)(int)local_668._4_4_ * 4);
              uVar42 = (ulong)(int)(float)uStack_660;
              uStack_660._0_4_ = *(float *)(lVar63 + uVar42 * 4);
              local_878._12_4_ = local_868[(long)(int)(((bVar9 >> 6) + 2) % 3) + 0x80];
            }
            else {
              (**(code **)(**(long **)(*(long *)(param_3 + 8) + 8) + 0x28))
                        (*(long **)(*(long *)(param_3 + 8) + 8),iVar37 - *(int *)(param_5 + 8),
                         local_878);
              auVar134 = local_878;
              lVar63 = *(long *)(param_3 + 0x10);
              local_878._4_4_ = *(undefined4 *)(lVar63 + (long)(int)local_878._4_4_ * 4);
              local_878._0_4_ = *(undefined4 *)(lVar63 + (long)(int)local_878._0_4_ * 4);
              local_878._8_4_ = auVar134._8_4_;
              uVar42 = (ulong)(int)local_878._8_4_;
              local_878._8_4_ = *(undefined4 *)(lVar63 + uVar42 * 4);
              local_878._12_4_ = local_878._8_4_;
            }
            auVar144 = *pauVar39;
            auVar134 = pauVar39[1];
            piVar61 = (int *)local_878;
            do {
              iVar37 = *piVar61;
              uVar67 = (ulong)iVar37;
              piVar50 = (int *)(local_f78 + uVar67 * 8);
              if (*piVar50 == (int)local_1040) {
                iVar37 = piVar50[1];
                phVar33 = uStack_660;
                if (iVar37 == -1) {
                  bVar9 = *(byte *)(lVar74 + 0x58);
                  piVar50[1] = (uint)bVar9;
                  *(byte *)(lVar74 + 0x58) = bVar9 + 1;
                  (**(code **)(*(long *)param_3 + 0x18))(param_3,*piVar61,local_1120);
                  uVar76 = *(uint *)(param_8 + 0x78);
                  phVar33 = uStack_660;
                  if (uVar76 == (*(uint *)(param_8 + 0x7c) & 0x3fffffff)) {
                    hkArrayUtil::_reserveMore
                              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar65,4);
                    uVar76 = *(uint *)(param_8 + 0x78);
                    phVar33 = uStack_660;
                  }
                  uStack_660._4_4_ = (float)((ulong)phVar33 >> 0x20);
                  uStack_660._0_4_ = SUB84(phVar33,0);
                  *(uint *)(param_8 + 0x78) = uVar76 + 1;
                  auVar99._0_4_ = pfVar48[4] - *pfVar48;
                  auVar99._4_4_ = pfVar48[5] - pfVar48[1];
                  auVar99._8_4_ = pfVar48[6] - pfVar48[2];
                  auVar99._12_4_ = pfVar48[7] - pfVar48[3];
                  auVar86 = maxps(auVar99,(undefined1  [16])g_vectorfConstants._32_16_);
                  in_XMM7 = rcpps(in_XMM7,auVar86);
                  fVar84 = ((float)local_668 - *pfVar48) *
                           (float)(~-(uint)(auVar86._0_4_ == 0.0) &
                                  (uint)(((float)0x40000000 - auVar86._0_4_ * in_XMM7._0_4_) *
                                        in_XMM7._0_4_));
                  fVar110 = (local_668._4_4_ - pfVar48[1]) *
                            (float)(~-(uint)(auVar86._4_4_ == 0.0) &
                                   (uint)(((float)0x40000000 - auVar86._4_4_ * in_XMM7._4_4_) *
                                         in_XMM7._4_4_));
                  fVar113 = ((float)uStack_660 - pfVar48[2]) *
                            (float)(~-(uint)(auVar86._8_4_ == 0.0) &
                                   (uint)(((float)0x40000000 - auVar86._8_4_ * in_XMM7._8_4_) *
                                         in_XMM7._8_4_));
                  fVar115 = (uStack_660._4_4_ - pfVar48[3]) *
                            (float)(~-(uint)(auVar86._12_4_ == 0.0) &
                                   (uint)(((float)0x40000000 - auVar86._12_4_ * in_XMM7._12_4_) *
                                         in_XMM7._12_4_));
                  uVar77 = -(uint)(fVar84 < (float)0x3f800000);
                  uVar78 = -(uint)(fVar110 < (float)0x3f800000);
                  uVar80 = -(uint)(fVar113 < (float)0x3f800000);
                  uVar62 = -(uint)(fVar115 < (float)0x3f800000);
                  auVar100._0_4_ = (uint)fVar84 & uVar77;
                  auVar100._4_4_ = (uint)fVar110 & uVar78;
                  auVar100._8_4_ = (uint)fVar113 & uVar80;
                  auVar100._12_4_ = (uint)fVar115 & uVar62;
                  auVar17._8_4_ = ~uVar80 & 0x3f800000;
                  auVar17._0_8_ = CONCAT44(~uVar78,~uVar77) & 0x3f8000003f800000;
                  auVar17._12_4_ = ~uVar62 & 0x3f800000;
                  auVar86 = maxps(auVar100 | auVar17,ZEXT816(0));
                  *(uint *)(*(ulong *)phVar65 + (long)(int)uVar76 * 4) =
                       (int)(long)(auVar86._8_4_ * 1023.0 + 0.5) << 0x16 |
                       (int)(long)(auVar86._4_4_ * 2047.0 + 0.5) << 0xb |
                       (uint)(long)(auVar86._0_4_ * 2047.0 + 0.5);
                  iVar37 = piVar50[1];
                }
                uVar76 = *(uint *)(*(long *)(param_8 + 0x70) +
                                  (long)(iVar37 + *(int *)(lVar74 + 0x48)) * 4);
                uVar42 = (ulong)(uVar76 >> 0x16);
                in_XMM5 = ZEXT416(uVar76 >> 0xb & 0x7ff);
                uVar67 = CONCAT44(uVar76 >> 0xb,uVar76) & 0x7ff000007ff;
                local_1068 = (float)uVar8;
                fStack_1064 = (float)((ulong)uVar8 >> 0x20);
                local_10a8 = (float)uVar23;
                fStack_10a4 = (float)((ulong)uVar23 >> 0x20);
                fStack_10a0 = (float)uVar13;
                fStack_109c = (float)((ulong)uVar13 >> 0x20);
                auVar96._0_4_ = (float)(int)uVar67 * local_1068 + local_10a8;
                auVar96._4_4_ = (float)(int)(uVar67 >> 0x20) * fStack_1064 + fStack_10a4;
                auVar96._8_4_ = (float)(uVar76 >> 0x16) * fVar83 + fStack_10a0;
                auVar96._12_4_ = fStack_109c + 0.0;
                auVar144 = minps(auVar144,auVar96);
                auVar134 = maxps(auVar134,auVar96);
                uStack_660 = phVar33;
              }
              else if (*piVar50 == -2) {
                (**(code **)(*(long *)param_3 + 0x18))(param_3,iVar37,local_1120);
                auVar25._4_4_ = fVar128;
                auVar25._0_4_ = fVar119;
                auVar25._8_4_ = fVar130;
                auVar25._12_4_ = fVar132;
                auVar86 = maxps(auVar25,(undefined1  [16])g_vectorfConstants._32_16_);
                auVar122 = rcpps(in_XMM5,auVar86);
                fVar84 = ((float)local_668 - fVar109) *
                         (float)(~-(uint)(auVar86._0_4_ == 0.0) &
                                (uint)(((float)0x40000000 - auVar86._0_4_ * auVar122._0_4_) *
                                      auVar122._0_4_));
                fVar110 = (local_668._4_4_ - fVar112) *
                          (float)(~-(uint)(auVar86._4_4_ == 0.0) &
                                 (uint)(((float)0x40000000 - auVar86._4_4_ * auVar122._4_4_) *
                                       auVar122._4_4_));
                fVar113 = ((float)uStack_660 - fVar116) *
                          (float)(~-(uint)(auVar86._8_4_ == 0.0) &
                                 (uint)(((float)0x40000000 - auVar86._8_4_ * auVar122._8_4_) *
                                       auVar122._8_4_));
                fVar115 = (uStack_660._4_4_ - fVar149) *
                          (float)(~-(uint)(auVar86._12_4_ == 0.0) &
                                 (uint)(((float)0x40000000 - auVar86._12_4_ * auVar122._12_4_) *
                                       auVar122._12_4_));
                uVar76 = -(uint)(fVar84 < g_vectorfConstants._48_4_);
                uVar77 = -(uint)(fVar110 < g_vectorfConstants._52_4_);
                uVar78 = -(uint)(fVar113 < g_vectorfConstants._56_4_);
                uVar80 = -(uint)(fVar115 < g_vectorfConstants._60_4_);
                auVar97._0_4_ = (uint)fVar84 & uVar76;
                auVar97._4_4_ = (uint)fVar110 & uVar77;
                auVar97._8_4_ = (uint)fVar113 & uVar78;
                auVar97._12_4_ = (uint)fVar115 & uVar80;
                auVar16._4_4_ = ~uVar77 & (uint)g_vectorfConstants._52_4_;
                auVar16._0_4_ = ~uVar76 & (uint)g_vectorfConstants._48_4_;
                auVar16._8_4_ = ~uVar78 & (uint)g_vectorfConstants._56_4_;
                auVar16._12_4_ = ~uVar80 & (uint)g_vectorfConstants._60_4_;
                auVar86 = maxps(auVar97 | auVar16,ZEXT816(0));
                fVar84 = auVar86._8_4_ * 4194303.0 + 0.5;
                if (9.223372e+18 <= fVar84) {
                  fVar84 = fVar84 - 9.223372e+18;
                }
                fVar110 = auVar86._4_4_ * 2097151.0 + 0.5;
                if (9.223372e+18 <= fVar110) {
                  fVar110 = fVar110 - 9.223372e+18;
                }
                fVar113 = auVar86._0_4_ * 2097151.0 + 0.5;
                uVar67 = (ulong)fVar113;
                if (9.223372e+18 <= fVar113) {
                  uVar67 = (long)(fVar113 - 9.223372e+18) ^ 0x8000000000000000;
                }
                uVar67 = uVar67 | (long)fVar110 << 0x15 | (long)fVar84 << 0x2a;
                uVar42 = uVar67 >> 0x2a;
                uVar85 = CONCAT44((int)(uVar67 >> 0x15),(int)uVar67) & 0x1fffff001fffff;
                auVar98._0_4_ = (float)(int)uVar85 * fVar120 + fVar109;
                auVar98._4_4_ = (float)(int)(uVar85 >> 0x20) * fVar129 + fVar112;
                auVar98._8_4_ = (float)(uint)(uVar67 >> 0x2a) * fVar131 + fVar116;
                auVar98._12_4_ = fVar133 * 0.0 + fVar149;
                auVar144 = minps(auVar144,auVar98);
                auVar134 = maxps(auVar134,auVar98);
                in_XMM5 = (undefined1  [16])g_vectorfConstants._48_16_;
              }
              else {
                this_00 = (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                          (local_1040 * 0x10 + local_f58);
                uVar76 = *(uint *)(this_00 + 0xc);
                if (0 < (int)uVar76) {
                  uVar77 = (int)(uVar67 >> 4) * -0x61c8864f;
                  while( true ) {
                    uVar77 = uVar77 & uVar76;
                    uVar42 = *(ulong *)(*(long *)this_00 + (ulong)uVar77 * 0x10);
                    if (uVar42 == 0xffffffffffffffff) break;
                    if (uVar67 == uVar42) goto LAB_012b254d;
                    uVar77 = uVar77 + 1;
                  }
                }
                uVar77 = uVar76 + 1;
LAB_012b254d:
                phVar33 = uStack_660;
                if ((int)uVar76 < (int)uVar77) {
                  (**(code **)(*(long *)param_3 + 0x18))(param_3,iVar37,local_1120);
                  bVar9 = *(byte *)(lVar74 + 0x58);
                  *(byte *)(lVar74 + 0x58) = bVar9 + 1;
                  iVar37 = *(int *)(this_00 + 8);
                  uVar76 = *(uint *)(this_00 + 0xc);
                  uVar42 = (ulong)*piVar61;
                  if ((int)uVar76 < iVar37 * 2) {
                    hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                    resizeTable(this_00,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                                uVar76 * 2 + 2);
                    uVar76 = *(uint *)(this_00 + 0xc);
                    iVar37 = *(int *)(this_00 + 8);
                  }
                  uVar77 = (int)(uVar42 >> 4) * -0x61c8864f;
                  while( true ) {
                    lVar63 = (ulong)(uVar77 & uVar76) * 0x10;
                    puVar59 = (ulong *)(*(long *)this_00 + lVar63);
                    uVar67 = *puVar59;
                    if (uVar67 == 0xffffffffffffffff) break;
                    if (uVar42 == uVar67) {
                      iVar69 = 0;
                      goto LAB_012b2836;
                    }
                    uVar77 = (uVar77 & uVar76) + 1;
                  }
                  iVar69 = 1;
LAB_012b2836:
                  *(int *)(this_00 + 8) = iVar37 + iVar69;
                  *puVar59 = uVar42;
                  *(ulong *)(*(long *)this_00 + 8 + lVar63) = (ulong)bVar9;
                  uVar76 = *(uint *)(param_8 + 0x78);
                  phVar33 = uStack_660;
                  if (uVar76 == (*(uint *)(param_8 + 0x7c) & 0x3fffffff)) {
                    hkArrayUtil::_reserveMore
                              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar65,4);
                    uVar76 = *(uint *)(param_8 + 0x78);
                    phVar33 = uStack_660;
                  }
                  uStack_660._4_4_ = (float)((ulong)phVar33 >> 0x20);
                  uStack_660._0_4_ = SUB84(phVar33,0);
                  uVar42 = *(ulong *)phVar65;
                  *(uint *)(param_8 + 0x78) = uVar76 + 1;
                  *(int *)(uVar42 + (long)(int)uVar76 * 4) = *piVar61;
                  auVar32._4_4_ = local_668._4_4_;
                  auVar32._0_4_ = (float)local_668;
                  auVar32._8_4_ = (float)uStack_660;
                  auVar32._12_4_ = uStack_660._4_4_;
                  auVar144 = minps(auVar144,auVar32);
                  auVar134 = maxps(auVar134,auVar32);
                }
                piVar50[1] = 0;
                uStack_660 = phVar33;
              }
              piVar61 = piVar61 + 1;
            } while (piVar61 != local_868);
          }
          else {
            local_648 = 0;
            local_640 = 0;
            local_644 = 0;
            local_668._0_4_ = (float)0x7f7fffee;
            local_668._4_4_ = (float)0x7f7fffee;
            uStack_660._0_4_ = (float)0x7f7fffee;
            uStack_660._4_4_ = (float)0x7f7fffee;
            local_658 = 0xff7fffee;
            uStack_654 = 0xff7fffee;
            uStack_650 = 0xff7fffee;
            uStack_64c = 0xff7fffee;
            local_634 = 0;
            local_630 = 0x7f7fffee;
            local_62c = 1;
            hkpBvCompressedMeshShape_Internals::GeometryProvider::getCustomPrimitiveInfos
                      (*(GeometryProvider **)(param_3 + 8),iVar69,(BuildCustomInfos *)local_1120);
            auVar121._8_8_ = extraout_XMM1_Qb;
            auVar121._0_8_ = extraout_XMM1_Qa;
            uVar42 = (ulong)local_648;
            uStack_660 = (hkArray *)CONCAT44(uStack_660._4_4_,(float)uStack_660);
            if (0 < (int)local_648) {
              auVar24._4_4_ = fVar128;
              auVar24._0_4_ = fVar119;
              auVar24._8_4_ = fVar130;
              auVar24._12_4_ = fVar132;
              auVar86 = maxps(auVar24,(undefined1  [16])g_vectorfConstants._32_16_);
              auVar122 = rcpps(auVar121,auVar86);
              in_XMM5._0_12_ = ZEXT812(0x49fffff8);
              in_XMM5._12_4_ = 0;
              pfVar41 = *(float **)
                         (*(long *)(*(long *)(*(long *)(param_3 + 8) + 0x10) + (long)iVar69 * 8) +
                         0x20);
              in_XMM7._0_4_ =
                   (float)(~-(uint)(auVar86._0_4_ == 0.0) &
                          (uint)(((float)0x40000000 - auVar86._0_4_ * auVar122._0_4_) *
                                auVar122._0_4_));
              in_XMM7._4_4_ =
                   (float)(~-(uint)(auVar86._4_4_ == 0.0) &
                          (uint)(((float)0x40000000 - auVar86._4_4_ * auVar122._4_4_) *
                                auVar122._4_4_));
              in_XMM7._8_4_ =
                   (float)(~-(uint)(auVar86._8_4_ == 0.0) &
                          (uint)(((float)0x40000000 - auVar86._8_4_ * auVar122._8_4_) *
                                auVar122._8_4_));
              in_XMM7._12_4_ =
                   (float)(~-(uint)(auVar86._12_4_ == 0.0) &
                          (uint)(((float)0x40000000 - auVar86._12_4_ * auVar122._12_4_) *
                                auVar122._12_4_));
              pfVar6 = pfVar41 + (ulong)(local_648 - 1) * 4 + 4;
              uVar42 = 0;
              do {
                fVar84 = (*pfVar41 - fVar109) * in_XMM7._0_4_;
                fVar110 = (pfVar41[1] - fVar112) * in_XMM7._4_4_;
                fVar113 = (pfVar41[2] - fVar116) * in_XMM7._8_4_;
                fVar115 = (pfVar41[3] - fVar149) * in_XMM7._12_4_;
                uVar76 = -(uint)(fVar84 < (float)0x3f800000);
                uVar77 = -(uint)(fVar110 < (float)0x3f800000);
                uVar78 = -(uint)(fVar113 < (float)0x3f800000);
                uVar80 = -(uint)(fVar115 < (float)0x3f800000);
                auVar87._0_4_ = (uint)fVar84 & uVar76;
                auVar87._4_4_ = (uint)fVar110 & uVar77;
                auVar87._8_4_ = (uint)fVar113 & uVar78;
                auVar87._12_4_ = (uint)fVar115 & uVar80;
                auVar151._0_8_ = CONCAT44(~uVar77,~uVar76) & 0x3f8000003f800000;
                auVar151._8_4_ = ~uVar78 & 0x3f800000;
                auVar151._12_4_ = ~uVar80 & 0x3f800000;
                auVar86 = maxps(auVar87 | auVar151,ZEXT816(0));
                fVar84 = auVar86._8_4_ * 4194303.0 + 0.5;
                if (9.223372e+18 <= fVar84) {
                  fVar84 = fVar84 - 9.223372e+18;
                }
                fVar110 = auVar86._4_4_ * in_XMM5._0_4_ + 0.5;
                if (9.223372e+18 <= fVar110) {
                  fVar110 = fVar110 - 9.223372e+18;
                }
                fVar113 = auVar86._0_4_ * in_XMM5._0_4_ + 0.5;
                uVar67 = (ulong)fVar113;
                if (9.223372e+18 <= fVar113) {
                  uVar67 = (long)(fVar113 - 9.223372e+18) ^ 0x8000000000000000;
                }
                uVar67 = uVar67 | (long)fVar110 << 0x15 | (long)fVar84 << 0x2a;
                pfVar41 = pfVar41 + 4;
                uVar85 = CONCAT44((int)(uVar67 >> 0x15),(int)uVar67) & 0x1fffff001fffff;
                auVar88._0_4_ = (float)(int)uVar85 * fVar120 + fVar109;
                auVar88._4_4_ = (float)(int)(uVar85 >> 0x20) * fVar129 + fVar112;
                auVar88._8_4_ = (float)(uint)(uVar67 >> 0x2a) * fVar131 + fVar116;
                auVar88._12_4_ = fVar133 * 0.0 + fVar149;
                auVar144 = minps(auVar144,auVar88);
                auVar134 = maxps(auVar134,auVar88);
                uStack_660 = (hkArray *)CONCAT44(uStack_660._4_4_,(float)uStack_660);
              } while (pfVar41 != pfVar6);
            }
          }
          auVar144 = maxps(auVar144,auVar101);
          in_XMM2 = minps(auVar134,auVar126);
          pauVar39 = (undefined1 (*) [16])
                     (*(long *)(pfVar60 + lVar58 * 2) * 0x40 + *(long *)param_7);
          *pauVar39 = auVar144;
          pauVar39[1] = in_XMM2;
          lVar63 = *(long *)pauVar39[2];
          while (lVar63 != 0) {
            pauVar39 = (undefined1 (*) [16])(lVar63 * 0x40 + *(long *)param_7);
            auVar134 = pauVar39[1];
            in_XMM5 = *pauVar39;
            auVar89._4_4_ = -(uint)(auVar144._4_4_ < in_XMM5._4_4_);
            auVar89._0_4_ = -(uint)(auVar144._0_4_ < in_XMM5._0_4_);
            auVar89._8_4_ = -(uint)(auVar144._8_4_ < in_XMM5._8_4_);
            auVar89._12_4_ = -(uint)(auVar144._12_4_ < in_XMM5._12_4_);
            auVar15._4_4_ = -(uint)(auVar134._4_4_ < in_XMM2._4_4_);
            auVar15._0_4_ = -(uint)(auVar134._0_4_ < in_XMM2._0_4_);
            auVar15._8_4_ = -(uint)(auVar134._8_4_ < in_XMM2._8_4_);
            auVar15._12_4_ = -(uint)(auVar134._12_4_ < in_XMM2._12_4_);
            uVar76 = movmskps((int)uVar42,auVar89 | auVar15);
            uVar42 = (ulong)(uVar76 & 7);
            if ((uVar76 & 7) == 0) break;
            in_XMM5 = minps(in_XMM5,auVar144);
            auVar134 = maxps(auVar134,in_XMM2);
            *pauVar39 = in_XMM5;
            pauVar39[1] = auVar134;
            lVar63 = *(long *)pauVar39[2];
          }
          lVar58 = lVar58 + 1;
        } while (lVar58 != lVar40);
      }
      local_10f8 = local_10f8 + 0x830;
      iVar37 = (int)local_1040 + 1;
      local_1040 = local_1040 + 1;
    } while (iVar37 < *(int *)(param_6 + 8));
  }
  local_ca8 = 0;
  local_a98 = 0;
  local_268 = 0;
  local_f48 = 0;
  local_f40 = 0;
  local_f3c = 0x80000000;
  local_f88 = CONCAT44(local_f88._4_4_,0x20200);
  local_f48 = (**(code **)(hkContainerTempAllocator::s_alloc + 0x20))
                        (&hkContainerTempAllocator::s_alloc,&local_f88);
  local_f40 = 0x10100;
  local_f3c = -0x80000000;
  if ((int)local_f88 / 2 != 0) {
    local_f3c = (int)local_f88 / 2;
  }
  hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::Tree
            ((Tree<hkcdDynamicTree::DynamicStoragePtr> *)local_f18);
  hkcdDynamicTree::
  DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>::reserveNodes
            ((DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong> *)
             local_f18,0x100);
  if (0 < *(int *)(param_6 + 8)) {
    local_ff0 = 0;
    local_1040 = 0;
    local_1000 = 0;
    iVar37 = 0;
    local_ff4 = 0;
    do {
      plVar73 = (long *)(*(long *)(param_8 + 0x40) + local_ff0 * 4);
      uVar76 = *(uint *)(local_f68[0] + 0x420 + local_1040);
      iVar69 = *(int *)(param_8 + 0x68);
      iVar75 = *(int *)(param_8 + 0x58);
      iVar72 = *(int *)(param_8 + 0x88);
      hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::detachBranch
                ((Tree<hkcdDynamicTree::DynamicStoragePtr> *)param_7,
                 *(ulong *)(*(long *)param_6 + local_ff0),local_1000,(Tree *)local_f18);
      if (local_ef8 != 0) {
        lVar40 = local_ef8 * 0x40 + local_f18[0];
        lVar74 = *(long *)(lVar40 + 0x28);
        if ((int)lVar74 == 0) {
          *(undefined8 *)(lVar40 + 0x30) = 0;
        }
        else {
          iVar46 = 0;
          do {
            lVar58 = lVar74 * 0x40 + local_f18[0];
            lVar40 = *(long *)(lVar58 + 0x28);
            if ((int)lVar40 == 0) {
              *(long *)(lVar58 + 0x30) = (long)iVar46;
              lVar40 = *(long *)(lVar58 + 0x20);
              while (lVar58 = lVar40, local_ef8 != lVar58) {
                if (lVar74 != *(long *)(local_f18[0] + 0x30 + lVar58 * 0x40)) {
                  lVar40 = lVar74;
                  if (lVar58 == 0) goto LAB_012b4c66;
                  break;
                }
                lVar74 = lVar58;
                lVar40 = *(long *)(local_f18[0] + 0x20 + lVar58 * 0x40);
              }
              lVar63 = *(long *)(local_f18[0] + 0x30 + lVar58 * 0x40);
              if ((lVar74 != lVar63) || (lVar40 = 0, local_ef8 != lVar58)) {
                lVar40 = lVar63;
              }
LAB_012b4c66:
              iVar46 = iVar46 + 1;
            }
            lVar74 = lVar40;
          } while (lVar40 != 0);
        }
      }
      *(undefined4 *)(plVar73 + 1) = 0;
      *(undefined4 *)(plVar73 + 2) = 0x7f7fffee;
      *(undefined4 *)((long)plVar73 + 0x14) = 0x7f7fffee;
      *(undefined4 *)(plVar73 + 3) = 0x7f7fffee;
      *(undefined4 *)((long)plVar73 + 0x1c) = 0x7f7fffee;
      auVar101._8_4_ = 0xff7fffee;
      auVar101._0_8_ = 0xff7fffeeff7fffee;
      auVar101._12_4_ = 0xff7fffee;
      *(undefined1 (*) [16])(plVar73 + 4) = auVar101;
      if (local_f00 != 0) {
        local_ee8 = 0;
        fStack_ee0 = 0.0;
        fStack_edc = -0.0;
        hkArray<hkcdDynamicTree::CodecRawUlong,hkContainerHeapAllocator>::clearAndDeallocate
                  ((hkArray<hkcdDynamicTree::CodecRawUlong,hkContainerHeapAllocator> *)&local_ee8);
        local_ed8 = 0;
        hkArray<hkcdDynamicTree::CodecRawUlong,hkContainerHeapAllocator>::clearAndDeallocate
                  ((hkArray<hkcdDynamicTree::CodecRawUlong,hkContainerHeapAllocator> *)&local_ee8);
        local_ed8 = 0;
        local_ec8 = 0;
        iStack_ed0 = 0;
        uStack_ecc = 0;
        hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::
        copyTo<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>::DynamicTree>
                  ((Tree<hkcdDynamicTree::DynamicStoragePtr> *)local_f18,(DynamicTree *)&local_ee8);
        iVar46 = iStack_ed0 * 2 + -1;
        local_1138._0_4_ = iVar46;
        plVar43 = (long *)0x0;
        if (iStack_ed0 * 2 == 0) {
LAB_012b4e5f:
          local_1108 = -0x80000000;
        }
        else {
          local_f88 = CONCAT44(local_f88._4_4_,iStack_ed0 << 6);
          plVar43 = (long *)(**(code **)(hkContainerHeapAllocator::s_alloc + 0x20))
                                      (&hkContainerHeapAllocator::s_alloc,&local_f88);
          local_1108 = (int)local_f88;
          if ((int)local_f88 < 0) {
            local_1108 = (int)local_f88 + 0x1f;
          }
          local_1108 = local_1108 >> 5;
          if (local_1108 == 0) goto LAB_012b4e5f;
        }
        lVar74 = *(long *)(local_ee8 + 0x48);
        *plVar43 = *(long *)(local_ee8 + 0x40);
        plVar43[1] = lVar74;
        lVar74 = *(long *)(local_ee8 + 0x58);
        plVar43[2] = *(long *)(local_ee8 + 0x50);
        plVar43[3] = lVar74;
        uVar77 = *(uint *)((long)plVar73 + 0xc) & 0x3fffffff;
        if ((int)uVar77 < iVar46) {
          iVar47 = uVar77 * 2;
          iVar56 = iVar46;
          if (iVar46 <= iVar47) {
            iVar56 = iVar47;
          }
          hkArrayUtil::_reserve
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar73,iVar56,4);
          pCVar71 = (Codec3Axis *)*plVar73;
          *(int *)(plVar73 + 1) = iVar46;
          lVar74 = plVar43[1];
          plVar73[2] = *plVar43;
          plVar73[3] = lVar74;
          lVar74 = plVar43[3];
          plVar73[4] = plVar43[2];
          plVar73[5] = lVar74;
LAB_012b4ecb:
          _local_1148 = (hkAabb *)(plVar43 + 4);
          local_10e8._0_8_ = plVar43;
          lVar74 = local_ee8;
          iVar47 = 0;
          do {
            iVar56 = *(int *)(lVar74 + 0x60);
            iVar38 = iVar47 + 1;
            local_f38 = *(undefined1 (*) [16])(lVar74 + 0x40);
            uVar8 = *(undefined8 *)(lVar74 + 0x70);
            local_f28 = *(long *)(lVar74 + 0x50);
            lStack_f20 = *(long *)(lVar74 + 0x58);
            hkcdStaticTree::Codec3Axis::pack
                      ((hkAabb *)(plVar43 + (long)iVar56 * 4),(hkAabb *)local_f38,pCVar71);
            hkcdStaticTree::Codec3Axis::unpack
                      ((hkAabb *)(plVar43 + (long)iVar56 * 4),pCVar71,_local_1148);
            cVar10 = (char)uVar8;
            CVar52 = (Codec3Axis)(cVar10 * '\x02');
            if (*(int *)(lVar74 + 0x68) != 0) {
              CVar52 = (Codec3Axis)((cVar10 + -1) - (char)iVar47 | 1);
            }
            pCVar71[3] = CVar52;
            lVar74 = lVar74 + 0x40;
            _local_1148 = _local_1148 + 0x20;
            pCVar71 = pCVar71 + 4;
            iVar47 = iVar38;
          } while (iVar38 != iVar46);
        }
        else {
          *(int *)(plVar73 + 1) = iVar46;
          pCVar71 = (Codec3Axis *)*plVar73;
          lVar74 = plVar43[1];
          plVar73[2] = *plVar43;
          plVar73[3] = lVar74;
          lVar74 = plVar43[3];
          plVar73[4] = plVar43[2];
          plVar73[5] = lVar74;
          if (0 < iVar46) goto LAB_012b4ecb;
        }
        if (-1 < local_1108) {
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                    (&hkContainerHeapAllocator::s_alloc,plVar43,local_1108 << 5);
        }
        hkArray<hkcdDynamicTree::CodecRawUlong,hkContainerHeapAllocator>::clearAndDeallocate
                  ((hkArray<hkcdDynamicTree::CodecRawUlong,hkContainerHeapAllocator> *)&local_ee8);
      }
      uVar12 = *(undefined4 *)(param_8 + 0x68);
      iVar46 = local_ff4 + 2;
      uVar77 = uVar76 - 1;
      do {
        lVar74 = 0;
        iVar47 = 0;
        if (0 < local_f40) {
          do {
            iVar47 = iVar47 + 1;
            *(undefined2 *)(local_f48 + lVar74) = 0xffff;
            lVar74 = lVar74 + 2;
          } while (iVar47 < local_f40);
        }
        *(uint *)((long)plVar73 + 0x4c) = (uint)*(byte *)(plVar73 + 0xb) | iVar69 << 8;
        *(uint *)(plVar73 + 10) = *(int *)(param_8 + 0x58) << 8 | uVar76 & 0xff;
        iVar47 = *(int *)(param_8 + 0x98);
        *(undefined1 *)((long)plVar73 + 0x59) = 0;
        *(undefined1 *)((long)plVar73 + 0x5d) = 0;
        *(int *)((long)plVar73 + 0x54) = iVar47 << 8;
        *(undefined1 *)((long)plVar73 + 0x5c) = (undefined1)local_ff4;
        *(char *)((long)plVar73 + 0x5e) = (char)*(undefined4 *)(*(long *)param_6 + 8 + local_ff0);
        local_a98 = uVar76;
        local_ca8 = uVar76;
        local_268 = uVar76;
        if (0 < (int)uVar76) {
          auVar126._8_8_ = 0;
          auVar126._0_8_ = local_1138._8_8_;
          local_1138 = auVar126 << 0x40;
          phVar33 = uStack_660;
          do {
            uVar36 = local_1138._0_4_;
            uVar78 = *(uint *)(param_8 + 0x5c);
            uVar80 = *(uint *)(param_8 + 0x58);
            local_c98[local_1138._0_8_] = uVar36;
            uStack_660 = phVar33;
            if (uVar80 == (uVar78 & 0x3fffffff)) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar64,4);
              uVar80 = *(uint *)(param_8 + 0x58);
            }
            lVar74 = (long)(int)uVar36;
            *(uint *)(param_8 + 0x58) = uVar80 + 1;
            puVar2 = (undefined1 *)(*(long *)phVar64 + (long)(int)uVar80 * 4);
            iVar47 = (int)*(undefined8 *)(local_1040 + 0x20 + local_f68[0] + lVar74 * 8);
            uVar78 = iVar47 - iVar35;
            if ((int)uVar78 < 0) {
              local_f38 = (undefined1  [16])0x0;
              if (iVar47 < iVar57) {
                puVar5 = (uint *)(*(long *)param_5 + (long)iVar47 * 0xc);
                local_1148 = (undefined1  [4])(puVar5[1] & 0x3fffffff);
                uVar78 = *puVar5 & 0x3fffffff;
                bVar9 = *(byte *)((long)puVar5 + 3);
                (**(code **)(**(long **)(*(long *)(param_3 + 8) + 8) + 0x28))
                          (*(long **)(*(long *)(param_3 + 8) + 8),uVar78,&local_ee8);
                lVar40 = *(long *)(param_3 + 0x10);
                local_ee8._0_4_ = (float)*(int *)(lVar40 + (long)(int)(float)local_ee8 * 4);
                local_ee8._4_4_ = (float)*(int *)(lVar40 + (long)(int)local_ee8._4_4_ * 4);
                fStack_ee0 = (float)*(int *)(lVar40 + (long)(int)fStack_ee0 * 4);
                local_f38._0_4_ = auStack_ebc[(long)(int)(((bVar9 >> 6) + 1) % 3) + -0xb];
                bVar9 = *(byte *)((long)puVar5 + 3);
                (**(code **)(**(long **)(*(long *)(param_3 + 8) + 8) + 0x28))
                          (*(long **)(*(long *)(param_3 + 8) + 8),*puVar5 & 0x3fffffff,&local_ee8);
                lVar40 = *(long *)(param_3 + 0x10);
                local_ee8._0_4_ = (float)*(int *)(lVar40 + (long)(int)(float)local_ee8 * 4);
                local_ee8._4_4_ = (float)*(int *)(lVar40 + (long)(int)local_ee8._4_4_ * 4);
                fStack_ee0 = (float)*(int *)(lVar40 + (long)(int)fStack_ee0 * 4);
                local_f38._4_4_ = auStack_ebc[(long)(int)(((bVar9 >> 6) + 2) % 3) + -0xb];
                bVar9 = *(byte *)((long)puVar5 + 7);
                (**(code **)(**(long **)(*(long *)(param_3 + 8) + 8) + 0x28))
                          (*(long **)(*(long *)(param_3 + 8) + 8),puVar5[1] & 0x3fffffff,&local_ee8)
                ;
                lVar40 = *(long *)(param_3 + 0x10);
                local_ee8._0_4_ = (float)*(int *)(lVar40 + (long)(int)(float)local_ee8 * 4);
                local_ee8._4_4_ = (float)*(int *)(lVar40 + (long)(int)local_ee8._4_4_ * 4);
                fStack_ee0 = (float)*(int *)(lVar40 + (long)(int)fStack_ee0 * 4);
                local_f38._8_4_ = auStack_ebc[(long)(int)(((bVar9 >> 6) + 1) % 3) + -0xb];
                bVar9 = *(byte *)((long)puVar5 + 7);
                (**(code **)(**(long **)(*(long *)(param_3 + 8) + 8) + 0x28))
                          (*(long **)(*(long *)(param_3 + 8) + 8),puVar5[1] & 0x3fffffff,&local_ee8)
                ;
                lVar40 = *(long *)(param_3 + 0x10);
                local_ee8 = CONCAT44(*(undefined4 *)(lVar40 + (long)(int)local_ee8._4_4_ * 4),
                                     *(undefined4 *)(lVar40 + (long)(int)(float)local_ee8 * 4));
                fStack_ee0 = *(float *)(lVar40 + (long)(int)fStack_ee0 * 4);
                local_f38._12_4_ = auStack_ebc[(long)(int)(((bVar9 >> 6) + 2) % 3) + -0xb];
              }
              else {
                uVar78 = iVar47 - *(int *)(param_5 + 8);
                (**(code **)(**(long **)(*(long *)(param_3 + 8) + 8) + 0x28))
                          (*(long **)(*(long *)(param_3 + 8) + 8),uVar78,local_f38);
                auVar101 = local_f38;
                lVar40 = *(long *)(param_3 + 0x10);
                local_1148 = (undefined1  [4])0xffffffff;
                local_f38._4_4_ = *(undefined4 *)(lVar40 + (long)(int)local_f38._4_4_ * 4);
                local_f38._0_4_ = *(undefined4 *)(lVar40 + (long)(int)local_f38._0_4_ * 4);
                local_f38._8_4_ = auVar101._8_4_;
                local_f38._8_4_ = *(undefined4 *)(lVar40 + (long)(int)local_f38._8_4_ * 4);
                local_f38._12_4_ = local_f38._8_4_;
              }
              lVar40 = 0;
              do {
                piVar61 = (int *)(local_f78 + (long)*(int *)(local_f38 + lVar40 * 4) * 8);
                if (piVar61[1] < 0) {
                  piVar61[1] = iVar37;
                  iVar37 = iVar37 + 1;
                  (**(code **)(*(long *)param_3 + 0x18))
                            (param_3,*(undefined4 *)(local_f38 + lVar40 * 4),&local_ee8);
                  uVar80 = *(uint *)(param_8 + 0x88);
                  if (uVar80 == (*(uint *)(param_8 + 0x8c) & 0x3fffffff)) {
                    hkArrayUtil::_reserveMore
                              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this,8);
                    uVar80 = *(uint *)(param_8 + 0x88);
                  }
                  *(uint *)(param_8 + 0x88) = uVar80 + 1;
                  auVar101 = (undefined1  [16])g_vectorfConstants._48_16_;
                  auVar27._4_4_ = fVar128;
                  auVar27._0_4_ = fVar119;
                  auVar27._8_4_ = fVar130;
                  auVar27._12_4_ = fVar132;
                  auVar126 = maxps(auVar27,(undefined1  [16])g_vectorfConstants._32_16_);
                  auVar134 = rcpps(in_XMM2,auVar126);
                  fVar120 = ((float)local_ee8 - fVar19) *
                            (float)(~-(uint)(auVar126._0_4_ == 0.0) &
                                   (uint)(((float)0x40000000 - auVar126._0_4_ * auVar134._0_4_) *
                                         auVar134._0_4_));
                  fVar129 = (local_ee8._4_4_ - fVar20) *
                            (float)(~-(uint)(auVar126._4_4_ == 0.0) &
                                   (uint)(((float)0x40000000 - auVar126._4_4_ * auVar134._4_4_) *
                                         auVar134._4_4_));
                  fVar131 = (fStack_ee0 - fVar21) *
                            (float)(~-(uint)(auVar126._8_4_ == 0.0) &
                                   (uint)(((float)0x40000000 - auVar126._8_4_ * auVar134._8_4_) *
                                         auVar134._8_4_));
                  fVar133 = (fStack_edc - fVar22) *
                            (float)(~-(uint)(auVar126._12_4_ == 0.0) &
                                   (uint)(((float)0x40000000 - auVar126._12_4_ * auVar134._12_4_) *
                                         auVar134._12_4_));
                  uVar62 = -(uint)(fVar120 < g_vectorfConstants._48_4_);
                  uVar79 = -(uint)(fVar129 < g_vectorfConstants._52_4_);
                  uVar81 = -(uint)(fVar131 < g_vectorfConstants._56_4_);
                  uVar82 = -(uint)(fVar133 < g_vectorfConstants._60_4_);
                  auVar105._0_4_ = (uint)fVar120 & uVar62;
                  auVar105._4_4_ = (uint)fVar129 & uVar79;
                  auVar105._8_4_ = (uint)fVar131 & uVar81;
                  auVar105._12_4_ = (uint)fVar133 & uVar82;
                  auVar146._0_4_ = ~uVar62 & (uint)g_vectorfConstants._48_4_;
                  auVar146._4_4_ = ~uVar79 & (uint)g_vectorfConstants._52_4_;
                  auVar146._8_4_ = ~uVar81 & (uint)g_vectorfConstants._56_4_;
                  auVar146._12_4_ = ~uVar82 & (uint)g_vectorfConstants._60_4_;
                  auVar126 = maxps(auVar105 | auVar146,ZEXT816(0));
                  fVar120 = auVar126._8_4_ * 4194303.0 + 0.5;
                  if (9.223372e+18 <= fVar120) {
                    fVar120 = fVar120 - 9.223372e+18;
                  }
                  fVar129 = auVar126._4_4_ * 2097151.0 + 0.5;
                  if (9.223372e+18 <= fVar129) {
                    fVar129 = fVar129 - 9.223372e+18;
                  }
                  fVar131 = auVar126._0_4_ * 2097151.0 + 0.5;
                  uVar42 = (ulong)fVar131;
                  if (9.223372e+18 <= fVar131) {
                    uVar42 = (long)(fVar131 - 9.223372e+18) ^ 0x8000000000000000;
                  }
                  *(ulong *)(*(long *)this + (long)(int)uVar80 * 8) =
                       (long)fVar129 << 0x15 | (long)fVar120 << 0x2a | uVar42;
                  in_XMM2 = auVar101;
                }
                if (*piVar61 == -2) {
                  psVar4 = (short *)(local_f48 + (long)piVar61[1] * 2);
                  sVar11 = *psVar4;
                  uVar34 = (undefined1)sVar11;
                  if (sVar11 == -1) {
                    local_1038 = (short)iVar69;
                    *psVar4 = ((ushort)*(byte *)(plVar73 + 0xb) + *(short *)(param_8 + 0x68)) -
                              local_1038;
                    uVar80 = *(uint *)(param_8 + 0x68);
                    iVar47 = piVar61[1];
                    if (uVar80 == (*(uint *)(param_8 + 0x6c) & 0x3fffffff)) {
                      hkArrayUtil::_reserveMore
                                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar70,2);
                      uVar80 = *(uint *)(param_8 + 0x68);
                    }
                    *(short *)(*(long *)phVar70 + (long)(int)uVar80 * 2) = (short)iVar47;
                    *(int *)(param_8 + 0x68) = *(int *)(param_8 + 0x68) + 1;
                    uVar34 = (undefined1)*(undefined2 *)(local_f48 + (long)piVar61[1] * 2);
                  }
LAB_012b3d4b:
                  puVar2[lVar40] = uVar34;
                }
                else {
                  if (*piVar61 != -1) {
                    uVar34 = (undefined1)piVar61[1];
                    goto LAB_012b3d4b;
                  }
                  plVar43 = (long *)(local_1000 * 0x10 + local_f58);
                  uVar80 = *(uint *)((long)plVar43 + 0xc);
                  lVar58 = *plVar43;
                  if (0 < (int)uVar80) {
                    uVar62 = (int)((ulong)(long)*(int *)(local_f38 + lVar40 * 4) >> 4) * -0x61c8864f
                    ;
                    while( true ) {
                      uVar62 = uVar62 & uVar80;
                      uVar42 = *(ulong *)(lVar58 + (ulong)uVar62 * 0x10);
                      if (uVar42 == 0xffffffffffffffff) break;
                      if ((long)*(int *)(local_f38 + lVar40 * 4) == uVar42) goto LAB_012b48e6;
                      uVar62 = uVar62 + 1;
                    }
                  }
                  uVar62 = uVar80 + 1;
LAB_012b48e6:
                  uVar34 = 0;
                  if ((int)uVar62 <= (int)uVar80) {
                    uVar34 = *(undefined1 *)(lVar58 + 8 + (long)(int)uVar62 * 0x10);
                  }
                  puVar2[lVar40] = uVar34;
                }
                lVar40 = lVar40 + 1;
              } while (lVar40 != 4);
              *(uint *)(local_1120 + lVar74 * 8) = uVar78;
              local_868[lVar74 * 2 + 0x81] = (int)local_1148;
              local_ea8[local_1138._0_8_] =
                   *(int *)(*(long *)**(undefined8 **)(param_3 + 8) + (long)(int)uVar78 * 4);
              phVar33 = uStack_660;
            }
            else {
              local_1038._0_1_ = (char)iVar69;
              if (0 < (int)plVar73[1]) {
                uVar42 = 0;
                do {
                  bVar9 = *(byte *)(*plVar73 + 3 + uVar42 * 4);
                  if (((bVar9 & 1) == 0) && (uVar36 == (int)(uint)bVar9 >> 1)) {
                    local_10b8 = (undefined1)uVar42;
                    local_10e8._0_4_ = *(undefined4 *)(param_8 + 0x88);
                    local_1198._8_8_ = plVar73[3];
                    local_1148[0] = ((char)plVar73[0xb] + (char)param_8[0x68]) - (char)local_1038;
                    uVar80 = (uint)uVar42 & 0xff;
                    local_f38 = *(undefined1 (*) [16])(plVar73 + 2);
                    lVar40 = plVar73[5];
                    local_f28 = plVar73[4];
                    lStack_f20 = lVar40;
                    local_1198._0_8_ = *(long *)*(undefined1 (*) [16])(plVar73 + 2);
                    lVar58 = plVar73[4];
                    if ((uVar42 & 0xff) == 0) goto LAB_012b32be;
                    goto LAB_012b3208;
                  }
                  uVar42 = uVar42 + 1;
                } while ((int)uVar42 < (int)plVar73[1]);
              }
              local_10b8 = 0xff;
              local_1148[0] = ((char)plVar73[0xb] + (char)param_8[0x68]) - (char)local_1038;
              local_10e8._0_4_ = *(undefined4 *)(param_8 + 0x88);
              local_f38 = *(undefined1 (*) [16])(plVar73 + 2);
              uVar80 = 0xff;
              local_f28 = plVar73[4];
              lStack_f20 = plVar73[5];
LAB_012b3208:
              uVar62 = 0;
              lVar63 = 0;
              do {
                local_fa8[0] = uVar62 + 1;
                local_fa8[1] = uVar62 + (*(byte *)(*plVar73 + 3 + lVar63 * 4) & 0xfe);
                uVar62 = local_fa8[(int)local_fa8[1] <= (int)uVar80];
                lVar63 = (long)(int)uVar62;
                hkcdStaticTree::Codec3Axis::unpack
                          ((hkAabb *)local_f38,(Codec3Axis *)(*plVar73 + lVar63 * 4),
                           (hkAabb *)&local_ee8);
                local_1198._8_8_ = CONCAT44(fStack_edc,fStack_ee0);
                lVar40 = CONCAT44(uStack_ecc,iStack_ed0);
                local_f38._8_8_ = local_1198._8_8_;
                local_f38._0_8_ = local_ee8;
                local_f28 = local_ed8;
                lStack_f20 = lVar40;
                local_1198._0_8_ = local_ee8;
                lVar58 = local_ed8;
              } while (uVar62 != uVar80);
LAB_012b32be:
              local_ec8 = 0;
              local_ec0 = 0;
              local_ee8 = 0x7f7fffee7f7fffee;
              fStack_ee0 = (float)0x7f7fffee;
              fStack_edc = (float)0x7f7fffee;
              auStack_ebc[2] = 0;
              local_eb0 = 3.40282e+38;
              iStack_ed0 = -0x800012;
              uStack_ecc = 0xff7fffee;
              local_eac = 1;
              local_ed8 = -0x80001100800012;
              local_f28 = lVar58;
              lStack_f20 = lVar40;
              hkpBvCompressedMeshShape_Internals::GeometryProvider::getCustomPrimitiveInfos
                        (*(GeometryProvider **)(param_3 + 8),uVar78,(BuildCustomInfos *)&local_ee8);
              fVar112 = local_eb0;
              auVar127._8_8_ = extraout_XMM1_Qb_04;
              auVar127._0_8_ = extraout_XMM1_Qa_04;
              puVar2[1] = local_10b8;
              *puVar2 = local_1148[0];
              puVar2[2] = local_10b8;
              puVar2[3] = local_10b8;
              fVar120 = (float)local_1198._0_8_;
              fVar129 = (float)((ulong)local_1198._0_8_ >> 0x20);
              fVar133 = (float)local_1198._8_8_;
              fVar83 = (float)((ulong)local_1198._8_8_ >> 0x20);
              fVar131 = (float)((ulong)lVar58 >> 0x20);
              fVar109 = (float)((ulong)lVar40 >> 0x20);
              if (local_eac - 2 < 2) {
                auVar106._0_4_ = (float)lVar58 - fVar120;
                auVar106._4_4_ = fVar131 - fVar129;
                auVar106._8_4_ = (float)lVar40 - fVar133;
                auVar106._12_4_ = fVar109 - fVar83;
                iVar56 = *(int *)(param_8 + 0x88);
                fVar116 = (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_short,5,5>::
                                 setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)
                                 ::invBitScalesBuffer._0_4_ * auVar106._0_4_;
                fVar149 = (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_short,5,5>::
                                 setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)
                                 ::invBitScalesBuffer._4_4_ * auVar106._4_4_;
                fVar84 = (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_short,5,5>::
                                setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)
                                ::invBitScalesBuffer._8_4_ * auVar106._8_4_;
                iVar38 = (int)(((long)((int)local_ec8 + 1) & 0x7fffffffffffffffU) >> 2);
                iVar47 = iVar56 + iVar38;
                if ((int)(*(uint *)(param_8 + 0x8c) & 0x3fffffff) < iVar47) {
                  iVar53 = (*(uint *)(param_8 + 0x8c) & 0x3fffffff) * 2;
                  if (iVar53 <= iVar47) {
                    iVar53 = iVar47;
                  }
                  hkArrayUtil::_reserve
                            ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this,iVar53,8);
                  auVar127._8_8_ = extraout_XMM1_Qb_08;
                  auVar127._0_8_ = extraout_XMM1_Qa_08;
                  iVar47 = *(int *)(param_8 + 0x88) + iVar38;
                }
                lVar63 = *(long *)this;
                *(int *)(param_8 + 0x88) = iVar47;
                if (0 < (int)local_ec8) {
                  lVar55 = 0;
                  auVar101 = maxps(auVar106,(undefined1  [16])g_vectorfConstants._32_16_);
                  auVar126 = rcpps(auVar127,auVar101);
                  auVar127._0_12_ = ZEXT812(0x3f000000);
                  auVar127._12_4_ = 0;
                  do {
                    pfVar48 = (float *)(lVar55 * 0x10 +
                                       *(long *)(*(long *)(*(long *)(*(long *)(param_3 + 8) + 0x10)
                                                          + (long)(int)uVar78 * 8) + 0x20));
                    fVar110 = *pfVar48;
                    fVar113 = pfVar48[1];
                    fVar115 = pfVar48[2];
                    fVar111 = (fVar110 - fVar120) *
                              (float)(~-(uint)(auVar101._0_4_ == 0.0) &
                                     (uint)(((float)0x40000000 - auVar101._0_4_ * auVar126._0_4_) *
                                           auVar126._0_4_));
                    fVar114 = (fVar113 - fVar129) *
                              (float)(~-(uint)(auVar101._4_4_ == 0.0) &
                                     (uint)(((float)0x40000000 - auVar101._4_4_ * auVar126._4_4_) *
                                           auVar126._4_4_));
                    fVar117 = (fVar115 - fVar133) *
                              (float)(~-(uint)(auVar101._8_4_ == 0.0) &
                                     (uint)(((float)0x40000000 - auVar101._8_4_ * auVar126._8_4_) *
                                           auVar126._8_4_));
                    fVar118 = (pfVar48[3] - fVar83) *
                              (float)(~-(uint)(auVar101._12_4_ == 0.0) &
                                     (uint)(((float)0x40000000 - auVar101._12_4_ * auVar126._12_4_)
                                           * auVar126._12_4_));
                    uVar80 = -(uint)(fVar111 < (float)0x3f800000);
                    uVar62 = -(uint)(fVar114 < (float)0x3f800000);
                    uVar79 = -(uint)(fVar117 < (float)0x3f800000);
                    uVar81 = -(uint)(fVar118 < (float)0x3f800000);
                    auVar107._0_4_ = (uint)fVar111 & uVar80;
                    auVar107._4_4_ = (uint)fVar114 & uVar62;
                    auVar107._8_4_ = (uint)fVar117 & uVar79;
                    auVar107._12_4_ = (uint)fVar118 & uVar81;
                    auVar150._0_8_ = CONCAT44(~uVar62,~uVar80) & 0x3f8000003f800000;
                    auVar150._8_4_ = ~uVar79 & 0x3f800000;
                    auVar150._12_4_ = ~uVar81 & 0x3f800000;
                    auVar134 = maxps(auVar107 | auVar150,ZEXT816(0));
                    fVar111 = auVar127._0_4_;
                    uVar80 = (int)(auVar134._4_4_ * 31.0 + fVar111) << 5 |
                             (int)(auVar134._8_4_ * 63.0 + fVar111) << 10 |
                             (int)(auVar134._0_4_ * 31.0 + fVar111);
                    *(ushort *)(lVar63 + (long)iVar56 * 8 + lVar55 * 2) = (ushort)uVar80;
                    if (local_eac == 3) {
                      uVar42 = CONCAT44(uVar80 >> 5,uVar80) & 0x1f0000001f;
                      fVar110 = ((float)(int)uVar42 * fVar116 + fVar120) - fVar110;
                      fVar113 = ((float)(int)(uVar42 >> 0x20) * fVar149 + fVar129) - fVar113;
                      fVar115 = ((float)(ushort)((ushort)uVar80 >> 10) * fVar84 + fVar133) - fVar115
                      ;
                      fVar110 = fVar110 * fVar110;
                      fVar113 = fVar113 * fVar113;
                      fVar115 = fVar115 * fVar115;
                      auVar108._0_4_ = fVar115 + fVar113 + fVar110;
                      auVar108._4_4_ = fVar115 + fVar113 + fVar110;
                      auVar108._8_4_ = fVar115 + fVar113 + fVar110;
                      auVar108._12_4_ = fVar115 + fVar113 + fVar110;
                      auVar134 = rsqrtps(ZEXT416(uVar80 >> 5 & 0x1f),auVar108);
                      fVar110 = auVar134._0_4_;
                      if (fVar112 < (float)(~-(uint)(auVar108._0_4_ <= 0.0) &
                                           (uint)(fVar110 * (float)0x3f000000 *
                                                  ((float)0x40400000 -
                                                  auVar108._0_4_ * fVar110 * fVar110) *
                                                 auVar108._0_4_))) {
                        uVar80 = 3;
                        if ((int)(*(uint *)(param_8 + 0x8c) & 0x3fffffff) < (int)local_10e8._0_4_) {
                          iVar47 = (*(uint *)(param_8 + 0x8c) & 0x3fffffff) * 2;
                          iVar56 = local_10e8._0_4_;
                          if ((int)local_10e8._0_4_ < iVar47) {
                            iVar56 = iVar47;
                          }
                          hkArrayUtil::_reserve
                                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this,
                                     iVar56,8);
                          auVar127._8_8_ = extraout_XMM1_Qb_09;
                          auVar127._0_8_ = extraout_XMM1_Qa_09;
                          uVar80 = local_eac;
                        }
                        *(undefined4 *)(param_8 + 0x88) = local_10e8._0_4_;
                        iVar47 = local_10e8._0_4_;
                        goto LAB_012b3397;
                      }
                    }
                    iVar47 = (int)lVar55;
                    lVar55 = lVar55 + 1;
                  } while (iVar47 + 1 < (int)local_ec8);
                  iVar47 = *(int *)(param_8 + 0x88);
                }
                local_eac = 2;
                uVar80 = 2;
LAB_012b432f:
                iVar47 = iVar47 - local_10e8._0_4_;
                if (uVar80 == 1) {
LAB_012b43b2:
                  puVar59 = (ulong *)(*(long *)(param_8 + 0x80) + (long)(int)local_10e8._0_4_ * 8);
                  if (iVar47 < 1) {
                    uVar42 = 1;
                    uVar45 = 0x10;
                  }
                  else {
                    puVar7 = puVar59 + (ulong)(iVar47 - 1) + 1;
                    do {
                      local_f98 = *puVar59;
                      local_f88 = CONCAT44((int)local_f98,(int)(local_f98 >> 0x20));
                      *puVar59 = local_f88;
                      puVar59 = puVar59 + 1;
                    } while (puVar59 != puVar7);
LAB_012b4411:
                    uVar42 = (ulong)local_eac;
                    uVar45 = (ushort)((local_eac & 3) << 4);
                    iVar47 = (int)local_ec8;
                    if (1 < local_eac - 1) goto LAB_012b358c;
                  }
                }
                else if (uVar80 == 2) {
                  puVar59 = (ulong *)(*(long *)(param_8 + 0x80) + (long)(int)local_10e8._0_4_ * 8);
                  if (0 < iVar47) {
                    puVar7 = puVar59 + (ulong)(iVar47 - 1) + 1;
                    do {
                      local_f98 = *puVar59;
                      local_f88._0_4_ =
                           CONCAT22((short)(local_f98 >> 0x20),(short)(local_f98 >> 0x30));
                      local_f88 = CONCAT44(CONCAT22((short)local_f98,(short)(local_f98 >> 0x10)),
                                           (int)local_f88);
                      *puVar59 = local_f88;
                      puVar59 = puVar59 + 1;
                    } while (puVar59 != puVar7);
                    goto LAB_012b4411;
                  }
                  uVar42 = 2;
                  uVar45 = 0x20;
                }
                else {
                  uVar42 = (ulong)uVar80;
                  uVar45 = (ushort)((uVar80 & 3) << 4);
                }
                *(byte *)((long)plVar73 + 0x5d) = *(byte *)((long)plVar73 + 0x5d) | 1;
                iVar47 = (int)local_ec8;
              }
              else {
                uVar80 = local_eac;
                iVar47 = *(int *)(param_8 + 0x88);
LAB_012b3397:
                lVar63 = (long)iVar47;
                if ((uVar80 & 0xfffffffd) == 1) {
                  auVar145._0_4_ = (float)lVar58 - fVar120;
                  auVar145._4_4_ = fVar131 - fVar129;
                  auVar145._8_4_ = (float)lVar40 - fVar133;
                  auVar145._12_4_ = fVar109 - fVar83;
                  iVar56 = (int)(((long)((int)local_ec8 + 1) & 0x3fffffffffffffffU) >> 1);
                  iVar47 = iVar47 + iVar56;
                  fVar131 = (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_int,11,11>::
                                   setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)
                                   ::invBitScalesBuffer._0_4_ * auVar145._0_4_;
                  fVar109 = (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_int,11,11>::
                                   setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)
                                   ::invBitScalesBuffer._4_4_ * auVar145._4_4_;
                  fVar116 = (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_int,11,11>::
                                   setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)
                                   ::invBitScalesBuffer._8_4_ * auVar145._8_4_;
                  if ((int)(*(uint *)(param_8 + 0x8c) & 0x3fffffff) < iVar47) {
                    iVar38 = (*(uint *)(param_8 + 0x8c) & 0x3fffffff) * 2;
                    if (iVar38 <= iVar47) {
                      iVar38 = iVar47;
                    }
                    hkArrayUtil::_reserve
                              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this,iVar38,8
                              );
                    auVar127._8_8_ = extraout_XMM1_Qb_06;
                    auVar127._0_8_ = extraout_XMM1_Qa_06;
                    iVar47 = *(int *)(param_8 + 0x88) + iVar56;
                  }
                  lVar40 = *(long *)this;
                  *(int *)(param_8 + 0x88) = iVar47;
                  if (0 < (int)local_ec8) {
                    lVar58 = 0;
                    auVar126 = maxps(auVar145,(undefined1  [16])g_vectorfConstants._32_16_);
                    fVar149 = g_vectorfConstants._48_4_;
                    fVar84 = g_vectorfConstants._52_4_;
                    fVar110 = g_vectorfConstants._56_4_;
                    fVar113 = g_vectorfConstants._60_4_;
                    auVar101 = rcpps(auVar127,auVar126);
                    auVar127._0_12_ = ZEXT812(0x3f000000);
                    auVar127._12_4_ = 0;
                    do {
                      auVar134 = *(undefined1 (*) [16])
                                  (lVar58 * 0x10 +
                                  *(long *)(*(long *)(*(long *)(*(long *)(param_3 + 8) + 0x10) +
                                                     (long)(int)uVar78 * 8) + 0x20));
                      fVar115 = (auVar134._0_4_ - fVar120) *
                                (float)(~-(uint)(auVar126._0_4_ == 0.0) &
                                       (uint)(((float)0x40000000 - auVar126._0_4_ * auVar101._0_4_)
                                             * auVar101._0_4_));
                      fVar111 = (auVar134._4_4_ - fVar129) *
                                (float)(~-(uint)(auVar126._4_4_ == 0.0) &
                                       (uint)(((float)0x40000000 - auVar126._4_4_ * auVar101._4_4_)
                                             * auVar101._4_4_));
                      fVar114 = (auVar134._8_4_ - fVar133) *
                                (float)(~-(uint)(auVar126._8_4_ == 0.0) &
                                       (uint)(((float)0x40000000 - auVar126._8_4_ * auVar101._8_4_)
                                             * auVar101._8_4_));
                      fVar117 = (auVar134._12_4_ - fVar83) *
                                (float)(~-(uint)(auVar126._12_4_ == 0.0) &
                                       (uint)(((float)0x40000000 - auVar126._12_4_ * auVar101._12_4_
                                              ) * auVar101._12_4_));
                      uVar80 = -(uint)(fVar115 < fVar149);
                      uVar62 = -(uint)(fVar111 < fVar84);
                      uVar79 = -(uint)(fVar114 < fVar110);
                      uVar81 = -(uint)(fVar117 < fVar113);
                      auVar103._0_4_ = (uint)fVar115 & uVar80;
                      auVar103._4_4_ = (uint)fVar111 & uVar62;
                      auVar103._8_4_ = (uint)fVar114 & uVar79;
                      auVar103._12_4_ = (uint)fVar117 & uVar81;
                      auVar148._0_4_ = ~uVar80 & (uint)fVar149;
                      auVar148._4_4_ = ~uVar62 & (uint)fVar84;
                      auVar148._8_4_ = ~uVar79 & (uint)fVar110;
                      auVar148._12_4_ = ~uVar81 & (uint)fVar113;
                      auVar144 = maxps(auVar103 | auVar148,ZEXT816(0));
                      fVar115 = auVar127._0_4_;
                      uVar80 = (int)(long)(auVar144._8_4_ * 1023.0 + fVar115) << 0x16 |
                               (int)(long)(auVar144._4_4_ * 2047.0 + fVar115) << 0xb |
                               (uint)(long)(auVar144._0_4_ * 2047.0 + fVar115);
                      *(uint *)(lVar40 + lVar63 * 8 + lVar58 * 4) = uVar80;
                      if (local_eac == 3) {
                        uVar42 = CONCAT44(uVar80 >> 0xb,uVar80) & 0x7ff000007ff;
                        fVar115 = ((float)(int)uVar42 * fVar131 + fVar120) - auVar134._0_4_;
                        fVar111 = ((float)(int)(uVar42 >> 0x20) * fVar109 + fVar129) -
                                  auVar134._4_4_;
                        fVar114 = ((float)(uVar80 >> 0x16) * fVar116 + fVar133) - auVar134._8_4_;
                        fVar115 = fVar115 * fVar115;
                        fVar111 = fVar111 * fVar111;
                        fVar114 = fVar114 * fVar114;
                        auVar104._0_4_ = fVar114 + fVar111 + fVar115;
                        auVar104._4_4_ = fVar114 + fVar111 + fVar115;
                        auVar104._8_4_ = fVar114 + fVar111 + fVar115;
                        auVar104._12_4_ = fVar114 + fVar111 + fVar115;
                        auVar134 = rsqrtps(ZEXT416(uVar80 >> 0xb & 0x7ff),auVar104);
                        fVar115 = auVar134._0_4_;
                        if (fVar112 < (float)(~-(uint)(auVar104._0_4_ <= 0.0) &
                                             (uint)(fVar115 * (float)0x3f000000 *
                                                    ((float)0x40400000 -
                                                    auVar104._0_4_ * fVar115 * fVar115) *
                                                   auVar104._0_4_))) {
                          uVar80 = 3;
                          if ((int)(*(uint *)(param_8 + 0x8c) & 0x3fffffff) < (int)local_10e8._0_4_)
                          {
                            iVar47 = (*(uint *)(param_8 + 0x8c) & 0x3fffffff) * 2;
                            iVar56 = local_10e8._0_4_;
                            if ((int)local_10e8._0_4_ < iVar47) {
                              iVar56 = iVar47;
                            }
                            hkArrayUtil::_reserve
                                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this,
                                       iVar56,8);
                            auVar127._8_8_ = extraout_XMM1_Qb_07;
                            auVar127._0_8_ = extraout_XMM1_Qa_07;
                            uVar80 = local_eac;
                          }
                          *(undefined4 *)(param_8 + 0x88) = local_10e8._0_4_;
                          lVar63 = (long)(int)local_10e8._0_4_;
                          iVar47 = local_10e8._0_4_;
                          goto joined_r0x012b4329;
                        }
                      }
                      iVar47 = (int)lVar58;
                      lVar58 = lVar58 + 1;
                    } while (iVar47 + 1 < (int)local_ec8);
                    iVar47 = *(int *)(param_8 + 0x88);
                  }
                  local_eac = 1;
                  iVar47 = iVar47 - local_10e8._0_4_;
                  goto LAB_012b43b2;
                }
joined_r0x012b4329:
                if (uVar80 - 1 < 2) goto LAB_012b432f;
                iVar47 = (int)local_ec8;
                iVar56 = (int)local_ec8 + (int)lVar63;
                if ((int)(*(uint *)(param_8 + 0x8c) & 0x3fffffff) < iVar56) {
                  iVar38 = (*(uint *)(param_8 + 0x8c) & 0x3fffffff) * 2;
                  if (iVar38 <= iVar56) {
                    iVar38 = iVar56;
                  }
                  hkArrayUtil::_reserve
                            ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this,iVar38,8);
                  auVar127._8_8_ = extraout_XMM1_Qb_05;
                  auVar127._0_8_ = extraout_XMM1_Qa_05;
                  iVar56 = iVar47 + *(int *)(param_8 + 0x88);
                }
                *(int *)(param_8 + 0x88) = iVar56;
                lVar40 = *(long *)this;
                iVar47 = (int)local_ec8;
                if (0 < (int)local_ec8) {
                  auVar26._4_4_ = fVar128;
                  auVar26._0_4_ = fVar119;
                  auVar26._8_4_ = fVar130;
                  auVar26._12_4_ = fVar132;
                  auVar101 = maxps(auVar26,(undefined1  [16])g_vectorfConstants._32_16_);
                  fVar120 = g_vectorfConstants._48_4_;
                  fVar129 = g_vectorfConstants._52_4_;
                  fVar131 = g_vectorfConstants._56_4_;
                  fVar133 = g_vectorfConstants._60_4_;
                  auVar126 = rcpps(auVar127,auVar101);
                  lVar58 = 0;
                  do {
                    pfVar48 = (float *)(lVar58 * 0x10 +
                                       *(long *)(*(long *)(*(long *)(*(long *)(param_3 + 8) + 0x10)
                                                          + (long)(int)uVar78 * 8) + 0x20));
                    fVar83 = (*pfVar48 - fVar19) *
                             (float)(~-(uint)(auVar101._0_4_ == 0.0) &
                                    (uint)(((float)0x40000000 - auVar101._0_4_ * auVar126._0_4_) *
                                          auVar126._0_4_));
                    fVar109 = (pfVar48[1] - fVar20) *
                              (float)(~-(uint)(auVar101._4_4_ == 0.0) &
                                     (uint)(((float)0x40000000 - auVar101._4_4_ * auVar126._4_4_) *
                                           auVar126._4_4_));
                    fVar112 = (pfVar48[2] - fVar21) *
                              (float)(~-(uint)(auVar101._8_4_ == 0.0) &
                                     (uint)(((float)0x40000000 - auVar101._8_4_ * auVar126._8_4_) *
                                           auVar126._8_4_));
                    fVar116 = (pfVar48[3] - fVar22) *
                              (float)(~-(uint)(auVar101._12_4_ == 0.0) &
                                     (uint)(((float)0x40000000 - auVar101._12_4_ * auVar126._12_4_)
                                           * auVar126._12_4_));
                    uVar80 = -(uint)(fVar83 < fVar120);
                    uVar62 = -(uint)(fVar109 < fVar129);
                    uVar79 = -(uint)(fVar112 < fVar131);
                    uVar81 = -(uint)(fVar116 < fVar133);
                    auVar102._0_4_ = (uint)fVar83 & uVar80;
                    auVar102._4_4_ = (uint)fVar109 & uVar62;
                    auVar102._8_4_ = (uint)fVar112 & uVar79;
                    auVar102._12_4_ = (uint)fVar116 & uVar81;
                    auVar147._0_4_ = ~uVar80 & (uint)fVar120;
                    auVar147._4_4_ = ~uVar62 & (uint)fVar129;
                    auVar147._8_4_ = ~uVar79 & (uint)fVar131;
                    auVar147._12_4_ = ~uVar81 & (uint)fVar133;
                    auVar134 = maxps(auVar102 | auVar147,ZEXT816(0));
                    fVar83 = auVar134._4_4_;
                    fVar109 = auVar134._8_4_ * 4194303.0 + 0.5;
                    if (9.223372e+18 <= fVar109) {
                      fVar109 = fVar109 - 9.223372e+18;
                    }
                    auVar143._4_4_ = fVar83;
                    auVar143._0_4_ = fVar83;
                    auVar143._8_4_ = fVar83;
                    auVar143._12_4_ = fVar83;
                    local_1198._4_12_ = auVar143._4_12_;
                    fVar83 = fVar83 * 2097151.0 + 0.5;
                    if (9.223372e+18 <= fVar83) {
                      fVar83 = fVar83 - 9.223372e+18;
                    }
                    local_1198._0_4_ = fVar83;
                    fVar112 = auVar134._0_4_ * 2097151.0 + 0.5;
                    uVar42 = (ulong)fVar112;
                    if (9.223372e+18 <= fVar112) {
                      uVar42 = (long)(fVar112 - 9.223372e+18) ^ 0x8000000000000000;
                    }
                    *(ulong *)(lVar40 + lVar63 * 8 + lVar58 * 8) =
                         (long)fVar83 << 0x15 | (long)fVar109 << 0x2a | uVar42;
                    iVar56 = (int)lVar58;
                    lVar58 = lVar58 + 1;
                    iVar47 = (int)local_ec8;
                  } while (iVar56 + 1 < (int)local_ec8);
                }
                local_eac = 0;
                uVar45 = 0;
                uVar42 = 0;
              }
LAB_012b358c:
              *(int *)(param_2 + uVar42 * 4 + 0xc) = *(int *)(param_2 + uVar42 * 4 + 0xc) + iVar47;
              *(int *)(param_2 + uVar42 * 4) =
                   *(int *)(param_2 + uVar42 * 4) +
                   (*(int *)(param_8 + 0x88) - local_10e8._0_4_) * 8;
              *(uint *)(param_2 + 0x18) = *(int *)(param_2 + 0x18) + auStack_ebc[2];
              uVar62 = auStack_ebc[2] & 3;
              uVar80 = *(uint *)(param_8 + 0x68);
              uVar42 = (ulong)local_ec8 >> 0x20;
              if (uVar80 == (*(uint *)(param_8 + 0x6c) & 0x3fffffff)) {
                hkArrayUtil::_reserveMore
                          ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar70,2);
                uVar80 = *(uint *)(param_8 + 0x68);
              }
              local_1118._0_2_ = (undefined2)iVar37;
              *(ushort *)(*(long *)phVar70 + (long)(int)uVar80 * 2) =
                   (ushort)(uVar62 << 6) | (ushort)uVar42 & 0xf | uVar45 | (ushort)(iVar47 << 8);
              uVar80 = *(int *)(param_8 + 0x68) + 1;
              *(uint *)(param_8 + 0x68) = uVar80;
              if (uVar80 == (*(uint *)(param_8 + 0x6c) & 0x3fffffff)) {
                hkArrayUtil::_reserveMore
                          ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar70,2);
                uVar80 = *(uint *)(param_8 + 0x68);
              }
              *(undefined2 *)(*(long *)phVar70 + (long)(int)uVar80 * 2) = (undefined2)local_1118;
              lVar40 = 0;
              uVar80 = *(int *)(param_8 + 0x68) + 1;
              *(uint *)(param_8 + 0x68) = uVar80;
              phVar33 = uStack_660;
              if (0 < (int)auStack_ebc[2]) {
                do {
                  if ((*(uint *)(param_8 + 0x6c) & 0x3fffffff) == uVar80) {
                    hkArrayUtil::_reserveMore
                              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar70,2);
                    uVar80 = *(uint *)(param_8 + 0x68);
                  }
                  *(undefined2 *)(*(long *)phVar70 + (long)(int)uVar80 * 2) =
                       *(undefined2 *)((long)auStack_ebc + lVar40 * 2);
                  iVar47 = (int)lVar40;
                  lVar40 = lVar40 + 1;
                  uVar80 = *(int *)(param_8 + 0x68) + 1;
                  *(uint *)(param_8 + 0x68) = uVar80;
                  phVar33 = uStack_660;
                } while (iVar47 + 1 < (int)auStack_ebc[2]);
              }
              iVar37 = (iVar37 - local_10e8._0_4_) + *(int *)(param_8 + 0x88);
              puVar1 = *(undefined8 **)(param_3 + 8);
              *(uint *)(local_1120 + lVar74 * 8) = ~uVar78;
              local_868[lVar74 * 2 + 0x81] = 0;
              uStack_660 = phVar33;
              iVar47 = (**(code **)(*(long *)puVar1[1] + 0x18))();
              local_ea8[local_1138._0_8_] =
                   *(int *)(*(long *)*puVar1 + (long)(int)(uVar78 + iVar47) * 4);
              in_XMM2 = local_1198;
              phVar33 = uStack_660;
            }
            uStack_660 = phVar33;
            if (0x10000 < iVar37) goto LAB_012b3db4;
                    /* WARNING: Read-only address (ram,0x01444970) is written */
                    /* WARNING: Read-only address (ram,0x01444980) is written */
            lVar74 = local_1138._0_8_ + 1;
            local_1138._0_8_ = lVar74;
            if (lVar74 == (ulong)uVar77 + 1) goto LAB_012b374e;
          } while( true );
        }
        if (iVar37 < 0x10001) break;
LAB_012b3db4:
        if ((int)(*(uint *)(param_8 + 0x5c) & 0x3fffffff) < iVar75) {
          iVar37 = (*(uint *)(param_8 + 0x5c) & 0x3fffffff) * 2;
          iVar47 = iVar75;
          if (iVar75 < iVar37) {
            iVar47 = iVar37;
          }
          hkArrayUtil::_reserve
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar64,iVar47,4);
        }
        *(int *)(param_8 + 0x58) = iVar75;
        if ((int)(*(uint *)(param_8 + 0x8c) & 0x3fffffff) < iVar72) {
          iVar37 = (*(uint *)(param_8 + 0x8c) & 0x3fffffff) * 2;
          iVar47 = iVar72;
          if (iVar72 < iVar37) {
            iVar47 = iVar37;
          }
          hkArrayUtil::_reserve
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this,iVar47,8);
        }
        *(int *)(param_8 + 0x88) = iVar72;
        if ((int)(*(uint *)(param_8 + 0x6c) & 0x3fffffff) < iVar69) {
          iVar37 = (*(uint *)(param_8 + 0x6c) & 0x3fffffff) * 2;
          iVar47 = iVar69;
          if (iVar69 < iVar37) {
            iVar47 = iVar37;
          }
          hkArrayUtil::_reserve
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar70,iVar47,2);
        }
        *(int *)(param_8 + 0x68) = iVar69;
        sVar11 = *(short *)(param_8 + 0x88);
        while (sVar11 != 0) {
          local_f88 = 0;
          hkArrayBase<unsigned_long>::_pushBack
                    (this,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_f88);
          sVar11 = *(short *)(param_8 + 0x88);
        }
        lVar74 = 0;
        iVar37 = 0;
        if (0 < local_f70) {
          do {
            while (*(int *)(local_f78 + lVar74) == -2) {
              ((int *)(local_f78 + lVar74))[1] = -1;
              iVar37 = iVar37 + 1;
              lVar74 = lVar74 + 8;
              if (local_f70 <= iVar37) goto LAB_012b3f37;
            }
            iVar37 = iVar37 + 1;
            lVar74 = lVar74 + 8;
          } while (iVar37 < local_f70);
        }
LAB_012b3f37:
        local_ff4 = local_ff4 + 1;
        iVar37 = 0;
      } while (local_ff4 != iVar46);
LAB_012b374e:
      uVar78 = local_268;
      *(char *)((long)plVar73 + 0x59) = (char)*(undefined4 *)(param_8 + 0x68) - (char)uVar12;
      if (1 < (int)local_a98) {
        hkAlgorithm::
        quickSortRecursive<int,hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>::DataSorter>
                  (local_c98,0,local_a98 - 1);
      }
      if ((int)uVar76 < 1) {
        lVar40 = *(long *)(param_8 + 0x50);
        lVar74 = lVar40 + (ulong)(*(uint *)(plVar73 + 10) >> 8) * 4;
        if (uVar76 != 0) goto LAB_012b37e4;
      }
      else {
        lVar74 = 0;
        do {
          aiStack_a88[local_c98[lVar74]] = (int)lVar74;
          lVar74 = lVar74 + 1;
        } while (lVar74 != (ulong)uVar77 + 1);
        lVar40 = *(long *)(param_8 + 0x50);
        lVar74 = lVar40 + (ulong)(*(uint *)(plVar73 + 10) >> 8) * 4;
LAB_012b37e4:
        lVar58 = 0;
        do {
          *(undefined4 *)(local_878 + lVar58) = *(undefined4 *)(lVar74 + lVar58);
          lVar58 = lVar58 + 4;
        } while (lVar58 != (ulong)uVar77 * 4 + 4);
        if (0 < (int)uVar76) {
          lVar74 = 0;
          while( true ) {
            puVar3 = (undefined4 *)(local_878 + lVar74);
            piVar61 = (int *)((long)local_c98 + lVar74);
            lVar74 = lVar74 + 4;
            *(undefined4 *)(lVar40 + (long)(int)((*(uint *)(plVar73 + 10) >> 8) + *piVar61) * 4) =
                 *puVar3;
            if (lVar74 == (ulong)uVar77 * 4 + 4) break;
            lVar40 = *(long *)(param_8 + 0x50);
          }
        }
      }
      lVar74 = 0;
      iVar69 = 0;
      if (0 < (int)plVar73[1]) {
        do {
          bVar9 = *(byte *)(*plVar73 + lVar74 + 3);
          if ((bVar9 & 1) == 0) {
            *(char *)(*plVar73 + lVar74 + 3) = (char)local_c98[bVar9 >> 1] * '\x02';
          }
          iVar69 = iVar69 + 1;
          lVar74 = lVar74 + 4;
        } while (iVar69 < (int)plVar73[1]);
      }
      if (0 < (int)uVar78) {
        lVar74 = 0;
        lVar40 = (ulong)(uVar78 - 1) + 1;
        do {
          while( true ) {
            lVar58 = (long)(int)lVar74;
            uVar77 = *(uint *)(local_1120 + lVar58 * 8);
            uVar78 = local_c98[lVar74] * 2 | (int)local_1000 << 8;
            if ((int)uVar77 < 0) break;
            *(uint *)(*(long *)param_4 + (long)(int)uVar77 * 4) = uVar78;
            iVar69 = local_868[lVar58 * 2 + 0x81];
LAB_012b38e3:
            if (-1 < iVar69) {
              *(uint *)(*(long *)param_4 + (long)iVar69 * 4) = uVar78 | 1;
            }
            lVar74 = lVar74 + 1;
            if (lVar74 == lVar40) goto LAB_012b392b;
          }
          iVar69 = local_868[lVar58 * 2 + 0x81];
          if (iVar69 != 0) goto LAB_012b38e3;
          lVar74 = lVar74 + 1;
          *(uint *)(*(long *)(param_4 + 0x10) + (long)(int)~uVar77 * 4) = uVar78;
        } while (lVar74 != lVar40);
      }
LAB_012b392b:
      if (0 < (int)uVar76) {
        uVar77 = 0;
        do {
          while( true ) {
            uVar78 = *(uint *)(param_8 + 0x98);
            if (uVar78 == (*(uint *)(param_8 + 0x9c) & 0x3fffffff)) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_8 + 0x90,8);
              uVar78 = *(uint *)(param_8 + 0x98);
            }
            *(uint *)(param_8 + 0x98) = uVar78 + 1;
            piVar61 = (int *)(*(long *)(param_8 + 0x90) + (long)(int)uVar78 * 8);
            iVar69 = local_ea8[aiStack_a88[(int)uVar77]];
            uVar78 = uVar77 + 1;
            *(char *)(piVar61 + 1) = (char)uVar77;
            *(undefined1 *)((long)piVar61 + 5) = 1;
            *piVar61 = iVar69;
            if ((int)uVar76 <= (int)uVar78) {
              *(uint *)((long)plVar73 + 0x54) =
                   (*(uint *)((long)plVar73 + 0x54) & 0xff) + 1 |
                   *(uint *)((long)plVar73 + 0x54) & 0xffffff00;
              goto LAB_012b3a1a;
            }
            if (iVar69 == local_ea8[aiStack_a88[(int)uVar78]]) break;
            *(uint *)((long)plVar73 + 0x54) =
                 (*(uint *)((long)plVar73 + 0x54) & 0xff) + 1 |
                 *(uint *)((long)plVar73 + 0x54) & 0xffffff00;
            uVar77 = uVar78;
          }
          do {
            uVar80 = uVar78 + 1;
            uVar62 = (uVar78 - uVar77) + 1;
            *(char *)((long)piVar61 + 5) = (char)uVar62;
            if (uVar80 == uVar76) break;
            uVar78 = uVar80;
          } while (iVar69 == local_ea8[aiStack_a88[(int)uVar80]]);
          uVar77 = uVar77 + (uVar62 & 0xff);
          *(uint *)((long)plVar73 + 0x54) =
               (*(uint *)((long)plVar73 + 0x54) & 0xff) + 1 |
               *(uint *)((long)plVar73 + 0x54) & 0xffffff00;
        } while ((int)uVar77 < (int)uVar76);
      }
LAB_012b3a1a:
      if (param_1[1] != (BuildConfig)0x0) {
        uVar77 = *(uint *)((long)plVar73 + 0x54) & 0xff;
        uVar76 = *(uint *)((long)plVar73 + 0x54) >> 8;
        iVar69 = uVar76 - uVar77;
        if (0 < iVar69) {
          if (uVar77 != 0) {
            piVar61 = *(int **)(param_8 + 0x90) + (long)(int)uVar76 * 2;
            iVar75 = 0;
            piVar50 = *(int **)(param_8 + 0x90);
            do {
              if ((((char)piVar50[1] == (char)piVar61[1]) &&
                  (*(char *)((long)piVar61 + 5) == *(char *)((long)piVar50 + 5))) &&
                 (*piVar61 == *piVar50)) {
                uVar76 = 1;
                piVar18 = piVar61;
                piVar51 = piVar50;
                if (uVar77 == 1) {
LAB_012b53d7:
                  uVar76 = iVar75 << 8;
                  goto LAB_012b3a59;
                }
                while( true ) {
                  if ((((char)piVar18[3] != (char)piVar51[3]) ||
                      (*(char *)((long)piVar18 + 0xd) != *(char *)((long)piVar51 + 0xd))) ||
                     (piVar18[2] != piVar51[2])) break;
                  uVar76 = uVar76 + 1;
                  piVar18 = piVar18 + 2;
                  piVar51 = piVar51 + 2;
                  if (uVar77 == uVar76) goto LAB_012b53d7;
                }
              }
              iVar75 = iVar75 + 1;
              if (iVar75 == iVar69) goto LAB_012b3a74;
              piVar50 = piVar50 + 2;
            } while( true );
          }
          uVar76 = 0;
LAB_012b3a59:
          *(uint *)((long)plVar73 + 0x54) = uVar76 | uVar77;
          *(uint *)(param_8 + 0x98) = *(int *)(param_8 + 0x98) - uVar77;
        }
      }
LAB_012b3a74:
      local_1040 = local_1040 + 0x830;
      local_ff0 = local_ff0 + 0x18;
      iVar69 = (int)local_1000 + 1;
      local_1000 = local_1000 + 1;
    } while (iVar69 < *(int *)(param_6 + 8));
  }
  hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage5>::
  convertFromDynamicTree<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>::DynamicTree>
            ((Tree<hkcdStaticTree::DynamicStorage5> *)param_8,param_7);
  lVar74 = 0;
  iVar37 = 0;
  iVar57 = *(int *)(param_8 + 8);
  if (0 < iVar57) {
    do {
      cVar10 = *(char *)(*(long *)param_8 + lVar74 + 3);
      if (-1 < cVar10) {
        *(short *)((long)(int)(uint)CONCAT11(cVar10,*(undefined1 *)(*(long *)param_8 + lVar74 + 4))
                   * 0x60 + *(long *)(param_8 + 0x40) + 0x5a) = (short)iVar37;
        iVar57 = *(int *)(param_8 + 8);
      }
      iVar37 = iVar37 + 1;
      lVar74 = lVar74 + 5;
    } while (iVar37 < iVar57);
  }
  if (iVar57 < (int)(*(uint *)(param_8 + 0xc) & 0x3fffffff)) {
    hkArrayUtil::_reduce
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_8,5,(char *)0x0,iVar57)
    ;
  }
  if (*(int *)(param_8 + 0x58) < (int)(*(uint *)(param_8 + 0x5c) & 0x3fffffff)) {
    hkArrayUtil::_reduce
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar64,4,(char *)0x0,
               *(int *)(param_8 + 0x58));
  }
  if (*(int *)(param_8 + 0x78) < (int)(*(uint *)(param_8 + 0x7c) & 0x3fffffff)) {
    hkArrayUtil::_reduce
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar65,4,(char *)0x0,
               *(int *)(param_8 + 0x78));
  }
  if (*(int *)(param_8 + 0x88) < (int)(*(uint *)(param_8 + 0x8c) & 0x3fffffff)) {
    hkArrayUtil::_reduce
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this,8,(char *)0x0,
               *(int *)(param_8 + 0x88));
  }
  if (*(int *)(param_8 + 0x68) < (int)(*(uint *)(param_8 + 0x6c) & 0x3fffffff)) {
    hkArrayUtil::_reduce
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar70,2,(char *)0x0,
               *(int *)(param_8 + 0x68));
  }
  if (*(int *)(param_8 + 0x98) < (int)(*(uint *)(param_8 + 0x9c) & 0x3fffffff)) {
    hkArrayUtil::_reduce
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_8 + 0x90,8,(char *)0x0,
               *(int *)(param_8 + 0x98));
  }
  lVar74 = 0;
  iVar57 = 0;
  if (0 < *(int *)(param_8 + 0x48)) {
    do {
      pvVar66 = (void *)(*(long *)(param_8 + 0x40) + lVar74);
      if (*(int *)((long)pvVar66 + 8) < (int)(*(uint *)((long)pvVar66 + 0xc) & 0x3fffffff)) {
        hkArrayUtil::_reduce
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,pvVar66,4,(char *)0x0,
                   *(int *)((long)pvVar66 + 8));
      }
      iVar57 = iVar57 + 1;
      lVar74 = lVar74 + 0x60;
    } while (iVar57 < *(int *)(param_8 + 0x48));
  }
  hkArray<hkcdDynamicTree::CodecRawUlong,hkContainerHeapAllocator>::clearAndDeallocate
            ((hkArray<hkcdDynamicTree::CodecRawUlong,hkContainerHeapAllocator> *)local_f18);
  hkArray<short,hkContainerTempAllocator>::clearAndDeallocate
            ((hkArray<short,hkContainerTempAllocator> *)&local_f48);
  hkArrayBase<hkPointerMap<int,int,hkContainerHeapAllocator>>::_clearAndDeallocate
            ((hkArrayBase<hkPointerMap<int,int,hkContainerHeapAllocator>> *)&local_f58,
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
  hkArray<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>::RootToSectionData,hkContainerHeapAllocator>
  ::clearAndDeallocate
            ((hkArray<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>::RootToSectionData,hkContainerHeapAllocator>
              *)local_f68);
  hkArray<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>::VertexMap,hkContainerHeapAllocator>
  ::clearAndDeallocate
            ((hkArray<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>::VertexMap,hkContainerHeapAllocator>
              *)&local_f78);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return true;
}

