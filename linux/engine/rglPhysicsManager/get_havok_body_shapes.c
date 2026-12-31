// rglPhysicsManager::get_havok_body_shapes(std::vector<hkpShape*, std::allocator<hkpShape*>>*, rglBody_part const*)  Linux 0xe5f850

/* WARNING: Removing unreachable block (ram,0x00e5fd2b) */
/* rglPhysicsManager::get_havok_body_shapes(std::vector<hkpShape*, std::allocator<hkpShape*> >*,
   rglBody_part const*) */

void rglPhysicsManager::get_havok_body_shapes(vector *param_1,rglBody_part *param_2)

{
  undefined8 *puVar1;
  short sVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined1 auVar5 [12];
  undefined4 uVar6;
  int iVar7;
  hkpSphereShape *this;
  hkpCapsuleShape *this_00;
  hkpConvexTransformShapeBase *phVar8;
  long lVar9;
  long *in_FS_OFFSET;
  bool bVar10;
  float fVar11;
  undefined1 auVar12 [16];
  float fVar13;
  undefined8 local_78;
  ulong uStack_70;
  hkpShape *local_60;
  undefined1 local_58 [8];
  long lStack_50;
  undefined1 local_48 [16];
  long local_30;
  
  local_30 = in_FS_OFFSET[5];
  iVar7 = (**(code **)(*(long *)param_2 + 0x10))(param_2);
  local_60 = (hkpShape *)0x0;
  if (iVar7 == 1) {
    lStack_50._4_4_ = 0;
    _local_58 = *(undefined1 (*) [12])(param_2 + 0x70);
    local_48._12_4_ = 0;
    local_48._0_12_ = *(undefined1 (*) [12])(param_2 + 0x80);
    fVar13 = *(float *)(param_2 + 0x90);
    this_00 = (hkpCapsuleShape *)
              (**(code **)(**(long **)(*in_FS_OFFSET + 0x58) + 0x10))
                        (*(long **)(*in_FS_OFFSET + 0x58),0x40);
                    /* try { // try from 00e5fc7c to 00e5fc80 has its CatchHandler @ 00e5fda6 */
    hkpCapsuleShape::hkpCapsuleShape(this_00,(hkVector4f *)local_58,(hkVector4f *)local_48,fVar13);
    puVar1 = *(undefined8 **)(param_1 + 8);
    local_60 = (hkpShape *)this_00;
    if (puVar1 == *(undefined8 **)(param_1 + 0x10)) goto LAB_00e5fdd5;
    lVar9 = 0;
    if (puVar1 != (undefined8 *)0x0) {
      *puVar1 = this_00;
      lVar9 = *(long *)(param_1 + 8);
    }
LAB_00e5fca0:
    *(long *)(param_1 + 8) = lVar9 + 8;
  }
  else {
    if (iVar7 == 0) {
      fVar13 = *(float *)(param_2 + 0x70);
      this = (hkpSphereShape *)
             (**(code **)(**(long **)(*in_FS_OFFSET + 0x58) + 0x10))
                       (*(long **)(*in_FS_OFFSET + 0x58),0x28);
                    /* try { // try from 00e5fb76 to 00e5fb7a has its CatchHandler @ 00e5fdfe */
      hkpSphereShape::hkpSphereShape(this,fVar13);
      if (*(float *)(param_2 + 0x50) == 0.0) {
        fVar13 = *(float *)(param_2 + 0x54);
        fVar11 = *(float *)(param_2 + 0x58);
        if ((fVar13 != 0.0) || (fVar11 != 0.0)) goto LAB_00e5fcbb;
        local_60 = (hkpShape *)this;
      }
      else {
        fVar11 = *(float *)(param_2 + 0x58);
        fVar13 = *(float *)(param_2 + 0x54);
LAB_00e5fcbb:
        local_58._4_4_ = fVar13;
        local_58._0_4_ = *(float *)(param_2 + 0x50);
        lStack_50._0_4_ = fVar11;
        lStack_50._4_4_ = 0;
        phVar8 = (hkpConvexTransformShapeBase *)
                 (**(code **)(**(long **)(*in_FS_OFFSET + 0x58) + 0x10))
                           (*(long **)(*in_FS_OFFSET + 0x58),0x50);
                    /* try { // try from 00e5fd01 to 00e5fd05 has its CatchHandler @ 00e5fd75 */
        hkpConvexTransformShapeBase::hkpConvexTransformShapeBase(phVar8,10,this,1);
        *(undefined4 *)(phVar8 + 0x30) = 0;
        sVar2 = *(short *)(this + 10);
        *(undefined ***)phVar8 = &PTR__hkpConvexTranslateShape_019bf750;
        auVar12._0_8_ = (long)local_58 << 0x20;
        auVar12._8_8_ = lStack_50 << 0x20 | (ulong)local_58 >> 0x20;
        *(undefined1 (*) [16])(phVar8 + 0x40) = auVar12 >> 0x20;
        local_60 = (hkpShape *)phVar8;
        if (sVar2 != 0) {
          do {
            uVar3 = *(uint *)(this + 8);
            LOCK();
            bVar10 = uVar3 == *(uint *)(this + 8);
            if (bVar10) {
              *(uint *)(this + 8) = uVar3 & 0xffff0000 | uVar3 - 1 & 0xffff;
            }
            UNLOCK();
          } while (!bVar10);
          if ((short)(uVar3 - 1) == 0) {
            (**(code **)(*(long *)this + 0x20))(this);
          }
        }
      }
      puVar1 = *(undefined8 **)(param_1 + 8);
      if (puVar1 != *(undefined8 **)(param_1 + 0x10)) {
        lVar9 = 0;
        if (puVar1 != (undefined8 *)0x0) {
          *puVar1 = local_60;
          lVar9 = *(long *)(param_1 + 8);
        }
        goto LAB_00e5fca0;
      }
    }
    else {
      if (iVar7 != 2) {
        if (iVar7 == 3) {
          lVar9 = 0;
          iVar7 = 0;
          if (0 < *(int *)(param_2 + 0x58)) {
            do {
              iVar7 = iVar7 + 1;
              puVar1 = (undefined8 *)(*(long *)(param_2 + 0x50) + lVar9);
              lVar9 = lVar9 + 8;
              get_havok_body_shapes(param_1,(rglBody_part *)*puVar1);
            } while (iVar7 < *(int *)(param_2 + 0x58));
          }
        }
        goto LAB_00e5f8c8;
      }
      lStack_50._4_4_ = 0;
      _local_58 = *(undefined1 (*) [12])(param_2 + 0x90);
      local_48._12_4_ = 0;
      local_48._0_12_ = *(undefined1 (*) [12])(param_2 + 0xa0);
      auVar5 = *(undefined1 (*) [12])(param_2 + 0xb0);
      local_60 = (hkpShape *)
                 (**(code **)(**(long **)(*in_FS_OFFSET + 0x58) + 0x10))
                           (*(long **)(*in_FS_OFFSET + 0x58),0x60);
      *(hkpSphereShape *)(local_60 + 0xc) = (hkpSphereShape)0x2;
      *(hkpSphereShape *)(local_60 + 0xd) = (hkpSphereShape)0x4;
      *(hkpSphereShape *)(local_60 + 0xe) = (hkpSphereShape)0x0;
      *(hkpSphereShape *)(local_60 + 0xf) = (hkpSphereShape)0x0;
      uVar6 = hkConvexShapeDefaultRadius;
      *(hkpSphereShape *)(local_60 + 0x1e) = (hkpSphereShape)0x6;
      local_78 = auVar5._0_8_;
      uStack_70 = (ulong)auVar5._8_4_;
      *(hkpSphereShape *)(local_60 + 0x1f) = (hkpSphereShape)0x0;
      puVar1 = *(undefined8 **)(param_1 + 8);
      *(undefined4 *)(local_60 + 0x18) = uVar6;
      puVar4 = *(undefined8 **)(param_1 + 0x10);
      *(undefined ***)local_60 = &PTR__hkpTriangleShape_019c34d0;
      *(undefined4 *)(local_60 + 8) = 0xffff0001;
      *(undefined8 *)(local_60 + 0x40) = local_78;
      *(ulong *)(local_60 + 0x48) = uStack_70;
      *(undefined8 *)(local_60 + 0x10) = 0;
      *(undefined1 (*) [8])(local_60 + 0x20) = local_58;
      *(long *)(local_60 + 0x28) = lStack_50;
      *(undefined1 (*) [16])(local_60 + 0x50) = (undefined1  [16])0x0;
      *(undefined2 *)(local_60 + 0x1c) = 0;
      *(undefined8 *)(local_60 + 0x30) = local_48._0_8_;
      *(undefined8 *)(local_60 + 0x38) = local_48._8_8_;
      if (puVar1 == puVar4) {
        std::vector<hkpShape*,std::allocator<hkpShape*>>::_M_emplace_back_aux<hkpShape*const&>
                  ((vector<hkpShape*,std::allocator<hkpShape*>> *)param_1,&local_60);
      }
      else {
        lVar9 = 0;
        if (puVar1 != (undefined8 *)0x0) {
          *puVar1 = local_60;
          lVar9 = *(long *)(param_1 + 8);
        }
        *(long *)(param_1 + 8) = lVar9 + 8;
      }
      if (*(int *)(param_2 + 0x120) != 4) goto LAB_00e5f8c8;
      lStack_50._4_4_ = 0;
      _local_58 = *(undefined1 (*) [12])(param_2 + 0x90);
      local_48._12_4_ = 0;
      local_48._0_12_ = *(undefined1 (*) [12])(param_2 + 0xb0);
      auVar5 = *(undefined1 (*) [12])(param_2 + 0xc0);
      local_60 = (hkpShape *)
                 (**(code **)(**(long **)(*in_FS_OFFSET + 0x58) + 0x10))
                           (*(long **)(*in_FS_OFFSET + 0x58),0x60);
      *(hkpSphereShape *)(local_60 + 0xc) = (hkpSphereShape)0x2;
      *(hkpSphereShape *)(local_60 + 0xd) = (hkpSphereShape)0x4;
      *(hkpSphereShape *)(local_60 + 0xe) = (hkpSphereShape)0x0;
      *(hkpSphereShape *)(local_60 + 0xf) = (hkpSphereShape)0x0;
      uVar6 = hkConvexShapeDefaultRadius;
      *(hkpSphereShape *)(local_60 + 0x1e) = (hkpSphereShape)0x6;
      local_78 = auVar5._0_8_;
      uStack_70 = (ulong)auVar5._8_4_;
      *(hkpSphereShape *)(local_60 + 0x1f) = (hkpSphereShape)0x0;
      *(undefined2 *)(local_60 + 0x1c) = 0;
      *(undefined4 *)(local_60 + 0x18) = uVar6;
      puVar1 = *(undefined8 **)(param_1 + 8);
      puVar4 = *(undefined8 **)(param_1 + 0x10);
      *(undefined ***)local_60 = &PTR__hkpTriangleShape_019c34d0;
      *(undefined8 *)(local_60 + 0x40) = local_78;
      *(ulong *)(local_60 + 0x48) = uStack_70;
      *(undefined4 *)(local_60 + 8) = 0xffff0001;
      *(undefined1 (*) [8])(local_60 + 0x20) = local_58;
      *(long *)(local_60 + 0x28) = lStack_50;
      *(undefined1 (*) [16])(local_60 + 0x50) = (undefined1  [16])0x0;
      *(undefined8 *)(local_60 + 0x10) = 0;
      *(undefined8 *)(local_60 + 0x30) = local_48._0_8_;
      *(undefined8 *)(local_60 + 0x38) = local_48._8_8_;
      if (puVar1 != puVar4) {
        lVar9 = 0;
        if (puVar1 != (undefined8 *)0x0) {
          *puVar1 = local_60;
          lVar9 = *(long *)(param_1 + 8);
        }
        *(long *)(param_1 + 8) = lVar9 + 8;
        goto LAB_00e5f8c8;
      }
    }
LAB_00e5fdd5:
    std::vector<hkpShape*,std::allocator<hkpShape*>>::_M_emplace_back_aux<hkpShape*const&>
              ((vector<hkpShape*,std::allocator<hkpShape*>> *)param_1,&local_60);
  }
LAB_00e5f8c8:
  if (local_30 != in_FS_OFFSET[5]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

