// rglString::get_url_encoded(bool const&) const  Linux 0xdedbf0

/* rglString::get_url_encoded(bool const&) const */

bool * rglString::get_url_encoded(bool *param_1)

{
  byte bVar1;
  byte *pbVar2;
  char *in_RDX;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  rglString *in_RSI;
  byte *pbVar7;
  long in_FS_OFFSET;
  rglString arStack_e8 [8];
  undefined1 *local_e0;
  undefined1 local_d0 [128];
  byte abStack_50 [32];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  if (*(int *)(in_RSI + 0x14) < 1) {
    rglString((rglString *)param_1,in_RSI);
    goto LAB_00dedd08;
  }
  abStack_50[8] = 0x30;
  abStack_50[9] = 0x31;
  abStack_50[10] = 0x32;
  abStack_50[0xb] = 0x33;
  abStack_50[0xc] = 0x34;
  abStack_50[0xd] = 0x35;
  abStack_50[0xe] = 0x36;
  abStack_50[0xf] = 0x37;
  pbVar5 = *(byte **)(in_RSI + 8);
  abStack_50[0x10] = 0x38;
  abStack_50[0x11] = 0x39;
  abStack_50[0x12] = 0x41;
  abStack_50[0x13] = 0x42;
  abStack_50[0x14] = 0x43;
  abStack_50[0x15] = 0x44;
  abStack_50[0x16] = 0x45;
  abStack_50[0x17] = 0x46;
  abStack_50[0x18] = 0;
  pbVar2 = operator_new__((long)(*(int *)(in_RSI + 0x14) * 3));
  pbVar7 = pbVar5 + *(int *)(in_RSI + 0x14);
  pbVar3 = pbVar2;
  if (*in_RDX == '\0') {
LAB_00dedc78:
    pbVar4 = pbVar3;
    if (pbVar5 < pbVar7) {
      do {
        while (bVar1 = *pbVar5, (&DAT_01419440)[(char)bVar1] != '\0') {
          pbVar5 = pbVar5 + 1;
          *pbVar4 = bVar1;
          pbVar4 = pbVar4 + 1;
          pbVar3 = pbVar4;
          if (pbVar7 == pbVar5) goto LAB_00dedcd3;
        }
        *pbVar4 = 0x25;
        pbVar6 = pbVar5 + 1;
        pbVar4[1] = abStack_50[(long)((int)(char)*pbVar5 >> 4) + 8];
        pbVar4[2] = abStack_50[(ulong)(*pbVar5 & 0xf) + 8];
        pbVar3 = pbVar4 + 3;
        pbVar4 = pbVar4 + 3;
        pbVar5 = pbVar6;
      } while (pbVar7 != pbVar6);
    }
  }
  else if (pbVar5 < pbVar7) {
    *pbVar2 = *pbVar5;
    bVar1 = *pbVar5;
    while (pbVar3 = pbVar3 + 1, bVar1 != 0x3f) {
      pbVar5 = pbVar5 + 1;
      if (pbVar7 == pbVar5) goto LAB_00dedcd3;
      *pbVar3 = *pbVar5;
      bVar1 = *pbVar5;
    }
    pbVar5 = pbVar5 + 1;
    goto LAB_00dedc78;
  }
LAB_00dedcd3:
  *pbVar3 = 0;
  rglString(arStack_e8,(char *)pbVar2);
  operator_delete__(pbVar2);
  rglString((rglString *)param_1,arStack_e8);
  if (local_e0 != local_d0) {
    free(local_e0);
  }
LAB_00dedd08:
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_1;
}

