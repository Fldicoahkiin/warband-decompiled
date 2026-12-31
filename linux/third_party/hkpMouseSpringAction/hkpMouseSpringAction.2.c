// hkpMouseSpringAction::hkpMouseSpringAction(hkVector4f const&, hkVector4f const&, float, float, float, hkpRigidBody*, hkArray<void (*)(hkpMouseSpringAction*, hkStepInfo const&, hkVector4f const&), hkContainerHeapAllocator> const*)  Linux 0x1327b60

/* hkpMouseSpringAction::hkpMouseSpringAction(hkVector4f const&, hkVector4f const&, float, float,
   float, hkpRigidBody*, hkArray<void (*)(hkpMouseSpringAction*, hkStepInfo const&, hkVector4f
   const&), hkContainerHeapAllocator> const*) */

void __thiscall
hkpMouseSpringAction::hkpMouseSpringAction
          (hkpMouseSpringAction *this,hkVector4f *param_1,hkVector4f *param_2,float param_3,
          float param_4,float param_5,hkpRigidBody *param_6,hkArray *param_7)

{
  long lVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  int local_1dc;
  hkpSphereShape local_1d8 [12];
  byte local_1cc;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined **local_108;
  undefined4 local_100;
  undefined4 uStack_dc;
  long local_d8;
  undefined4 local_c0;
  hkpSphereShape *local_a8;
  undefined4 local_a0;
  undefined8 *local_98;
  undefined8 local_90;
  undefined1 local_88;
  undefined1 local_87;
  undefined2 local_86;
  undefined4 local_84;
  undefined1 local_80;
  undefined1 local_7f;
  undefined1 local_7e;
  undefined4 local_7c;
  BoundingVolumeData local_78 [56];
  undefined4 local_40;
  
  hkpUnaryAction::hkpUnaryAction((hkpUnaryAction *)this,(hkpEntity *)param_6,0);
  *(undefined ***)this = &PTR__hkpMouseSpringAction_019d1670;
  uVar7 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(this + 0x40) = *(undefined8 *)param_1;
  *(undefined8 *)(this + 0x48) = uVar7;
  uVar3 = *(undefined4 *)param_2;
  uVar4 = *(undefined4 *)(param_2 + 4);
  uVar5 = *(undefined4 *)(param_2 + 8);
  uVar6 = *(undefined4 *)(param_2 + 0xc);
  *(float *)(this + 0x60) = param_3;
  *(float *)(this + 100) = param_4;
  *(undefined4 *)(this + 0x50) = uVar3;
  *(undefined4 *)(this + 0x54) = uVar4;
  *(undefined4 *)(this + 0x58) = uVar5;
  *(undefined4 *)(this + 0x5c) = uVar6;
  *(float *)(this + 0x6c) = param_5;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x84) = 0x80000000;
  *(undefined4 *)(this + 0x68) = 0x437a0000;
  if (param_7 != (hkArray *)0x0) {
    iVar9 = *(int *)(param_7 + 8);
    if (iVar9 < 1) {
      *(int *)(this + 0x80) = iVar9;
    }
    else {
      local_1dc = iVar9 << 3;
      lVar8 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x20))
                        (&hkContainerHeapAllocator::s_alloc,&local_1dc);
      *(long *)(this + 0x78) = lVar8;
      iVar9 = local_1dc;
      if (local_1dc < 0) {
        iVar9 = local_1dc + 7;
      }
      *(int *)(this + 0x84) = iVar9 >> 3;
      iVar9 = *(int *)(param_7 + 8);
      *(int *)(this + 0x80) = iVar9;
      lVar1 = *(long *)param_7;
      if (0 < iVar9) {
        lVar10 = 0;
        do {
          *(undefined8 *)(lVar8 + lVar10 * 8) = *(undefined8 *)(lVar1 + lVar10 * 8);
          lVar10 = lVar10 + 1;
        } while ((int)lVar10 < iVar9);
      }
    }
  }
  lVar8 = *(long *)(param_6 + 0x10);
  *(undefined4 *)(this + 0x70) = 0xffffffff;
  if (lVar8 != 0) {
    hkpSphereShape::hkpSphereShape(local_1d8,1.0);
    local_98 = &local_1a8;
    local_90 = 0;
    local_88 = 0;
    local_a0 = 0xffffffff;
    local_1a8 = 0x3f800000;
    uStack_1a0 = 0;
    local_84 = 0;
    local_198 = 0x3f80000000000000;
    uStack_190 = 0;
    local_80 = 0;
    local_188 = 0;
    uStack_180 = 0x3f800000;
    local_178 = *(undefined8 *)param_2;
    uStack_170 = *(undefined8 *)(param_2 + 8);
    local_7c = 0;
    local_7e = 0xff;
    local_7f = 0x7f;
    local_a8 = local_1d8;
    hkpCollidable::BoundingVolumeData::BoundingVolumeData(local_78);
    local_40 = 0xbf800000;
    local_7f = 0xdc;
    local_87 = 8;
    local_86 = 0;
    puVar2 = *(undefined8 **)(lVar8 + 0xb8);
    local_168 = *puVar2;
    local_160 = puVar2[1];
    local_158 = puVar2[2];
    local_150 = puVar2[3];
    local_148 = puVar2[4];
    local_140 = puVar2[5];
    local_138 = puVar2[6];
    local_130 = puVar2[7];
    local_128 = puVar2[8];
    local_120 = puVar2[9];
    local_118 = puVar2[10];
    local_110 = puVar2[0xb];
    local_100 = 0x7f7fffee;
    local_d8 = 0;
    local_108 = &PTR__hkpClosestCdPointCollector_019c3770;
    uStack_dc = 0x7f7fffee;
    (**(code **)(*(long *)(lVar8 + 200) + 0xc58 +
                (ulong)*(byte *)((ulong)*(byte *)(*(long *)(param_6 + 0x20) + 0xc) + 0x2b0 +
                                *(long *)(lVar8 + 200) + (ulong)local_1cc * 0x23) * 0x28))
              (&local_a8,param_6 + 0x20,&local_168,&local_108);
    if (local_d8 != 0) {
      *(undefined4 *)(this + 0x70) = local_c0;
    }
  }
  hkStringPtr::operator=((hkStringPtr *)(this + 0x28),s_name);
  return;
}

