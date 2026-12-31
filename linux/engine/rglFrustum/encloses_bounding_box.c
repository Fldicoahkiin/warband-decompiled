// rglFrustum::encloses_bounding_box(rglBounding_box const&, rglMatrix_frame const&, rglVec3 const&)  Linux 0xe04850

/* rglFrustum::encloses_bounding_box(rglBounding_box const&, rglMatrix_frame const&, rglVec3 const&)
    */

undefined8
rglFrustum::encloses_bounding_box
          (void *result,rglBounding_box *param_2,rglMatrix_frame *param_3,rglVec3 *param_4)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  float *pfVar4;
  float *pfVar5;
  long lVar6;
  int iVar7;
  rglVec3 *prVar8;
  long in_FS_OFFSET;
  float fVar9;
  undefined8 uVar10;
  float in_XMM1_Da;
  float fVar11;
  undefined4 uVar12;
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
  uVar10 = rglMatrix_frame::transform_to_parent(param_3,(rglVec3 *)(param_2 + 0x20));
  fVar1 = *(float *)param_4;
  iVar7 = *(int *)result;
  fVar11 = 1.0;
  if (1.0 <= fVar1) {
    fVar11 = fVar1;
  }
  fVar2 = *(float *)(param_2 + 0x30);
  if (0 < iVar7) {
    pfVar5 = (float *)((long)result + 4);
    lVar6 = 0;
    bVar3 = true;
    pfVar4 = pfVar5;
    do {
      fVar9 = ((float)((ulong)uVar10 >> 0x20) - pfVar4[1]) * pfVar4[5] +
              pfVar4[4] * ((float)uVar10 - *pfVar4) + (in_XMM1_Da - pfVar4[2]) * pfVar4[6];
      if (fVar9 < -(fVar11 * fVar2)) goto LAB_00e0492f;
      if (fVar9 < fVar11 * fVar2) {
        local_128[lVar6] = 1;
        bVar3 = false;
      }
      else {
        local_128[lVar6] = 0;
      }
      lVar6 = lVar6 + 1;
      pfVar4 = pfVar4 + 8;
    } while ((int)lVar6 < iVar7);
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
      fVar11 = *(float *)(param_4 + 4);
      local_d8 = *(undefined8 *)(param_3 + 0x30);
      local_d0 = *(undefined8 *)(param_3 + 0x38);
      iVar7 = 0;
      fStack_f4 = (float)((ulong)*(undefined8 *)(param_3 + 0x10) >> 0x20);
      _local_100 = CONCAT44((int)((ulong)*(undefined8 *)(param_3 + 8) >> 0x20),local_100 / fVar1);
      local_f0 = (float)*(undefined8 *)(param_3 + 0x18);
      _local_108 = CONCAT44(fStack_104 / fVar1,local_108 / fVar1);
      local_f8 = (float)*(undefined8 *)(param_3 + 0x10);
      _local_f0 = CONCAT44((int)((ulong)*(undefined8 *)(param_3 + 0x18) >> 0x20),local_f0 / fVar11);
      local_e0 = (float)*(undefined8 *)(param_3 + 0x28);
      fVar1 = *(float *)(param_4 + 8);
      fStack_e4 = (float)((ulong)*(undefined8 *)(param_3 + 0x20) >> 0x20);
      uVar12 = 0;
      _local_f8 = CONCAT44(fStack_f4 / fVar11,local_f8 / fVar11);
      local_e8 = (float)*(undefined8 *)(param_3 + 0x20);
      fVar11 = fStack_e4 / fVar1;
      _local_e8 = CONCAT44(fVar11,local_e8 / fVar1);
      _local_e0 = CONCAT44((int)((ulong)*(undefined8 *)(param_3 + 0x28) >> 0x20),local_e0 / fVar1);
      prVar8 = (rglVec3 *)local_c8;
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
        lVar6 = (long)iVar7;
        iVar7 = iVar7 + 1;
        uVar10 = rglMatrix_frame::transform_to_parent((rglMatrix_frame *)&local_108,prVar8);
        *(undefined8 *)(local_c8 + lVar6 * 4) = uVar10;
        *(ulong *)(local_c8 + lVar6 * 4 + 2) = CONCAT44(uVar12,fVar11);
        prVar8 = prVar8 + 0x10;
      } while (iVar7 != 8);
      if (0 < *(int *)result) {
        lVar6 = 0;
        do {
          if (local_128[lVar6] != 0) {
            pfVar4 = local_c8;
            while ((pfVar4[1] - pfVar5[1]) * pfVar5[5] + (*pfVar4 - *pfVar5) * pfVar5[4] +
                   (pfVar4[2] - pfVar5[2]) * pfVar5[6] < 0.0) {
              pfVar4 = pfVar4 + 4;
              if (local_48 == pfVar4) goto LAB_00e0492f;
            }
          }
          lVar6 = lVar6 + 1;
          pfVar5 = pfVar5 + 8;
        } while ((int)lVar6 < *(int *)result);
      }
    }
  }
  uVar10 = 1;
LAB_00e04931:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar10;
LAB_00e0492f:
  uVar10 = 0;
  goto LAB_00e04931;
}

