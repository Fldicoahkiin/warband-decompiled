// hkpMoppUtility::buildCodeInternal(hkpMoppMediator&, hkpShapeContainer const*, hkpMoppCompilerInput const&, hkArray<hkpMoppCodeReindexedTerminal, hkContainerHeapAllocator>*)  Linux 0x120c8c0

/* hkpMoppUtility::buildCodeInternal(hkpMoppMediator&, hkpShapeContainer const*,
   hkpMoppCompilerInput const&, hkArray<hkpMoppCodeReindexedTerminal, hkContainerHeapAllocator>*) */

undefined8
hkpMoppUtility::buildCodeInternal
          (hkpMoppMediator *param_1,hkpShapeContainer *param_2,hkpMoppCompilerInput *param_3,
          hkArray *param_4)

{
  int iVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  undefined8 uVar10;
  int iVar11;
  bool bVar12;
  long lVar13;
  undefined8 *in_FS_OFFSET;
  undefined4 uVar14;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined4 local_c8;
  int local_c4;
  undefined8 local_c0;
  undefined4 local_b8;
  hkpMoppCompiler local_a8 [8];
  undefined4 *local_a0;
  
  hkpMoppCompiler::hkpMoppCompiler(local_a8,0);
  hkpMoppCostFunction::hkpMoppSplitCostParams::hkpMoppSplitCostParams
            ((hkpMoppSplitCostParams *)&local_e8,0);
  local_e8 = 0x3f800000;
  if ((param_3[0x1c] == (hkpMoppCompilerInput)0x0) || (param_3[0x1e] != (hkpMoppCompilerInput)0x0))
  {
    local_d8 = local_d8 & 0xffffffff00000000;
  }
  hkpMoppCompiler::setCostParams(local_a8,(hkpMoppSplitCostParams *)&local_e8);
  bVar12 = param_3[0x1e] == (hkpMoppCompilerInput)0x0 && param_3[0x1f] != (hkpMoppCompilerInput)0x0;
  local_c4._0_1_ = 1;
  local_e8 = 0x3f000000;
  local_e4 = 0x3e4ccccd;
  local_e0._0_4_ = 0x3f800000;
  local_c8 = 5;
  local_d8 = 0x3e4ccccd3e4ccccd;
  uStack_d0 = 0x3d4ccccd;
  local_e8 = hkpMoppCompilerInput::getRelativeFitToleranceOfInternalNodes(param_3);
  local_e4 = hkpMoppCompilerInput::getAbsoluteFitToleranceOfInternalNodes(param_3);
  uVar14 = hkpMoppCompilerInput::getAbsoluteFitToleranceOfTriangles(param_3);
  local_e0 = CONCAT44(local_e0._4_4_,uVar14);
  local_d8 = hkpMoppCompilerInput::getAbsoluteFitToleranceOfAxisAlignedTriangles(param_3);
  local_c4 = CONCAT31(local_c4._1_3_,bVar12);
  hkpMoppCompiler::setAssemblerParams(local_a8,(hkpMoppAssemblerParams *)&local_e8);
  hkpMoppSplitter::hkpMoppSplitParams::hkpMoppSplitParams((hkpMoppSplitParams *)&local_e8,0);
  uVar14 = 0x32;
  if (param_3[0x1d] == (hkpMoppCompilerInput)0x0) {
    local_e4 = 0;
    uVar14 = 0;
  }
  local_d8._0_5_ = CONCAT14(bVar12,(int)local_d8);
  local_e0 = CONCAT44(5,uVar14);
  hkpMoppCompiler::setSplitParams(local_a8,(hkpMoppSplitParams *)&local_e8);
  iVar8 = hkpMoppCompiler::calculateRequiredBufferSize(local_a8,param_1);
  pcVar9 = (char *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x50) + 0x10))
                             (*(long **)(*(long *)*in_FS_OFFSET + 0x50),iVar8);
  local_e8 = 0x200;
  local_e0 = 0;
  local_d8 = -0x8000000000000000;
  uStack_d0 = 0;
  local_c8 = 0;
  local_c4 = -0x80000000;
  local_c0 = 0;
  local_b8 = 0x14;
  if (param_3[0x1e] != (hkpMoppCompilerInput)0x0) {
    local_a0 = &local_e8;
  }
  uVar10 = hkpMoppCompiler::compile(local_a8,param_1,pcVar9,iVar8);
  lVar5 = local_e0;
  if (param_4 != (hkArray *)0x0) {
    iVar6 = (int)local_d8;
    iVar2 = *(int *)(param_4 + 8);
    iVar1 = (int)local_d8 + iVar2;
    if ((int)(*(uint *)(param_4 + 0xc) & 0x3fffffff) < iVar1) {
      iVar4 = (*(uint *)(param_4 + 0xc) & 0x3fffffff) * 2;
      iVar11 = iVar1;
      if (iVar1 <= iVar4) {
        iVar11 = iVar4;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_4,iVar11,8);
    }
    hkMemUtil::memMove((void *)((long)*(void **)param_4 + (long)iVar6 * 8),*(void **)param_4,
                       iVar2 * 8);
    lVar13 = 0;
    lVar3 = *(long *)param_4;
    if (0 < iVar6) {
      do {
        *(undefined8 *)(lVar3 + lVar13 * 8) = *(undefined8 *)(lVar5 + lVar13 * 8);
        lVar13 = lVar13 + 1;
      } while ((int)lVar13 < iVar6);
    }
    *(int *)(param_4 + 8) = iVar1;
  }
  (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x50) + 0x18))
            (*(long **)(*(long *)*in_FS_OFFSET + 0x50),pcVar9,iVar8);
  local_c8 = 0;
  if (-1 < local_c4) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,uStack_d0,local_c4 << 4);
  }
  lVar5 = local_d8;
  uVar7 = local_d8._4_4_;
  local_c4 = 0x80000000;
  uStack_d0 = 0;
  local_d8 = (ulong)local_d8._4_4_ << 0x20;
  if (-1 < lVar5) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_e0,uVar7 << 3);
  }
  local_d8 = CONCAT44(0x80000000,(int)local_d8);
  local_e0 = 0;
  hkpMoppCompiler::~hkpMoppCompiler(local_a8);
  return uVar10;
}

