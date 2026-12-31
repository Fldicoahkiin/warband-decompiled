// Network_buffer::append_matrix_frame(rglMatrix_frame const&, int const&, float const&, float const&, int const&, float const&, float const&)  Linux 0x10272e0

/* Network_buffer::append_matrix_frame(rglMatrix_frame const&, int const&, float const&, float
   const&, int const&, float const&, float const&) */

void __thiscall
Network_buffer::append_matrix_frame
          (Network_buffer *this,rglMatrix_frame *param_1,int *param_2,float *param_3,float *param_4,
          int *param_5,float *param_6,float *param_7)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  Network_buffer *pNVar12;
  ulong uVar13;
  long lVar14;
  long in_FS_OFFSET;
  float fVar15;
  float fVar16;
  long local_d8;
  long local_d0;
  long local_c8;
  long local_c0;
  uint local_7c;
  int local_78 [4];
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58 [3];
  uint local_4c [3];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_7c = *param_2 * 3 + *(int *)(this + 0x5f8) + *param_5 * 4;
  if (*(int *)(this + 4) < (int)local_7c) {
    FUN_010164e0(this,&local_7c);
  }
  local_78[0] = 1;
  local_78[1] = 2;
  fVar16 = *(float *)(param_1 + 0x28);
  local_78[2] = 0;
  fVar15 = *(float *)param_1 + *(float *)(param_1 + 0x14) + fVar16;
  if (0.0 < fVar15) {
    fVar15 = fVar15 + 1.0;
    local_5c = SQRT(fVar15);
    if (NAN(local_5c)) {
      local_5c = sqrtf(fVar15);
    }
    uVar3 = *param_2;
    local_68 = local_5c * 0.5;
    local_5c = 0.5 / local_5c;
    local_64 = (*(float *)(param_1 + 0x18) - *(float *)(param_1 + 0x24)) * local_5c;
    local_60 = (*(float *)(param_1 + 0x20) - *(float *)(param_1 + 8)) * local_5c;
    local_5c = local_5c * (*(float *)(param_1 + 4) - *(float *)(param_1 + 0x10));
  }
  else {
    bVar4 = *(float *)param_1 < *(float *)(param_1 + 0x14);
    uVar13 = (ulong)bVar4;
    iVar6 = (uint)bVar4 * 4;
    if (*(float *)(param_1 + (ulong)(iVar6 + (uint)bVar4) * 4) <= fVar16 &&
        fVar16 != *(float *)(param_1 + (ulong)(iVar6 + (uint)bVar4) * 4)) {
      lVar7 = 0x18;
      lVar8 = 0x24;
      lVar10 = 8;
      lVar11 = 0x20;
      local_c0 = 0x10;
      local_c8 = 4;
      lVar5 = 0x14;
      local_d0 = 0;
      local_d8 = 0x28;
      lVar14 = 1;
      uVar13 = 2;
      lVar9 = 0;
    }
    else {
      local_d8 = (ulong)(iVar6 + (uint)bVar4) << 2;
      iVar1 = local_78[(int)(uint)bVar4];
      lVar9 = (long)iVar1;
      iVar2 = local_78[lVar9];
      lVar14 = (long)iVar2;
      local_d0 = (ulong)(uint)(iVar1 * 5) << 2;
      local_c8 = (ulong)(uint)(iVar1 * 4 + iVar2) << 2;
      local_c0 = (ulong)(uint)(iVar1 + iVar2 * 4) << 2;
      lVar5 = (ulong)(uint)(iVar2 * 5) << 2;
      lVar11 = (ulong)(uint)(iVar1 + iVar6) * 4;
      lVar10 = (ulong)((uint)bVar4 + iVar1 * 4) * 4;
      lVar8 = (ulong)(uint)(iVar6 + iVar2) * 4;
      lVar7 = (ulong)((uint)bVar4 + iVar2 * 4) << 2;
    }
    fVar16 = (*(float *)(param_1 + local_d8) -
             (*(float *)(param_1 + local_d0) + *(float *)(param_1 + lVar5))) + 1.0;
    fVar15 = SQRT(fVar16);
    if (NAN(fVar15)) {
      fVar15 = sqrtf(fVar16);
    }
    local_58[uVar13] = fVar15 * 0.5;
    if (fVar15 != 0.0) {
      fVar15 = 0.5 / fVar15;
    }
    uVar3 = *param_2;
    local_4c[0] = (uint)((*(float *)(param_1 + local_c8) - *(float *)(param_1 + local_c0)) * fVar15)
    ;
    local_58[lVar9] = (*(float *)(param_1 + lVar11) + *(float *)(param_1 + lVar10)) * fVar15;
    local_58[lVar14] = fVar15 * (*(float *)(param_1 + lVar8) + *(float *)(param_1 + lVar7));
    local_68 = (float)local_4c[0];
    local_64 = local_58[0];
    local_60 = local_58[1];
    local_5c = local_58[2];
  }
  if (uVar3 == 0x20) {
    append_bits_to_buffer(*(uchar **)(this + 0x5f0),(int *)(this + 0x5fc),param_1 + 0x30,0x60);
    uVar3 = *param_5;
  }
  else {
    fVar16 = *param_3;
    pNVar12 = this + 0x5fc;
    fVar15 = *param_4;
    local_4c[0] = 0;
    local_58[0] = (float)(long)((*(float *)(param_1 + 0x30) - fVar16) / fVar15);
    local_58[1] = (float)(long)((*(float *)(param_1 + 0x34) - fVar16) / fVar15);
    local_58[2] = (float)(long)((*(float *)(param_1 + 0x38) - fVar16) / fVar15);
    local_7c = uVar3;
    append_bits_from_uint32_to_buffer
              (*(uint **)(this + 0x5f0),(int *)pNVar12,(uint *)local_58,&local_7c);
    local_7c = *param_2;
    append_bits_from_uint32_to_buffer
              (*(uint **)(this + 0x5f0),(int *)pNVar12,(uint *)(local_58 + 1),&local_7c);
    local_7c = *param_2;
    append_bits_from_uint32_to_buffer
              (*(uint **)(this + 0x5f0),(int *)pNVar12,(uint *)(local_58 + 2),&local_7c);
    uVar3 = *param_5;
  }
  if (uVar3 == 0x20) {
    append_bits_to_buffer(*(uchar **)(this + 0x5f0),(int *)(this + 0x5fc),&local_68,0x80);
  }
  else {
    pNVar12 = this + 0x5fc;
    fVar16 = *param_6;
    fVar15 = *param_7;
    local_58[0] = (float)(long)((local_68 - fVar16) / fVar15);
    local_58[1] = (float)(long)((local_64 - fVar16) / fVar15);
    local_58[2] = (float)(long)((local_60 - fVar16) / fVar15);
    local_4c[0] = (uint)(long)((local_5c - fVar16) / fVar15);
    local_7c = uVar3;
    append_bits_from_uint32_to_buffer
              (*(uint **)(this + 0x5f0),(int *)pNVar12,(uint *)local_58,&local_7c);
    local_7c = *param_5;
    append_bits_from_uint32_to_buffer
              (*(uint **)(this + 0x5f0),(int *)pNVar12,(uint *)(local_58 + 1),&local_7c);
    local_7c = *param_5;
    append_bits_from_uint32_to_buffer
              (*(uint **)(this + 0x5f0),(int *)pNVar12,(uint *)(local_58 + 2),&local_7c);
    local_7c = *param_5;
    append_bits_from_uint32_to_buffer(*(uint **)(this + 0x5f0),(int *)pNVar12,local_4c,&local_7c);
  }
  *(int *)(this + 0x5f8) = *(int *)(this + 0x5f8) + *param_2 * 3 + *param_5 * 4;
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

