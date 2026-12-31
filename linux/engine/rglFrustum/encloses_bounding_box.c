// rglFrustum::encloses_bounding_box(rglBounding_box const&, rglMatrix_frame const&, rglVec3 const&)  Linux 0xe04850

/* rglFrustum::encloses_bounding_box(rglBounding_box const&, rglMatrix_frame const&, rglVec3 const&)
    */

undefined8
rglFrustum::encloses_bounding_box
          (rglBounding_box *param_1,rglMatrix_frame *param_2,rglVec3 *param_3)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  rglBounding_box *prVar4;
  float *pfVar5;
  float *in_RCX;
  rglBounding_box *prVar6;
  long lVar7;
  int iVar8;
  rglVec3 *prVar9;
  long in_FS_OFFSET;
  float fVar10;
  undefined8 uVar11;
  float in_XMM1_Da;
  float fVar12;
  undefined4 uVar13;
  int local_128 [8];
  float local_108;
  float fStack_104;
  float local_100;
  undefined4 uStack_fc;
  float local_f8;
  float fStack_f4;
  float local_f0;
  undefined4 uStack_ec;
  float local_e8;
  float fStack_e4;
  float local_e0;
  undefined4 uStack_dc;
  undefined8 local_d8;
  undefined8 local_d0;
  float local_c8 [2];
  undefined8 local_c0;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  float local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  float local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  float local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  float local_48 [2];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  uVar11 = rglMatrix_frame::transform_to_parent
                     ((rglMatrix_frame *)param_3,(rglVec3 *)(param_2 + 0x20));
  fVar1 = *in_RCX;
  iVar8 = *(int *)param_1;
  fVar12 = 1.0;
  if (1.0 <= fVar1) {
    fVar12 = fVar1;
  }
  fVar2 = *(float *)(param_2 + 0x30);
  if (0 < iVar8) {
    prVar6 = param_1 + 4;
    lVar7 = 0;
    bVar3 = true;
    prVar4 = prVar6;
    do {
      fVar10 = ((float)((ulong)uVar11 >> 0x20) - *(float *)(prVar4 + 4)) * *(float *)(prVar4 + 0x14)
               + *(float *)(prVar4 + 0x10) * ((float)uVar11 - *(float *)prVar4) +
               (in_XMM1_Da - *(float *)(prVar4 + 8)) * *(float *)(prVar4 + 0x18);
      if (fVar10 < -(fVar12 * fVar2)) goto LAB_00e0492f;
      if (fVar10 < fVar12 * fVar2) {
        local_128[lVar7] = 1;
        bVar3 = false;
      }
      else {
        local_128[lVar7] = 0;
      }
      lVar7 = lVar7 + 1;
      prVar4 = prVar4 + 0x20;
    } while ((int)lVar7 < iVar8);
    if (!bVar3) {
      local_c0._0_4_ = *(undefined4 *)(param_2 + 8);
      local_c8[0] = *(float *)param_2;
      local_b8 = *(undefined4 *)(param_2 + 0x10);
      local_a4 = *(undefined4 *)(param_2 + 0x14);
      local_c8[1] = *(float *)(param_2 + 4);
      local_80 = *(undefined4 *)(param_2 + 0x18);
      fStack_104 = (float)((ulong)*(undefined8 *)param_3 >> 0x20);
      local_108 = (float)*(undefined8 *)param_3;
      local_100 = (float)*(undefined8 *)(param_3 + 8);
      fVar12 = in_RCX[1];
      local_d8 = *(undefined8 *)(param_3 + 0x30);
      local_d0 = *(undefined8 *)(param_3 + 0x38);
      iVar8 = 0;
      fStack_f4 = (float)((ulong)*(undefined8 *)(param_3 + 0x10) >> 0x20);
      _local_100 = CONCAT44((int)((ulong)*(undefined8 *)(param_3 + 8) >> 0x20),local_100 / fVar1);
      local_f0 = (float)*(undefined8 *)(param_3 + 0x18);
      _local_108 = CONCAT44(fStack_104 / fVar1,local_108 / fVar1);
      local_f8 = (float)*(undefined8 *)(param_3 + 0x10);
      _local_f0 = CONCAT44((int)((ulong)*(undefined8 *)(param_3 + 0x18) >> 0x20),local_f0 / fVar12);
      local_e0 = (float)*(undefined8 *)(param_3 + 0x28);
      fVar1 = in_RCX[2];
      fStack_e4 = (float)((ulong)*(undefined8 *)(param_3 + 0x20) >> 0x20);
      uVar13 = 0;
      _local_f8 = CONCAT44(fStack_f4 / fVar12,local_f8 / fVar12);
      local_e8 = (float)*(undefined8 *)(param_3 + 0x20);
      fVar12 = fStack_e4 / fVar1;
      _local_e8 = CONCAT44(fVar12,local_e8 / fVar1);
      _local_e0 = CONCAT44((int)((ulong)*(undefined8 *)(param_3 + 0x28) >> 0x20),local_e0 / fVar1);
      prVar9 = (rglVec3 *)local_c8;
      local_b4 = local_c8[1];
      local_b0 = (undefined4)local_c0;
      local_a8 = local_c8[0];
      local_a0 = (undefined4)local_c0;
      local_98 = local_b8;
      local_94 = local_a4;
      local_90 = (undefined4)local_c0;
      local_88 = local_c8[0];
      local_84 = local_c8[1];
      local_78 = local_b8;
      local_74 = local_c8[1];
      local_70 = local_80;
      local_68 = local_c8[0];
      local_64 = local_a4;
      local_60 = local_80;
      local_58 = local_b8;
      local_54 = local_a4;
      local_50 = local_80;
      do {
        lVar7 = (long)iVar8;
        iVar8 = iVar8 + 1;
        uVar11 = rglMatrix_frame::transform_to_parent((rglMatrix_frame *)&local_108,prVar9);
        *(undefined8 *)(local_c8 + lVar7 * 4) = uVar11;
        *(ulong *)(local_c8 + lVar7 * 4 + 2) = CONCAT44(uVar13,fVar12);
        prVar9 = prVar9 + 0x10;
      } while (iVar8 != 8);
      if (0 < *(int *)param_1) {
        lVar7 = 0;
        do {
          if (local_128[lVar7] != 0) {
            pfVar5 = local_c8;
            while ((pfVar5[1] - *(float *)(prVar6 + 4)) * *(float *)(prVar6 + 0x14) +
                   (*pfVar5 - *(float *)prVar6) * *(float *)(prVar6 + 0x10) +
                   (pfVar5[2] - *(float *)(prVar6 + 8)) * *(float *)(prVar6 + 0x18) < 0.0) {
              pfVar5 = pfVar5 + 4;
              if (local_48 == pfVar5) goto LAB_00e0492f;
            }
          }
          lVar7 = lVar7 + 1;
          prVar6 = prVar6 + 0x20;
        } while ((int)lVar7 < *(int *)param_1);
      }
    }
  }
  uVar11 = 1;
LAB_00e04931:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar11;
LAB_00e0492f:
  uVar11 = 0;
  goto LAB_00e04931;
}

