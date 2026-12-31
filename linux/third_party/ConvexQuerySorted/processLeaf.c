// hkpTreeBroadPhaseInternals::ConvexQuerySorted::processLeaf(hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::NodeContext const&)  Linux 0x12f76d0

/* hkpTreeBroadPhaseInternals::ConvexQuerySorted::processLeaf(hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::NodeContext
   const&) */

void __thiscall
hkpTreeBroadPhaseInternals::ConvexQuerySorted::processLeaf
          (ConvexQuerySorted *this,NodeContext *param_1)

{
  uint uVar1;
  long *plVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 *puVar5;
  float fVar6;
  float fVar9;
  float fVar10;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined8 local_38;
  
  auVar7._0_4_ = *(float *)param_1 * *(float *)(this + 0x20);
  auVar7._4_4_ = *(float *)(param_1 + 4) * *(float *)(this + 0x24);
  auVar7._8_4_ = *(float *)(param_1 + 8) * *(float *)(this + 0x28);
  auVar7._12_4_ = *(float *)(param_1 + 0xc) * *(float *)(this + 0x2c);
  plVar2 = *(long **)(this + 8);
  uVar1 = *(uint *)(plVar2 + 1);
  auVar8._4_4_ = *(float *)(this + 0x24) * *(float *)(param_1 + 0x14);
  auVar8._0_4_ = *(float *)(this + 0x20) * *(float *)(param_1 + 0x10);
  auVar8._8_4_ = *(float *)(this + 0x28) * *(float *)(param_1 + 0x18);
  auVar8._12_4_ = *(float *)(this + 0x2c) * *(float *)(param_1 + 0x1c);
  auVar8 = minps(auVar7,auVar8);
  fVar6 = auVar8._0_4_;
  fVar9 = auVar8._4_4_;
  fVar10 = auVar8._8_4_;
  local_38 = CONCAT44((fVar9 + fVar6 + fVar10) * (float)0,
                      (fVar9 + fVar6 + fVar10) * (float)0x3f800000);
  uVar4 = CONCAT44(uVar1,(fVar9 + fVar6 + fVar10) * (float)0);
  uVar3 = *(undefined8 *)
           ((ulong)*(ushort *)(*(long *)(param_1 + 0x20) + 0x1e) * 0x10 + *(long *)this);
  if (uVar1 == (*(uint *)((long)plVar2 + 0xc) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar2,8);
    uVar1 = *(uint *)(plVar2 + 1);
  }
  *(undefined8 *)(*plVar2 + (long)(int)uVar1 * 8) = uVar3;
  *(int *)(plVar2 + 1) = (int)plVar2[1] + 1;
  uVar1 = *(uint *)(this + 0x18);
  if (uVar1 == (*(uint *)(this + 0x1c) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x10,0x10);
    uVar1 = *(uint *)(this + 0x18);
  }
  puVar5 = (undefined8 *)((long)(int)uVar1 * 0x10 + *(long *)(this + 0x10));
  *puVar5 = local_38;
  puVar5[1] = uVar4 | 0x3f00000000000000;
  *(int *)(this + 0x18) = *(int *)(this + 0x18) + 1;
  return;
}

