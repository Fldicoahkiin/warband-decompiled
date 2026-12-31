// base64_encode(unsigned char const*, unsigned int)  Linux 0xebc8e0

/* base64_encode(unsigned char const*, unsigned int) */

uchar * base64_encode(uchar *param_1,uint param_2)

{
  byte bVar1;
  int iVar2;
  uint in_EDX;
  uint uVar3;
  ulong uVar4;
  byte *pbVar5;
  byte *pbVar6;
  long lVar7;
  undefined4 in_register_00000034;
  long in_FS_OFFSET;
  byte local_48 [16];
  byte local_38;
  byte local_37 [7];
  long local_30;
  
  uVar4 = 0;
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString((rglString *)param_1);
  pbVar6 = (byte *)CONCAT44(in_register_00000034,param_2);
  while (uVar3 = (uint)uVar4, pbVar6 != (byte *)CONCAT44(in_register_00000034,param_2) + in_EDX) {
    iVar2 = uVar3 + 1;
    local_48[uVar4] = *pbVar6;
    if (iVar2 == 3) {
      pbVar5 = &local_38;
      local_37[0] = (local_48[0] & 3) * '\x10' + (local_48[1] >> 4);
      bVar1 = local_48[0] >> 2;
      local_37[2] = local_48[2] & 0x3f;
      local_37[1] = (local_48[2] >> 6) + (local_48[1] & 0xf) * '\x04';
      local_38 = bVar1;
      while( true ) {
                    /* try { // try from 00ebc991 to 00ebca4c has its CatchHandler @ 00ebca75 */
        rglString::append((rglString *)param_1,*(char *)(DAT_044de580 + (ulong)bVar1));
        pbVar5 = pbVar5 + 1;
        if (pbVar5 == local_37 + 3) break;
        bVar1 = *pbVar5;
      }
      iVar2 = 0;
    }
    uVar4 = (ulong)iVar2;
    pbVar6 = pbVar6 + 1;
  }
  if (uVar3 != 0) {
    if (((int)uVar3 < 3) && (local_48[(int)uVar3] = 0, uVar3 != 2)) {
      local_48[2] = 0;
    }
    local_37[0] = (local_48[0] & 3) * '\x10' + (local_48[1] >> 4);
    local_48[0] = local_48[0] >> 2;
    local_37[2] = local_48[2] & 0x3f;
    local_37[1] = (local_48[2] >> 6) + (local_48[1] & 0xf) * '\x04';
    lVar7 = 0;
    local_38 = local_48[0];
    while( true ) {
      rglString::append((rglString *)param_1,*(char *)(DAT_044de580 + (ulong)local_48[0]));
      if ((int)uVar3 < (int)(lVar7 + 1)) break;
      local_48[0] = local_37[lVar7];
      lVar7 = lVar7 + 1;
    }
    while (uVar3 != 3) {
      rglString::append((rglString *)param_1,'=');
      uVar3 = (int)uVar4 + 1;
      uVar4 = (ulong)uVar3;
    }
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_1;
}

