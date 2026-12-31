// void hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage5>::convertFromDynamicTree<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun>::DynamicTree>(hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun>::DynamicTree const&)  Linux 0x12a9760

/* void 
   hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage5>::convertFromDynamicTree<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned
   int, unsigned long, 11, 21>,
   hkpBvCompressedMeshShapeTreeDataRun>::DynamicTree>(hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned
   int, unsigned long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun>::DynamicTree const&) */

void __thiscall
hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage5>::
convertFromDynamicTree<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>::DynamicTree>
          (Tree<hkcdStaticTree::DynamicStorage5> *this,DynamicTree *param_1)

{
  int iVar1;
  undefined8 uVar2;
  int iVar3;
  Codec3Axis CVar4;
  int iVar5;
  hkAabb *phVar6;
  uint uVar7;
  uint uVar8;
  Codec3Axis *pCVar9;
  long lVar10;
  int iVar11;
  hkAabb *local_b0;
  int local_9c;
  int local_8c;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  long local_68;
  undefined4 local_60;
  int local_5c;
  int local_50;
  
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x10) = 0x7f7fffee;
  *(undefined4 *)(this + 0x14) = 0x7f7fffee;
  *(undefined4 *)(this + 0x18) = 0x7f7fffee;
  *(undefined4 *)(this + 0x1c) = 0x7f7fffee;
  *(undefined4 *)(this + 0x20) = 0xff7fffee;
  *(undefined4 *)(this + 0x24) = 0xff7fffee;
  *(undefined4 *)(this + 0x28) = 0xff7fffee;
  *(undefined4 *)(this + 0x2c) = 0xff7fffee;
  if (*(int *)(param_1 + 0x18) == 0) {
    return;
  }
  hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::Tree
            ((Tree<hkcdDynamicTree::DynamicStoragePtr> *)&local_68);
  hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::
  copyTo<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>::DynamicTree>
            ((Tree<hkcdDynamicTree::DynamicStoragePtr> *)param_1,(DynamicTree *)&local_68);
  local_b0 = (hkAabb *)0x0;
  iVar3 = local_50 * 2 + -1;
  if (local_50 * 2 == 0) {
LAB_012a97fe:
    local_9c = -0x80000000;
  }
  else {
    local_8c = local_50 << 6;
    local_b0 = (hkAabb *)
               (**(code **)(hkContainerHeapAllocator::s_alloc + 0x20))
                         (&hkContainerHeapAllocator::s_alloc,&local_8c);
    local_9c = local_8c;
    if (local_8c < 0) {
      local_9c = local_8c + 0x1f;
    }
    local_9c = local_9c >> 5;
    if (local_9c == 0) goto LAB_012a97fe;
  }
  uVar2 = *(undefined8 *)(local_68 + 0x48);
  *(undefined8 *)local_b0 = *(undefined8 *)(local_68 + 0x40);
  *(undefined8 *)(local_b0 + 8) = uVar2;
  uVar2 = *(undefined8 *)(local_68 + 0x58);
  *(undefined8 *)(local_b0 + 0x10) = *(undefined8 *)(local_68 + 0x50);
  *(undefined8 *)(local_b0 + 0x18) = uVar2;
  if ((int)(*(uint *)(this + 0xc) & 0x3fffffff) < iVar3) {
    iVar11 = (*(uint *)(this + 0xc) & 0x3fffffff) * 2;
    iVar5 = iVar3;
    if (iVar3 <= iVar11) {
      iVar5 = iVar11;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this,iVar5,5);
    *(int *)(this + 8) = iVar3;
    uVar2 = *(undefined8 *)(local_b0 + 8);
    *(undefined8 *)(this + 0x10) = *(undefined8 *)local_b0;
    *(undefined8 *)(this + 0x18) = uVar2;
    uVar2 = *(undefined8 *)(local_b0 + 0x18);
    pCVar9 = *(Codec3Axis **)this;
    *(undefined8 *)(this + 0x20) = *(undefined8 *)(local_b0 + 0x10);
    *(undefined8 *)(this + 0x28) = uVar2;
  }
  else {
    *(int *)(this + 8) = iVar3;
    uVar2 = *(undefined8 *)(local_b0 + 8);
    pCVar9 = *(Codec3Axis **)this;
    *(undefined8 *)(this + 0x10) = *(undefined8 *)local_b0;
    *(undefined8 *)(this + 0x18) = uVar2;
    uVar2 = *(undefined8 *)(local_b0 + 0x18);
    *(undefined8 *)(this + 0x20) = *(undefined8 *)(local_b0 + 0x10);
    *(undefined8 *)(this + 0x28) = uVar2;
    if (iVar3 < 1) goto LAB_012a9990;
  }
  lVar10 = local_68;
  iVar11 = 0;
  phVar6 = local_b0;
  do {
    phVar6 = phVar6 + 0x20;
    iVar1 = *(int *)(lVar10 + 0x60);
    iVar5 = iVar11 + 1;
    local_88 = *(undefined8 *)(lVar10 + 0x40);
    uStack_80 = *(undefined8 *)(lVar10 + 0x48);
    uVar2 = *(undefined8 *)(lVar10 + 0x70);
    local_78 = *(undefined8 *)(lVar10 + 0x50);
    uStack_70 = *(undefined8 *)(lVar10 + 0x58);
    Codec3Axis::pack(local_b0 + (long)iVar1 * 0x20,(hkAabb *)&local_88,pCVar9);
    Codec3Axis::unpack(local_b0 + (long)iVar1 * 0x20,pCVar9,phVar6);
    uVar8 = (uint)uVar2;
    if (*(int *)(lVar10 + 0x68) == 0) {
      CVar4 = (Codec3Axis)((byte)((ulong)uVar2 >> 8) & 0x7f);
    }
    else {
      uVar7 = (uVar8 - 1) - iVar11;
      uVar8 = uVar7 >> 1;
      CVar4 = (Codec3Axis)((byte)((int)uVar7 >> 9) | 0x80);
    }
    pCVar9[4] = SUB41(uVar8,0);
    lVar10 = lVar10 + 0x40;
    pCVar9[3] = CVar4;
    pCVar9 = pCVar9 + 5;
    iVar11 = iVar5;
  } while (iVar5 != iVar3);
LAB_012a9990:
  if (-1 < local_9c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_b0,local_9c << 5);
  }
  local_60 = 0;
  if (-1 < local_5c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_68,local_5c << 6);
  }
  return;
}

