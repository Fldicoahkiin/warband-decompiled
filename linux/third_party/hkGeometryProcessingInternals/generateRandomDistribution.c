// hkGeometryProcessingInternals::generateRandomDistribution(hkgpMesh const&, int, hkArray<hkVector4f, hkContainerHeapAllocator>&, hkPseudoRandomGenerator&)  Linux 0x13b0440

/* hkGeometryProcessingInternals::generateRandomDistribution(hkgpMesh const&, int,
   hkArray<hkVector4f, hkContainerHeapAllocator>&, hkPseudoRandomGenerator&) */

bool hkGeometryProcessingInternals::generateRandomDistribution
               (hkgpMesh *param_1,int param_2,hkArray *param_3,hkPseudoRandomGenerator *param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float local_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float local_88 [4];
  hkVector4f local_78 [16];
  hkVector4fComparison local_68 [16];
  undefined1 local_58 [16];
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  
  iVar6 = param_2 * 8;
  iVar5 = 0;
  hkgpMesh::getBoundingBox(local_58,param_1);
  local_98 = local_58._0_4_;
  fStack_94 = local_58._4_4_;
  fStack_90 = local_58._8_4_;
  fStack_8c = local_58._12_4_;
  do {
    if (param_2 == 0) {
      return true;
    }
    while( true ) {
      local_88[0] = 0.0;
      local_88[1] = 0.0;
      local_88[2] = 0.0;
      local_88[3] = 0.0;
      hkPseudoRandomGenerator::getRandomVector01(param_4,(hkVector4f *)local_88);
      local_88[0] = (local_48 - local_98) * local_88[0] + local_98;
      local_88[1] = (fStack_44 - fStack_94) * local_88[1] + fStack_94;
      local_88[3] = (fStack_3c - fStack_8c) * local_88[3] + fStack_8c;
      local_88[2] = (fStack_40 - fStack_90) * local_88[2] + fStack_90;
      uVar2 = hkgpMesh::squaredDistanceToPoint(param_1,(hkVector4f *)local_88,local_78,local_68);
      iVar3 = movmskps(uVar2,(undefined1  [16])local_68);
      if (iVar3 == 0) break;
      uVar1 = *(uint *)(param_3 + 8);
      local_88[3] = 1.0;
      fVar7 = (float)0x3f800000;
      if (uVar1 == (*(uint *)(param_3 + 0xc) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_3,0x10);
        uVar1 = *(uint *)(param_3 + 8);
        fVar7 = local_88[3];
      }
      param_2 = param_2 + -1;
      iVar5 = 0;
      pfVar4 = (float *)((long)(int)uVar1 * 0x10 + *(long *)param_3);
      *pfVar4 = local_88[0];
      pfVar4[1] = local_88[1];
      pfVar4[2] = local_88[2];
      pfVar4[3] = fVar7;
      *(int *)(param_3 + 8) = *(int *)(param_3 + 8) + 1;
      if (param_2 == 0) {
        return true;
      }
    }
    iVar5 = iVar5 + 1;
    if (iVar6 < iVar5) {
      return param_2 == 0;
    }
  } while( true );
}

