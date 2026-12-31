// rglBounding_box::relax_with_transformed_bounding_box(rglBounding_box const&, rglMatrix_frame const&)  Linux 0xed61d0

/* rglBounding_box::relax_with_transformed_bounding_box(rglBounding_box const&, rglMatrix_frame
   const&) */

void __thiscall
rglBounding_box::relax_with_transformed_bounding_box
          (rglBounding_box *this,rglBounding_box *param_1,rglMatrix_frame *param_2)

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
  float *pfVar13;
  long in_FS_OFFSET;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float local_88 [30];
  long local_10;
  
  fVar14 = *(float *)param_1;
  fVar1 = *(float *)(param_1 + 0x10);
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  if (fVar14 <= fVar1) {
    local_88[5] = *(float *)(param_1 + 0x14);
    fVar17 = *(float *)(param_1 + 4);
    fVar18 = *(float *)(param_1 + 8);
    local_88[0xe] = *(float *)(param_1 + 0x18);
    local_88[9] = local_88[5];
    local_88[0x15] = local_88[5];
    local_88[0x19] = local_88[5];
    fVar2 = *(float *)(param_2 + 8);
    fVar3 = *(float *)(param_2 + 0x18);
    fVar4 = *(float *)(param_2 + 0x28);
    fVar5 = *(float *)(param_2 + 0x38);
    local_88[0] = fVar1;
    local_88[1] = fVar17;
    local_88[2] = fVar18;
    local_88[4] = fVar14;
    local_88[6] = fVar18;
    local_88[8] = fVar1;
    local_88[10] = fVar18;
    local_88[0xc] = fVar14;
    local_88[0xd] = fVar17;
    local_88[0x10] = fVar1;
    local_88[0x11] = fVar17;
    local_88[0x12] = local_88[0xe];
    local_88[0x14] = fVar14;
    local_88[0x16] = local_88[0xe];
    local_88[0x18] = fVar1;
    local_88[0x1a] = local_88[0xe];
    fVar1 = *(float *)(param_2 + 4);
    fVar6 = *(float *)(param_2 + 0x20);
    fVar7 = *(float *)(param_2 + 0x30);
    fVar8 = *(float *)(param_2 + 0x14);
    fVar9 = *(float *)(param_2 + 0x24);
    fVar10 = *(float *)(param_2 + 0x34);
    fVar11 = *(float *)param_2;
    fVar12 = *(float *)(param_2 + 0x10);
    pfVar13 = local_88;
    while( true ) {
      fVar15 = fVar3 * fVar17 + fVar2 * fVar14 + fVar4 * fVar18 + fVar5;
      fVar16 = fVar18 * fVar9 + fVar14 * fVar1 + fVar17 * fVar8 + fVar10;
      fVar14 = fVar14 * fVar11 + fVar17 * fVar12 + fVar18 * fVar6 + fVar7;
      if (fVar14 < *(float *)this) {
        *(float *)this = fVar14;
      }
      if (fVar16 < *(float *)(this + 4)) {
        *(float *)(this + 4) = fVar16;
      }
      if (fVar15 < *(float *)(this + 8)) {
        *(float *)(this + 8) = fVar15;
      }
      if (*(float *)(this + 0x10) <= fVar14 && fVar14 != *(float *)(this + 0x10)) {
        *(float *)(this + 0x10) = fVar14;
      }
      if (*(float *)(this + 0x14) <= fVar16 && fVar16 != *(float *)(this + 0x14)) {
        *(float *)(this + 0x14) = fVar16;
      }
      if (*(float *)(this + 0x18) <= fVar15 && fVar15 != *(float *)(this + 0x18)) {
        *(float *)(this + 0x18) = fVar15;
      }
      if (local_88 + 0x1c == pfVar13) break;
      fVar14 = *pfVar13;
      fVar17 = pfVar13[1];
      fVar18 = pfVar13[2];
      pfVar13 = pfVar13 + 4;
    }
  }
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

