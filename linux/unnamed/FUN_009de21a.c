// FUN_009de21a  Linux 0x9de21a

rglString * FUN_009de21a(rglString *param_1,long param_2)

{
  char *pcVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long in_FS_OFFSET;
  char local_2f8 [40];
  char local_2d0 [40];
  char local_2a8 [40];
  char local_280 [40];
  char local_258 [16];
  char local_248 [520];
  long local_40;
  
  lVar3 = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  pcVar1 = local_2f8;
  do {
    uVar5 = *(ulong *)(param_2 + lVar3);
    lVar4 = 0;
    do {
      uVar2 = (uint)uVar5;
      uVar5 = uVar5 >> 4;
      __sprintf_chk(local_258,1,3,"%x",uVar2 & 0xf);
      pcVar1[lVar4 + 0xf] = local_258[0];
      lVar4 = lVar4 + -1;
    } while (lVar4 != -0x10);
    lVar3 = lVar3 + 8;
    pcVar1[0x10] = '\0';
    pcVar1 = pcVar1 + 0x28;
  } while (lVar3 != 0x20);
  rgl_snprintf(local_248,0x200,"%s%s%s%s",local_2f8,local_2d0,local_2a8,local_280);
  rglString::rglString(param_1,local_248);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_1;
}

