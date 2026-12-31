// Network_buffer::read_vec3(int const&, float const&, float const&)  Linux 0xe9c360

/* Network_buffer::read_vec3(int const&, float const&, float const&) */

undefined1  [16] __thiscall
Network_buffer::read_vec3(Network_buffer *this,int *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  long lVar4;
  uint uVar5;
  sbyte sVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  long in_FS_OFFSET;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  int local_50 [2];
  ulong local_48;
  ulong local_40;
  long local_30;
  
  uVar3 = *(uint *)(this + 0x5fc);
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  uVar5 = *param_1;
  if (*(int *)(this + 0x5f8) < (int)(uVar5 * 3 + uVar3)) {
    local_48 = 0;
    local_40 = 0;
  }
  else if (uVar5 == 0x20) {
    local_50[0] = 0;
    local_50[1] = 0x60;
    read_bits_from_buffer
              (*(uchar **)(this + 0x5f0),(int *)(this + 0x5fc),&local_48,local_50 + 1,local_50);
  }
  else {
    lVar4 = *(long *)(this + 0x5f0);
    uVar9 = 0x20 - (uVar3 & 0x1f);
    if ((int)uVar5 < (int)uVar9) {
      uVar9 = uVar5;
    }
    sVar6 = (sbyte)(uVar3 & 0x1f);
    uVar10 = (*(int *)(basic_game + (ulong)uVar9 * 4 + 0x7e34) << sVar6 &
             *(uint *)(lVar4 + (long)((int)uVar3 >> 5) * 4)) >> sVar6;
    if (uVar9 < uVar5) {
      uVar10 = uVar10 & ~(*(uint *)(basic_game + (ulong)(uVar5 - uVar9) * 4 + 0x7e34) <<
                         ((byte)uVar9 & 0x1f)) |
               (*(uint *)(lVar4 + 4 + (long)((int)uVar3 >> 5) * 4) &
               *(uint *)(basic_game + (ulong)(uVar5 - uVar9) * 4 + 0x7e34)) << ((byte)uVar9 & 0x1f);
    }
    if (((int)uVar5 < 0) && (uVar10 >> ((byte)uVar5 - 1 & 0x1f) != 0)) {
      uVar10 = uVar10 | *(int *)(basic_game + (long)(int)-uVar5 * 4 + 0x7e34) <<
                        ((byte)uVar5 & 0x1f);
    }
    uVar5 = uVar5 + uVar3;
    *(uint *)(this + 0x5fc) = uVar5;
    uVar3 = *param_1;
    uVar9 = 0x20 - (uVar5 & 0x1f);
    if ((int)uVar3 < (int)uVar9) {
      uVar9 = uVar3;
    }
    sVar6 = (sbyte)(uVar5 & 0x1f);
    uVar7 = (*(int *)(basic_game + (ulong)uVar9 * 4 + 0x7e34) << sVar6 &
            *(uint *)(lVar4 + (long)((int)uVar5 >> 5) * 4)) >> sVar6;
    if (uVar9 < uVar3) {
      uVar7 = (*(uint *)(lVar4 + 4 + (long)((int)uVar5 >> 5) * 4) &
              *(uint *)(basic_game + (ulong)(uVar3 - uVar9) * 4 + 0x7e34)) << ((byte)uVar9 & 0x1f) |
              ~(*(uint *)(basic_game + (ulong)(uVar3 - uVar9) * 4 + 0x7e34) << ((byte)uVar9 & 0x1f))
              & uVar7;
    }
    if (((int)uVar3 < 0) && (uVar7 >> ((byte)uVar3 - 1 & 0x1f) != 0)) {
      uVar7 = uVar7 | *(int *)(basic_game + (long)(int)-uVar3 * 4 + 0x7e34) << ((byte)uVar3 & 0x1f);
    }
    uVar5 = uVar5 + uVar3;
    *(uint *)(this + 0x5fc) = uVar5;
    uVar3 = *param_1;
    uVar9 = 0x20 - (uVar5 & 0x1f);
    if ((int)uVar3 < (int)uVar9) {
      uVar9 = uVar3;
    }
    sVar6 = (sbyte)(uVar5 & 0x1f);
    uVar8 = (*(int *)(basic_game + (ulong)uVar9 * 4 + 0x7e34) << sVar6 &
            *(uint *)(lVar4 + (long)((int)uVar5 >> 5) * 4)) >> sVar6;
    if (uVar9 < uVar3) {
      uVar8 = uVar8 & ~(*(uint *)(basic_game + (ulong)(uVar3 - uVar9) * 4 + 0x7e34) <<
                       ((byte)uVar9 & 0x1f)) |
              (*(uint *)(lVar4 + 4 + (long)((int)uVar5 >> 5) * 4) &
              *(uint *)(basic_game + (ulong)(uVar3 - uVar9) * 4 + 0x7e34)) << ((byte)uVar9 & 0x1f);
    }
    if (((int)uVar3 < 0) && (uVar8 >> ((byte)uVar3 - 1 & 0x1f) != 0)) {
      uVar8 = uVar8 | *(int *)(basic_game + (long)(int)-uVar3 * 4 + 0x7e34) << ((byte)uVar3 & 0x1f);
    }
    fVar1 = *param_3;
    fVar2 = *param_2;
    *(uint *)(this + 0x5fc) = uVar5 + uVar3;
    auVar11._4_12_ = SUB1612((undefined1  [16])0x0,4);
    auVar11._0_4_ = (float)uVar7 * fVar1 + fVar2;
    local_48 = (ulong)(uint)((float)uVar10 * fVar1 + fVar2) | auVar11._0_8_ << 0x20;
    local_40 = (ulong)(uint)(fVar2 + (float)uVar8 * fVar1);
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  auVar12._8_8_ = local_40;
  auVar12._0_8_ = local_48;
  return auVar12;
}

