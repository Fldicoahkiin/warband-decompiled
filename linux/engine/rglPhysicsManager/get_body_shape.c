// rglPhysicsManager::get_body_shape(rglBody_part*, rglMatrix_frame const&)  Linux 0xe60050

/* WARNING: Removing unreachable block (ram,0x00e60935) */
/* rglPhysicsManager::get_body_shape(rglBody_part*, rglMatrix_frame const&) */

hkpListShape * rglPhysicsManager::get_body_shape(rglBody_part *param_1,rglMatrix_frame *param_2)

{
  uint uVar1;
  hkpShape *phVar2;
  long lVar3;
  void *pvVar4;
  hkpListShape *phVar5;
  hkpListShape *phVar6;
  hkpListShape *phVar7;
  float *pfVar8;
  float *pfVar9;
  hkpBoxShape *this;
  int iVar10;
  long lVar11;
  ulong uVar12;
  long *plVar13;
  int iVar14;
  long *plVar15;
  long *in_FS_OFFSET;
  bool bVar16;
  float fVar17;
  undefined1 auVar18 [16];
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined1 local_e8 [16];
  undefined1 local_d8 [4];
  undefined1 auStack_d4 [4];
  long lStack_d0;
  undefined8 *local_c8;
  long local_c0;
  undefined8 local_b8;
  void *local_a8;
  undefined8 *local_a0;
  undefined8 *local_98;
  float *local_88;
  long local_80;
  undefined8 local_78;
  void *local_68;
  undefined8 local_60;
  undefined8 local_58;
  hkpListShape *local_48;
  hkpListShape *local_40;
  long local_30;
  
  local_c8 = (undefined8 *)0x0;
  local_c0 = 0;
  local_30 = in_FS_OFFSET[5];
  local_b8 = 0;
                    /* try { // try from 00e6009b to 00e6009f has its CatchHandler @ 00e603e9 */
  get_havok_body_shapes((vector *)&local_c8,param_1);
  iVar10 = (int)(local_c0 - (long)local_c8 >> 3);
  if (iVar10 == 1) {
    phVar7 = (hkpListShape *)*local_c8;
  }
  else {
    local_a8 = (void *)0x0;
    local_a0 = (undefined8 *)0x0;
    local_98 = (undefined8 *)0x0;
    local_88 = (float *)0x0;
    local_80 = 0;
    local_78 = 0;
    local_68 = (void *)0x0;
    local_60 = 0;
    local_58 = 0;
    if (iVar10 < 1) {
LAB_00e603f3:
      phVar5 = (hkpListShape *)0x0;
    }
    else {
      lVar11 = 0;
      while( true ) {
        phVar2 = *(hkpShape **)((long)local_c8 + lVar11);
        if (phVar2[0xc] == (hkpShape)0x2) {
          local_d8 = (undefined1  [4])(int)(local_80 - (long)local_88 >> 4);
                    /* try { // try from 00e60195 to 00e60359 has its CatchHandler @ 00e60362 */
          std::vector<int,std::allocator<int>>::emplace_back<int>
                    ((vector<int,std::allocator<int>> *)&local_68,(int *)local_d8);
          _local_d8 = *(undefined1 (*) [16])(phVar2 + 0x20);
          local_48 = local_d8._0_8_;
          local_40._0_4_ = (undefined4)lStack_d0;
          std::vector<rglVec3,std::allocator<rglVec3>>::emplace_back<rglVec3>
                    ((vector<rglVec3,std::allocator<rglVec3>> *)&local_88,(rglVec3 *)&local_48);
          local_e8._0_4_ = (int)(local_80 - (long)local_88 >> 4);
          std::vector<int,std::allocator<int>>::emplace_back<int>
                    ((vector<int,std::allocator<int>> *)&local_68,(int *)local_e8);
          _local_d8 = *(undefined1 (*) [16])(phVar2 + 0x30);
          local_48 = local_d8._0_8_;
          local_40._0_4_ = (undefined4)lStack_d0;
          std::vector<rglVec3,std::allocator<rglVec3>>::emplace_back<rglVec3>
                    ((vector<rglVec3,std::allocator<rglVec3>> *)&local_88,(rglVec3 *)&local_48);
          local_e8._0_4_ = (int)(local_80 - (long)local_88 >> 4);
          std::vector<int,std::allocator<int>>::emplace_back<int>
                    ((vector<int,std::allocator<int>> *)&local_68,(int *)local_e8);
          _local_d8 = *(undefined1 (*) [16])(phVar2 + 0x40);
          local_48 = local_d8._0_8_;
          local_40 = (hkpListShape *)CONCAT44(local_40._4_4_,(undefined4)lStack_d0);
          std::vector<rglVec3,std::allocator<rglVec3>>::emplace_back<rglVec3>
                    ((vector<rglVec3,std::allocator<rglVec3>> *)&local_88,(rglVec3 *)&local_48);
          plVar13 = *(long **)((long)local_c8 + lVar11);
          if (*(short *)((long)plVar13 + 10) != 0) {
            do {
              uVar1 = *(uint *)(plVar13 + 1);
              LOCK();
              bVar16 = uVar1 == *(uint *)(plVar13 + 1);
              if (bVar16) {
                *(uint *)(plVar13 + 1) = uVar1 & 0xffff0000 | uVar1 - 1 & 0xffff;
              }
              UNLOCK();
            } while (!bVar16);
            if ((short)(uVar1 - 1) == 0) {
              (**(code **)(*plVar13 + 0x20))();
            }
          }
        }
        else if (local_a0 == local_98) {
                    /* try { // try from 00e603b1 to 00e6046b has its CatchHandler @ 00e60362 */
          std::vector<hkpShape*,std::allocator<hkpShape*>>::_M_emplace_back_aux<hkpShape*const&>
                    ((vector<hkpShape*,std::allocator<hkpShape*>> *)&local_a8,
                     (hkpShape **)((long)local_c8 + lVar11));
        }
        else {
          if (local_a0 != (undefined8 *)0x0) {
            *local_a0 = phVar2;
          }
          local_a0 = local_a0 + 1;
        }
        if (lVar11 == (ulong)(iVar10 - 1) * 8) break;
        lVar11 = lVar11 + 8;
      }
      lVar11 = local_80 - (long)local_88 >> 4;
      if (lVar11 == 0) goto LAB_00e603f3;
      local_e8._8_8_ = 0x3f800000;
      local_e8._0_8_ = 0x3f8000003f800000;
      _local_d8 = (undefined1  [16])0x0;
      if ((lVar11 == 0x24) && (*(int *)(param_1 + 0x58) == 6)) {
        iVar10 = 0;
        plVar13 = *(long **)(param_1 + 0x50);
        do {
          lVar11 = *plVar13;
          iVar14 = 0;
          plVar15 = *(long **)(param_1 + 0x50);
          do {
            lVar3 = *plVar15;
            fVar17 = ABS(*(float *)(lVar3 + 0xd8) * *(float *)(lVar11 + 0xd8) +
                         *(float *)(lVar3 + 0xd0) * *(float *)(lVar11 + 0xd0) +
                         *(float *)(lVar3 + 0xd4) * *(float *)(lVar11 + 0xd4));
            if ((fVar17 - 1.0 <= -0.01) || (0.01 <= fVar17 - 1.0)) {
              if (fVar17 <= -0.01) goto LAB_00e6033f;
              bVar16 = fVar17 < 0.01;
            }
            else {
              bVar16 = true;
            }
            iVar14 = iVar14 + 1;
            plVar15 = plVar15 + 1;
          } while ((5 < iVar14) < bVar16);
          iVar10 = iVar10 + 1;
          plVar13 = plVar13 + 1;
        } while ((5 < iVar10) < bVar16);
        if (!bVar16) goto LAB_00e6033f;
        fVar20 = 0.0;
        fVar19 = 0.0;
        fVar17 = 0.0;
        fVar23 = 0.0;
        pfVar8 = local_88;
        fVar21 = 0.0;
        fVar22 = 0.0;
        do {
          fVar26 = ABS(*local_88 - *pfVar8);
          fVar25 = ABS(local_88[1] - pfVar8[1]);
          fVar24 = ABS(local_88[2] - pfVar8[2]);
          if (fVar17 < ABS(fVar26)) {
            fVar17 = fVar23;
            fVar23 = fVar26;
          }
          fVar26 = fVar22;
          if (fVar19 < ABS(fVar25)) {
            fVar26 = fVar25;
            fVar19 = fVar22;
          }
          fVar25 = fVar21;
          if (fVar20 < ABS(fVar24)) {
            fVar25 = fVar24;
            fVar20 = fVar21;
          }
          pfVar8 = pfVar8 + 4;
          fVar21 = fVar25;
          fVar22 = fVar26;
        } while (local_88 + 0x90 != pfVar8);
        fVar23 = fVar23 * 0.5 + *local_88;
        fVar22 = fVar26 * 0.5 + local_88[1];
        fVar21 = fVar25 * 0.5 + local_88[2];
        local_e8._4_4_ = fVar19 * 0.5;
        local_e8._0_4_ = fVar17 * 0.5;
        local_e8._8_4_ = fVar20 * 0.5;
        local_e8._12_4_ = 0;
        auStack_d4 = (undefined1  [4])fVar22;
        local_d8 = (undefined1  [4])fVar23;
        lStack_d0._4_4_ = SUB164((undefined1  [16])0x0,0xc);
        lStack_d0._0_4_ = fVar21;
                    /* try { // try from 00e60799 to 00e608d7 has its CatchHandler @ 00e60362 */
        pfVar8 = (float *)(**(code **)(*(long *)param_1 + 0x58))(param_1);
        pfVar9 = (float *)(**(code **)(*(long *)param_1 + 0x60))(param_1);
        if (((0.01 <= ABS((*pfVar9 + *pfVar8) * 0.5 -
                          (*(float *)(param_2 + 0x20) * fVar21 +
                           fVar23 * *(float *)param_2 + fVar22 * *(float *)(param_2 + 0x10) +
                          *(float *)(param_2 + 0x30)))) ||
            (0.01 <= ABS((pfVar9[1] + pfVar8[1]) * 0.5 -
                         (*(float *)(param_2 + 4) * fVar23 + *(float *)(param_2 + 0x14) * fVar22 +
                          *(float *)(param_2 + 0x24) * fVar21 + *(float *)(param_2 + 0x34))))) ||
           (0.01 <= ABS((pfVar9[2] + pfVar8[2]) * 0.5 -
                        (*(float *)(param_2 + 8) * fVar23 + *(float *)(param_2 + 0x18) * fVar22 +
                         *(float *)(param_2 + 0x28) * fVar21 + *(float *)(param_2 + 0x38)))))
        goto LAB_00e6033f;
        this = (hkpBoxShape *)
               (**(code **)(**(long **)(*in_FS_OFFSET + 0x58) + 0x10))
                         (*(long **)(*in_FS_OFFSET + 0x58),0x30);
                    /* try { // try from 00e608eb to 00e608ef has its CatchHandler @ 00e609b5 */
        hkpBoxShape::hkpBoxShape(this,(hkVector4f *)local_e8,hkConvexShapeDefaultRadius);
                    /* try { // try from 00e60901 to 00e60903 has its CatchHandler @ 00e60362 */
        phVar5 = (hkpListShape *)
                 (**(code **)(**(long **)(*in_FS_OFFSET + 0x58) + 0x10))
                           (*(long **)(*in_FS_OFFSET + 0x58),0x50);
                    /* try { // try from 00e6091c to 00e60920 has its CatchHandler @ 00e609e0 */
        hkpConvexTransformShapeBase::hkpConvexTransformShapeBase
                  ((hkpConvexTransformShapeBase *)phVar5,10,this,1);
        *(undefined ***)phVar5 = &PTR__hkpConvexTranslateShape_019bf750;
        *(undefined4 *)(phVar5 + 0x30) = 0;
        auVar18._0_8_ = _local_d8 << 0x20;
        auVar18._8_8_ = lStack_d0 << 0x20 | _local_d8 >> 0x20;
        *(undefined1 (*) [16])(phVar5 + 0x40) = auVar18 >> 0x20;
      }
      else {
LAB_00e6033f:
        phVar5 = (hkpListShape *)
                 loadMOPP((vector *)&local_88,(vector *)&local_68,
                          (bool)((byte)(*(uint *)(param_1 + 0xc) >> 0x13) & 1));
      }
    }
    pvVar4 = local_a8;
    uVar12 = (long)local_a0 - (long)local_a8 >> 3;
    if (uVar12 == 0) {
LAB_00e6040b:
      phVar7 = phVar5;
    }
    else {
      phVar6 = (hkpListShape *)
               (**(code **)(**(long **)(*in_FS_OFFSET + 0x58) + 0x10))
                         (*(long **)(*in_FS_OFFSET + 0x58),0x80);
                    /* try { // try from 00e6047c to 00e60480 has its CatchHandler @ 00e60499 */
      hkpListShape::hkpListShape(phVar6,pvVar4,uVar12 & 0xffffffff,1);
      if ((phVar5 == (hkpListShape *)0x0) || (phVar6 == (hkpListShape *)0x0)) {
        phVar7 = phVar6;
        if (phVar6 == (hkpListShape *)0x0) goto LAB_00e6040b;
      }
      else {
                    /* try { // try from 00e604e7 to 00e604e9 has its CatchHandler @ 00e60362 */
        local_48 = phVar5;
        local_40 = phVar6;
        phVar7 = (hkpListShape *)
                 (**(code **)(**(long **)(*in_FS_OFFSET + 0x58) + 0x10))
                           (*(long **)(*in_FS_OFFSET + 0x58),0x80);
                    /* try { // try from 00e60502 to 00e60506 has its CatchHandler @ 00e6097b */
        hkpListShape::hkpListShape(phVar7,&local_48,2,1);
        if (*(short *)(phVar6 + 10) != 0) {
          do {
            uVar1 = *(uint *)(phVar6 + 8);
            LOCK();
            bVar16 = uVar1 == *(uint *)(phVar6 + 8);
            if (bVar16) {
              *(uint *)(phVar6 + 8) = uVar1 & 0xffff0000 | uVar1 - 1 & 0xffff;
            }
            UNLOCK();
          } while (!bVar16);
          if ((short)(uVar1 - 1) == 0) {
                    /* try { // try from 00e609ad to 00e609af has its CatchHandler @ 00e60362 */
            (**(code **)(*(long *)phVar6 + 0x20))(phVar6);
          }
        }
        if (*(short *)(phVar5 + 10) != 0) {
          do {
            uVar1 = *(uint *)(phVar5 + 8);
            LOCK();
            bVar16 = uVar1 == *(uint *)(phVar5 + 8);
            if (bVar16) {
              *(uint *)(phVar5 + 8) = uVar1 & 0xffff0000 | uVar1 - 1 & 0xffff;
            }
            UNLOCK();
          } while (!bVar16);
          if ((short)(uVar1 - 1) == 0) {
                    /* try { // try from 00e60973 to 00e60975 has its CatchHandler @ 00e60362 */
            (**(code **)(*(long *)phVar5 + 0x20))(phVar5);
          }
        }
      }
    }
    if (local_68 != (void *)0x0) {
      ::operator_delete(local_68);
    }
    if (local_88 != (float *)0x0) {
      ::operator_delete(local_88);
    }
    if (local_a8 != (void *)0x0) {
      ::operator_delete(local_a8);
    }
    if (local_c8 == (undefined8 *)0x0) goto LAB_00e603c3;
  }
  ::operator_delete(local_c8);
LAB_00e603c3:
  if (local_30 != in_FS_OFFSET[5]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return phVar7;
}

