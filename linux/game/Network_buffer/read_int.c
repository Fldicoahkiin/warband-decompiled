// Network_buffer::read_int(int const&, int const&)  Linux 0xe9bfd0

/* Network_buffer::read_int(int const&, int const&) */

uint __thiscall Network_buffer::read_int(Network_buffer *this,int *param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  sbyte sVar3;
  uint uVar4;
  long in_FS_OFFSET;
  uint local_18 [2];
  long local_10;
  
  uVar1 = *(uint *)(this + 0x5fc);
  uVar2 = *param_1;
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  local_18[0] = 0;
  uVar4 = 0;
  if ((int)(uVar1 + uVar2) <= *(int *)(this + 0x5f8)) {
    if (*param_2 == -0x80000000) {
      local_18[1] = 0x20;
      read_bits_from_buffer_to_uint32
                (*(uint **)(this + 0x5f0),(int *)(this + 0x5fc),local_18,param_1,
                 (int *)(local_18 + 1));
      uVar4 = local_18[0];
    }
    else {
      uVar4 = 0x20 - (uVar1 & 0x1f);
      if ((int)uVar2 < (int)uVar4) {
        uVar4 = uVar2;
      }
      sVar3 = (sbyte)(uVar1 & 0x1f);
      local_18[0] = (*(int *)(basic_game + (ulong)uVar4 * 4 + 0x7e34) << sVar3 &
                    *(uint *)(*(long *)(this + 0x5f0) + (long)((int)uVar1 >> 5) * 4)) >> sVar3;
      if (uVar4 < uVar2) {
        local_18[0] = local_18[0] &
                      ~(*(uint *)(basic_game + (ulong)(uVar2 - uVar4) * 4 + 0x7e34) <<
                       ((byte)uVar4 & 0x1f)) |
                      (*(uint *)(*(long *)(this + 0x5f0) + 4 + (long)((int)uVar1 >> 5) * 4) &
                      *(uint *)(basic_game + (ulong)(uVar2 - uVar4) * 4 + 0x7e34)) <<
                      ((byte)uVar4 & 0x1f);
      }
      uVar4 = local_18[0];
      if (((int)uVar2 < 0) && (local_18[0] >> ((byte)uVar2 - 1 & 0x1f) != 0)) {
        uVar4 = local_18[0] |
                *(int *)(basic_game + (long)(int)-uVar2 * 4 + 0x7e34) << ((byte)uVar2 & 0x1f);
      }
      *(uint *)(this + 0x5fc) = uVar1 + uVar2;
      uVar4 = uVar4 + *param_2;
    }
  }
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar4;
}

