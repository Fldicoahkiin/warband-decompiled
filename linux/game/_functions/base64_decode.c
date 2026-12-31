// base64_decode(rglString const&)  Linux 0xebca90

/* base64_decode(rglString const&) */

rglString * base64_decode(rglString *param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  byte *pbVar5;
  ulong uVar6;
  uint uVar7;
  byte *pbVar8;
  rglString *in_RSI;
  int iVar9;
  long in_FS_OFFSET;
  uint local_5c;
  byte local_58 [16];
  byte local_48 [4];
  byte local_44 [4];
  long local_40;
  
  uVar7 = 0;
  uVar6 = 0;
  uVar3 = *(uint *)(in_RSI + 0x14);
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString(param_1);
                    /* try { // try from 00ebcad2 to 00ebccab has its CatchHandler @ 00ebccc8 */
  while ((iVar9 = (int)uVar6, uVar7 != uVar3 &&
         (pcVar4 = (char *)rglString::operator[](in_RSI,uVar7), *pcVar4 != '='))) {
    pbVar5 = (byte *)rglString::operator[](in_RSI,uVar7);
    bVar1 = *pbVar5;
    iVar2 = isalnum((uint)bVar1);
    if ((iVar2 == 0) && ((bVar1 & 0xfb) != 0x2b)) break;
    iVar9 = iVar9 + 1;
    pbVar5 = (byte *)rglString::operator[](in_RSI,uVar7);
    uVar7 = uVar7 + 1;
    local_48[uVar6] = *pbVar5;
    if (iVar9 == 4) {
      pbVar5 = local_48;
      do {
        pbVar8 = pbVar5 + 1;
        bVar1 = std::__cxx11::string::find(-0x80,(ulong)(uint)(int)(char)*pbVar5);
        *pbVar5 = bVar1;
        pbVar5 = pbVar8;
      } while (pbVar8 != local_44);
      pbVar5 = local_58;
      local_5c = ((int)(local_48[1] & 0x30) >> 4) + (uint)local_48[0] * 4;
      local_58[0] = (byte)local_5c;
      local_58[2] = local_48[2] * '@' + local_48[3];
      local_58[1] = local_48[1] * '\x10' + (char)((int)(local_48[2] & 0x3c) >> 2);
      while( true ) {
        local_5c = local_5c & 0xff;
        rglString::append(param_1,(int *)&local_5c);
        pbVar5 = pbVar5 + 1;
        if (pbVar5 == local_58 + 3) break;
        local_5c = (uint)*pbVar5;
      }
      iVar9 = 0;
    }
    uVar6 = (ulong)iVar9;
  }
  if (iVar9 != 0) {
    uVar6 = uVar6 & 0xffffffff;
    if (iVar9 < 4) {
      do {
        iVar2 = (int)uVar6;
        uVar3 = iVar2 + 1;
        uVar6 = (ulong)uVar3;
        local_48[iVar2] = 0;
      } while (uVar3 != 4);
    }
    pbVar5 = local_48;
    do {
      pbVar8 = pbVar5 + 1;
      bVar1 = std::__cxx11::string::find(-0x80,(ulong)(uint)(int)(char)*pbVar5);
      *pbVar5 = bVar1;
      pbVar5 = pbVar8;
    } while (local_44 != pbVar8);
    uVar3 = ((int)(local_48[1] & 0x30) >> 4) + (uint)local_48[0] * 4;
    local_58[0] = (byte)uVar3;
    local_58[2] = local_48[2] * '@' + local_48[3];
    local_58[1] = local_48[1] * '\x10' + (char)((int)(local_48[2] & 0x3c) >> 2);
    if (iVar9 != 1) {
      pbVar5 = local_58;
      pbVar8 = pbVar5 + (iVar9 - 2);
      while( true ) {
        local_5c = uVar3 & 0xff;
        rglString::append(param_1,(int *)&local_5c);
        if (pbVar5 == pbVar8) break;
        uVar3 = (uint)pbVar5[1];
        pbVar5 = pbVar5 + 1;
      }
    }
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_1;
}

