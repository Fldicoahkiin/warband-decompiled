// CollideShapeTriangle::processLeaf(hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::NodeContext const&)  Linux 0x13ec170

/* CollideShapeTriangle::processLeaf(hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::NodeContext
   const&) */

undefined8 __thiscall
CollideShapeTriangle::processLeaf(CollideShapeTriangle *this,NodeContext *param_1)

{
  float fVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  float local_68;
  Triangle *local_58 [2];
  undefined8 local_48;
  undefined8 uStack_40;
  uint local_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  float local_28;
  float fStack_24;
  float fStack_20;
  undefined **local_18;
  Triangle *local_10;
  
  local_58[0] = *(Triangle **)(*(long *)(param_1 + 0x20) + 0x30);
  local_48 = *(undefined8 *)(local_58[0] + 0x40);
  uStack_40 = *(undefined8 *)(local_58[0] + 0x48);
  local_38 = *(uint *)(local_58[0] + 0x40) ^ 0x80000000;
  uStack_34 = *(uint *)(local_58[0] + 0x44) ^ 0x80000000;
  uStack_30 = *(uint *)(local_58[0] + 0x48) ^ 0x80000000;
  uStack_2c = *(uint *)(local_58[0] + 0x4c) ^ 0x80000000;
  auVar2._8_4_ = 0x358637bd;
  auVar2._0_8_ = 0x358637bd358637bd;
  auVar2._12_4_ = 0x358637bd;
  auVar3._4_4_ = 0.0 - *(float *)(this + 4);
  auVar3._0_4_ = 0.0 - *(float *)this;
  auVar3._8_4_ = 0.0 - *(float *)(this + 8);
  auVar3._12_4_ = 0.0 - *(float *)(this + 0xc);
  auVar3 = maxps(auVar2,auVar3);
  (**(code **)(**(long **)(this + 0x18) + 0x18))(*(long **)(this + 0x18),&local_48,&local_28);
  local_68 = auVar3._0_4_;
  if ((local_68 <=
       *(float *)(local_58[0] + 0x4c) + fStack_24 * *(float *)(local_58[0] + 0x44) +
       fStack_20 * *(float *)(local_58[0] + 0x48) + local_28 * *(float *)(local_58[0] + 0x40)) &&
     ((**(code **)(**(long **)(this + 0x18) + 0x18))(*(long **)(this + 0x18),&local_38,&local_28),
     *(float *)(local_58[0] + 0x4c) + fStack_24 * *(float *)(local_58[0] + 0x44) +
     fStack_20 * *(float *)(local_58[0] + 0x48) + local_28 * *(float *)(local_58[0] + 0x40) <=
     0.0 - local_68)) {
    local_10 = local_58[0];
    local_18 = &PTR__TriangleShape_019da310;
    fVar1 = (float)(**(code **)(**(long **)(this + 0x10) + 0x10))
                             (*(long **)(this + 0x10),*(undefined8 *)(this + 0x18),&local_18,
                              this[0x29]);
    if (fVar1 < *(float *)this || fVar1 == *(float *)this) {
      this[0x28] = (CollideShapeTriangle)0x1;
      if (*(hkArray<hkgpMeshBase::Triangle*,hkContainerHeapAllocator> **)(this + 0x20) ==
          (hkArray<hkgpMeshBase::Triangle*,hkContainerHeapAllocator> *)0x0) {
        return 0;
      }
      hkArray<hkgpMeshBase::Triangle*,hkContainerHeapAllocator>::pushBack
                (*(hkArray<hkgpMeshBase::Triangle*,hkContainerHeapAllocator> **)(this + 0x20),
                 local_58);
    }
  }
  return 1;
}

