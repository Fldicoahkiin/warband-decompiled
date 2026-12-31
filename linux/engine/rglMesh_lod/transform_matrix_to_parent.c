// rglMesh_lod::transform_matrix_to_parent(rglMatrix_frame)  Linux 0x1002f80

/* rglMesh_lod::transform_matrix_to_parent(rglMatrix_frame) */

void rglMesh_lod::transform_matrix_to_parent
               (ulong *param_1,ulong param_2,ulong param_3,ulong param_4,ulong param_5,
               undefined8 param_6,undefined8 param_7,float param_8,undefined8 param_9,float param_10
               ,undefined8 param_11,float param_12,undefined8 param_13,float param_14)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  long *plVar13;
  long lVar14;
  long lVar15;
  long *plVar16;
  long in_FS_OFFSET;
  undefined4 uStack_7c;
  undefined4 uStack_6c;
  undefined4 uStack_5c;
  undefined8 local_50;
  undefined8 local_40;
  undefined8 local_30;
  undefined8 local_20;
  
  plVar13 = (long *)param_1[1];
  lVar14 = *(long *)(in_FS_OFFSET + 0x28);
  plVar16 = (long *)*param_1;
  if (plVar16 < plVar13) {
    do {
      lVar15 = *plVar16;
      param_3 = param_3 & 0xffffffff00000000;
      param_4 = param_4 & 0xffffffff00000000;
      fVar1 = *(float *)(lVar15 + 0x2a8);
      param_2 = param_2 & 0xffffffff00000000;
      param_5 = param_5 & 0xffffffff00000000;
      fVar2 = *(float *)(lVar15 + 0x2ac);
      plVar16 = plVar16 + 1;
      fVar3 = *(float *)(lVar15 + 0x2b0);
      fVar4 = *(float *)(lVar15 + 0x29c);
      fVar5 = *(float *)(lVar15 + 0x298);
      fVar6 = *(float *)(lVar15 + 0x2a0);
      fVar7 = *(float *)(lVar15 + 0x288);
      fVar8 = *(float *)(lVar15 + 0x290);
      fVar9 = *(float *)(lVar15 + 0x28c);
      fVar10 = *(float *)(lVar15 + 0x280);
      fVar11 = *(float *)(lVar15 + 0x27c);
      fVar12 = *(float *)(lVar15 + 0x278);
      uStack_7c = (undefined4)(param_5 >> 0x20);
      uStack_6c = (undefined4)(param_2 >> 0x20);
      uStack_5c = (undefined4)(param_4 >> 0x20);
      local_50 = CONCAT44(uStack_7c,param_10 * fVar11 + fVar12 * param_8 + fVar10 * param_12);
      *(ulong *)(lVar15 + 0x278) =
           CONCAT44(param_11._4_4_ * fVar10 + fVar12 * param_7._4_4_ + param_9._4_4_ * fVar11,
                    fVar12 * (float)param_7 + fVar11 * (float)param_9 + fVar10 * (float)param_11);
      local_40 = CONCAT44(uStack_6c,param_10 * fVar9 + fVar7 * param_8 + fVar8 * param_12);
      local_30 = CONCAT44(uStack_5c,fVar5 * param_8 + param_10 * fVar4 + fVar6 * param_12);
      *(undefined8 *)(lVar15 + 0x280) = local_50;
      local_20 = CONCAT44((int)(param_3 >> 0x20),
                          fVar3 * param_12 + fVar1 * param_8 + param_10 * fVar2 + param_14);
      *(ulong *)(lVar15 + 0x288) =
           CONCAT44(fVar7 * param_7._4_4_ + param_9._4_4_ * fVar9 + param_11._4_4_ * fVar8,
                    fVar7 * (float)param_7 + fVar9 * (float)param_9 + fVar8 * (float)param_11);
      *(undefined8 *)(lVar15 + 0x290) = local_40;
      *(ulong *)(lVar15 + 0x298) =
           CONCAT44(fVar5 * param_7._4_4_ + param_9._4_4_ * fVar4 + param_11._4_4_ * fVar6,
                    fVar5 * (float)param_7 + fVar4 * (float)param_9 + fVar6 * (float)param_11);
      *(undefined8 *)(lVar15 + 0x2a0) = local_30;
      *(ulong *)(lVar15 + 0x2a8) =
           CONCAT44(param_11._4_4_ * fVar3 + fVar1 * param_7._4_4_ + param_9._4_4_ * fVar2 +
                    param_13._4_4_,
                    fVar1 * (float)param_7 + fVar2 * (float)param_9 + fVar3 * (float)param_11 +
                    (float)param_13);
      *(undefined8 *)(lVar15 + 0x2b0) = local_20;
    } while (plVar16 < plVar13);
  }
  if (lVar14 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

