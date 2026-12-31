// Network_buffer::append_uint64(unsigned long long const&, int const&)  Linux 0x1026ea0

/* Network_buffer::append_uint64(unsigned long long const&, int const&) */

void __thiscall Network_buffer::append_uint64(Network_buffer *this,ulonglong *param_1,int *param_2)

{
  long lVar1;
  uint uVar2;
  byte *pbVar3;
  sbyte sVar4;
  sbyte sVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  long in_FS_OFFSET;
  int local_34;
  long local_30;
  
  uVar8 = *param_2;
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  local_34 = *(int *)(this + 0x5f8) + uVar8;
  if (*(int *)(this + 4) < local_34) {
    FUN_010164e0(this,&local_34);
    uVar8 = *param_2;
  }
  uVar2 = *(uint *)(this + 0x5fc);
  lVar1 = *(long *)(this + 0x5f0);
  if ((uVar2 & 7) == 0) {
    iVar10 = (int)uVar8 >> 3;
    if ((uVar8 & 7) != 0) {
      iVar10 = iVar10 + 1;
    }
    memcpy((void *)(((int)uVar2 >> 3) + lVar1),param_1,(long)iVar10);
    *(uint *)(this + 0x5fc) = *(int *)(this + 0x5fc) + uVar8;
    uVar8 = *param_2;
  }
  else if (0 < (int)uVar8) {
    uVar11 = 0;
    do {
      uVar6 = uVar11 & 7;
      uVar7 = 8 - (uVar2 & 7);
      if ((int)uVar8 < (int)uVar7) {
        uVar7 = uVar8;
      }
      uVar9 = 8 - uVar6;
      if (uVar9 < uVar7) {
        uVar7 = uVar9;
      }
      uVar8 = uVar8 - uVar7;
      pbVar3 = (byte *)(((int)uVar2 >> 3) + lVar1);
      iVar10 = (int)uVar11 >> 3;
      uVar11 = uVar11 + uVar7;
      sVar4 = (sbyte)uVar6;
      sVar5 = (sbyte)(uVar2 & 7);
      *pbVar3 = ~(byte)(*(int *)(basic_game + (ulong)uVar7 * 4 + 0x7e34) << sVar5) & *pbVar3 |
                (byte)((((uint)*(byte *)((long)param_1 + (long)iVar10) &
                        *(int *)(basic_game + (ulong)uVar7 * 4 + 0x7e34) << sVar4) >> sVar4) <<
                      sVar5);
      uVar2 = *(int *)(this + 0x5fc) + uVar7;
      *(uint *)(this + 0x5fc) = uVar2;
    } while (0 < (int)uVar8);
    uVar8 = *param_2;
  }
  *(uint *)(this + 0x5f8) = *(int *)(this + 0x5f8) + uVar8;
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

