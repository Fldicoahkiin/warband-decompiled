// Mission::multiplayer_callback_write_mission_object_to_buffer(int, Network_buffer&, bool const&)  Linux 0xfe0ea0

/* Mission::multiplayer_callback_write_mission_object_to_buffer(int, Network_buffer&, bool const&)
    */

undefined8 __thiscall
Mission::multiplayer_callback_write_mission_object_to_buffer
          (Mission *this,int param_1,Network_buffer *param_2,bool *param_3)

{
  float *pfVar1;
  Network_buffer *pNVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  uint uVar16;
  ulong uVar17;
  long lVar18;
  int iVar19;
  long lVar20;
  long in_FS_OFFSET;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  uint local_70;
  uint local_6c [5];
  float local_58 [3];
  uint local_4c [3];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  lVar9 = (ulong)(param_1 & 0xf) * 0x2b8 +
          *(long *)(*(long *)(this + 0xd9b0) + (ulong)((uint)param_1 >> 4) * 8);
  Network_buffer::append_int
            (param_2,(int *)(lVar9 + 0x1b4),(int *)&DAT_01434538,(int *)&DAT_01434534);
  Network_buffer::append_int
            (param_2,(int *)(lVar9 + 0x1b8),(int *)&DAT_044de80c,(int *)&DAT_01434544);
  local_6c[0] = 0;
  local_70 = 0x20;
  Network_buffer::append_int(param_2,(int *)(lVar9 + 600),(int *)&local_70,(int *)local_6c);
  local_70 = (uint)*param_3;
  local_6c[0] = *(int *)(param_2 + 0x5f8) + 0x20;
  if (*(int *)(param_2 + 4) < (int)local_6c[0]) {
    FUN_00fdd4e0(param_2,local_6c);
  }
  pNVar2 = param_2 + 0x5fc;
  local_6c[0] = 0x20;
  append_bits_from_uint32_to_buffer(*(uint **)(param_2 + 0x5f0),(int *)pNVar2,&local_70,local_6c);
  local_6c[0] = *(int *)(param_2 + 0x5f8) + 0x83;
  *(int *)(param_2 + 0x5f8) = *(int *)(param_2 + 0x5f8) + 0x20;
  if (*(int *)(param_2 + 4) < (int)local_6c[0]) {
    FUN_00fdd4e0(param_2,local_6c);
  }
  local_6c[1] = 1;
  local_6c[2] = 2;
  fVar22 = *(float *)(lVar9 + 0x44);
  local_6c[3] = 0;
  fVar21 = *(float *)(lVar9 + 0x1c) + *(float *)(lVar9 + 0x30) + fVar22;
  if (0.0 < fVar21) {
    fVar21 = fVar21 + 1.0;
    fVar22 = SQRT(fVar21);
    if (NAN(fVar22)) {
      fVar22 = sqrtf(fVar21);
    }
    fVar23 = fVar22 * 0.5;
    fVar22 = 0.5 / fVar22;
    fVar24 = (*(float *)(lVar9 + 0x20) - *(float *)(lVar9 + 0x2c)) * fVar22;
    fVar21 = (*(float *)(lVar9 + 0x34) - *(float *)(lVar9 + 0x40)) * fVar22;
    fVar22 = (*(float *)(lVar9 + 0x3c) - *(float *)(lVar9 + 0x24)) * fVar22;
  }
  else {
    bVar5 = *(float *)(lVar9 + 0x1c) < *(float *)(lVar9 + 0x30);
    uVar17 = (ulong)bVar5;
    iVar19 = (uint)bVar5 * 4;
    pfVar1 = (float *)(lVar9 + 0x1c + (ulong)(iVar19 + (uint)bVar5) * 4);
    if (*pfVar1 <= fVar22 && fVar22 != *pfVar1) {
      lVar18 = 0x18;
      lVar20 = 0x24;
      lVar7 = 8;
      lVar10 = 0x20;
      lVar11 = 0x10;
      lVar12 = 4;
      lVar13 = 0x14;
      lVar15 = 0;
      lVar8 = 0x28;
      lVar6 = 1;
      uVar17 = 2;
      lVar14 = 0;
    }
    else {
      uVar16 = (uint)bVar5;
      lVar8 = (ulong)(iVar19 + (uint)bVar5) << 2;
      uVar3 = local_6c[(long)(int)uVar16 + 1];
      lVar14 = (long)(int)uVar3;
      uVar4 = local_6c[lVar14 + 1];
      lVar6 = (long)(int)uVar4;
      lVar10 = (ulong)(uVar3 + iVar19) << 2;
      lVar15 = (ulong)(uVar3 * 5) << 2;
      lVar20 = (ulong)(iVar19 + uVar4) << 2;
      lVar12 = (ulong)(uVar4 + uVar3 * 4) << 2;
      lVar7 = (ulong)(uVar3 * 4 + uVar16) << 2;
      lVar18 = (ulong)(uVar4 * 4 + uVar16) << 2;
      lVar13 = (ulong)(uVar4 * 5) << 2;
      lVar11 = (ulong)(uVar4 * 4 + uVar3) << 2;
    }
    fVar22 = (*(float *)(lVar9 + 0x1c + lVar8) -
             (*(float *)(lVar9 + 0x1c + lVar15) + *(float *)(lVar9 + 0x1c + lVar13))) + 1.0;
    fVar21 = SQRT(fVar22);
    if (NAN(fVar21)) {
      fVar21 = sqrtf(fVar22);
      lVar6 = (long)(int)lVar6;
    }
    local_58[uVar17] = fVar21 * 0.5;
    if (fVar21 != 0.0) {
      fVar21 = 0.5 / fVar21;
    }
    local_4c[0] = (uint)((*(float *)(lVar9 + 0x1c + lVar12) - *(float *)(lVar9 + 0x1c + lVar11)) *
                        fVar21);
    local_58[lVar14] =
         (*(float *)(lVar9 + 0x1c + lVar10) + *(float *)(lVar9 + 0x1c + lVar7)) * fVar21;
    local_58[lVar6] =
         fVar21 * (*(float *)(lVar9 + 0x1c + lVar20) + *(float *)(lVar9 + 0x1c + lVar18));
    fVar22 = local_58[1];
    fVar23 = (float)local_4c[0];
    fVar21 = local_58[0];
    fVar24 = local_58[2];
  }
  local_58[0] = (float)(long)((*(float *)(lVar9 + 0x4c) + 50.0) / 0.01);
  local_58[1] = (float)(long)((*(float *)(lVar9 + 0x50) + 50.0) / 0.01);
  local_4c[0] = 0;
  local_6c[0] = 0x11;
  local_58[2] = (float)(long)((*(float *)(lVar9 + 0x54) + 50.0) / 0.01);
  append_bits_from_uint32_to_buffer
            (*(uint **)(param_2 + 0x5f0),(int *)pNVar2,(uint *)local_58,local_6c);
  local_6c[0] = 0x11;
  append_bits_from_uint32_to_buffer
            (*(uint **)(param_2 + 0x5f0),(int *)pNVar2,(uint *)(local_58 + 1),local_6c);
  local_6c[0] = 0x11;
  append_bits_from_uint32_to_buffer
            (*(uint **)(param_2 + 0x5f0),(int *)pNVar2,(uint *)(local_58 + 2),local_6c);
  local_6c[0] = 0xc;
  local_58[0] = (float)(long)((fVar23 + 1.01) / 0.0005);
  local_58[1] = (float)(long)((fVar21 + 1.01) / 0.0005);
  local_58[2] = (float)(long)((fVar22 + 1.01) / 0.0005);
  local_4c[0] = (uint)(long)((fVar24 + 1.01) / 0.0005);
  append_bits_from_uint32_to_buffer
            (*(uint **)(param_2 + 0x5f0),(int *)pNVar2,(uint *)local_58,local_6c);
  local_6c[0] = 0xc;
  append_bits_from_uint32_to_buffer
            (*(uint **)(param_2 + 0x5f0),(int *)pNVar2,(uint *)(local_58 + 1),local_6c);
  local_6c[0] = 0xc;
  append_bits_from_uint32_to_buffer
            (*(uint **)(param_2 + 0x5f0),(int *)pNVar2,(uint *)(local_58 + 2),local_6c);
  local_6c[0] = 0xc;
  append_bits_from_uint32_to_buffer(*(uint **)(param_2 + 0x5f0),(int *)pNVar2,local_4c,local_6c);
  *(int *)(param_2 + 0x5f8) = *(int *)(param_2 + 0x5f8) + 99;
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 0;
}

