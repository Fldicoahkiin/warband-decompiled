// hkp3AxisSweep::addObject(hkpBroadPhaseHandle*, hkAabbUint32 const&, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&, bool)  Linux 0x11e49b0

/* hkp3AxisSweep::addObject(hkpBroadPhaseHandle*, hkAabbUint32 const&,
   hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&, bool) */

void __thiscall
hkp3AxisSweep::addObject
          (hkp3AxisSweep *this,hkpBroadPhaseHandle *param_1,hkAabbUint32 *param_2,hkArray *param_3,
          bool param_4)

{
  hkpBpNode *phVar1;
  int iVar2;
  hkpBpNode *phVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  undefined1 auVar9 [16];
  int local_5c;
  undefined8 local_58;
  uint uStack_50;
  undefined8 local_48;
  int iStack_40;
  
  auVar9._0_4_ = *(uint *)(param_2 + 0x10) >> 0xf;
  auVar9._4_4_ = *(uint *)(param_2 + 0x14) >> 0xf;
  auVar9._8_4_ = *(uint *)(param_2 + 0x18) >> 0xf;
  auVar9._12_4_ = *(uint *)(param_2 + 0x1c) >> 0xf;
  uVar7 = (*(uint *)param_2 >> 0x10) << 1;
  uVar8 = (*(uint *)(param_2 + 4) >> 0x10) << 1;
  local_58 = CONCAT44(uVar8,uVar7);
  uStack_50 = (*(uint *)(param_2 + 8) >> 0x10) << 1;
  auVar9 = paddusw(auVar9,(undefined1  [16])g_intVectorConstants._32_16_);
  auVar9 = auVar9 | (undefined1  [16])g_intVectorConstants._32_16_;
  local_48 = auVar9._0_8_;
  iStack_40 = auVar9._8_4_;
  if (param_4) {
    local_48._0_4_ = auVar9._0_4_;
    local_48._4_4_ = auVar9._4_4_;
    local_48 = CONCAT44(g_intVectorConstants._36_4_ + (~-(uint)(local_48._4_4_ < 0x7ffe) & 0xfffc),
                        g_intVectorConstants._32_4_ + (~-(uint)((int)local_48 < 0x7ffe) & 0xfffc));
    iStack_40 = g_intVectorConstants._40_4_ + (~-(uint)(iStack_40 < 0x7ffe) & 0xfffc);
    uStack_50 = ~-(uint)(uStack_50 < 0x7ffe) & 0xfffc;
    local_58 = CONCAT44(~-(uint)(uVar8 < 0x7ffe),~-(uint)(uVar7 < 0x7ffe)) & 0xfffc0000fffc;
  }
  uVar7 = *(uint *)(this + 0xb8);
  uVar8 = uVar7;
  if (uVar7 == (*(uint *)(this + 0xbc) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0xb0,0x18);
    uVar8 = *(uint *)(this + 0xb8);
  }
  iVar4 = (int)local_58;
  phVar3 = *(hkpBpNode **)(this + 0xb0);
  *(uint *)(this + 0xb8) = uVar8 + 1;
  phVar1 = phVar3 + (long)(int)uVar8 * 0x18;
  hkpBpAxis::insert((hkpBpAxis *)(this + 0xc0),phVar3,uVar7,(ushort)local_58,(ushort)local_48,
                    (ushort *)(phVar1 + 8),(ushort *)(phVar1 + 10));
  hkpBpAxis::insert((hkpBpAxis *)(this + 0xd0),phVar3,uVar7,local_58._4_2_,local_48._4_2_,
                    (ushort *)phVar1,(ushort *)(phVar1 + 4));
  hkpBpAxis::insert((hkpBpAxis *)(this + 0xe0),phVar3,uVar7,(ushort)uStack_50,(ushort)iStack_40,
                    (ushort *)(phVar1 + 2),(ushort *)(phVar1 + 6));
  puVar6 = (uint *)0x0;
  updateNodesAfterInsert(this,phVar3,uVar7,phVar1);
  *(hkpBroadPhaseHandle **)(phVar1 + 0x10) = param_1;
  *(uint *)param_1 = uVar7;
  iVar2 = *(int *)(this + 0xb8);
  iVar5 = (iVar2 >> 5) + 8;
  if (iVar5 != 0) {
    local_5c = iVar5 * 4;
    puVar6 = (uint *)(**(code **)(hkContainerTempAllocator::s_alloc + 0x20))
                               (&hkContainerTempAllocator::s_alloc,&local_5c);
    iVar5 = local_5c;
    if (local_5c < 0) {
      iVar5 = local_5c + 3;
    }
    iVar5 = iVar5 >> 2;
    if (iVar5 != 0) {
      setBitsBasedOnXInterval(this,iVar2,iVar4,phVar1,(ushort)uVar7,puVar6);
      querySingleAabbAddObject(this,param_1,uVar7,puVar6,phVar1,param_3);
      if (iVar5 < 0) {
        return;
      }
      (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                (&hkContainerTempAllocator::s_alloc,puVar6,iVar5 * 4);
      return;
    }
  }
  setBitsBasedOnXInterval(this,iVar2,iVar4,phVar1,(ushort)uVar7,puVar6);
  querySingleAabbAddObject(this,param_1,uVar7,puVar6,phVar1,param_3);
                    /* WARNING: Read-only address (ram,0x014f5ea0) is written */
  return;
}

