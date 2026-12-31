// Network_buffer::read_uint64(int const&)  Linux 0xe9c110

/* Network_buffer::read_uint64(int const&) */

undefined8 __thiscall Network_buffer::read_uint64(Network_buffer *this,int *param_1)

{
  int iVar1;
  long lVar2;
  byte bVar3;
  uint uVar4;
  undefined8 uVar5;
  sbyte sVar6;
  sbyte sVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  byte *pbVar11;
  uint uVar12;
  uint uVar13;
  long in_FS_OFFSET;
  undefined8 local_28;
  long local_20;
  
  uVar13 = *(uint *)(this + 0x5fc);
  iVar10 = *param_1;
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  local_28 = 0;
  uVar5 = 0;
  if (((int)(uVar13 + iVar10) <= *(int *)(this + 0x5f8)) &&
     (lVar2 = *(long *)(this + 0x5f0), 0 < iVar10)) {
    uVar12 = 0;
    do {
      uVar8 = uVar13 & 7;
      uVar4 = 8 - uVar8;
      uVar9 = 8 - (uVar12 & 7);
      if ((int)uVar9 < (int)uVar4) {
        uVar4 = uVar9;
      }
      uVar9 = iVar10 - uVar12;
      if ((int)uVar4 <= (int)(iVar10 - uVar12)) {
        uVar9 = uVar4;
      }
      iVar10 = (int)uVar13 >> 3;
      uVar13 = uVar13 + uVar9;
      iVar1 = *(int *)(basic_game + (ulong)uVar9 * 4 + 0x7e34);
      bVar3 = *(byte *)(lVar2 + iVar10);
      *(uint *)(this + 0x5fc) = uVar13;
      sVar6 = (sbyte)uVar8;
      uVar9 = uVar12 + uVar9;
      sVar7 = (sbyte)(uVar12 & 7);
      iVar10 = *param_1;
      pbVar11 = (byte *)((long)&local_28 + (long)((int)uVar12 >> 3));
      uVar4 = ((iVar1 << sVar6 & (uint)bVar3) >> sVar6) << sVar7;
      bVar3 = ~(byte)(iVar1 << sVar7) & *pbVar11;
      *pbVar11 = bVar3 | (byte)uVar4;
      uVar12 = uVar9;
    } while ((int)uVar9 < iVar10);
    if (((int)uVar9 < 0) && ((int)((uint)bVar3 | uVar4 & 0xff) >> ((char)uVar9 - 1U & 7) != 0)) {
      do {
        uVar13 = 8 - (uVar9 & 7);
        if ((int)-uVar9 < (int)uVar13) {
          uVar13 = -uVar9;
        }
        pbVar11 = (byte *)((long)&local_28 + (long)((int)uVar9 >> 3));
        *pbVar11 = *pbVar11 |
                   (byte)(*(int *)(basic_game + (ulong)uVar13 * 4 + 0x7e34) << (sbyte)(uVar9 & 7));
        uVar9 = uVar9 + uVar13;
      } while ((int)uVar9 < 0);
    }
    uVar5 = local_28;
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
    local_28 = uVar5;
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar5;
}

