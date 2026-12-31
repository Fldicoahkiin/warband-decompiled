// rglString::remove_capped_parts() const  Linux 0xdecfb0

/* rglString::remove_capped_parts() const */

rglString * rglString::remove_capped_parts(void)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  long in_RSI;
  long lVar5;
  rglString *in_RDI;
  long lVar6;
  int iVar7;
  long in_FS_OFFSET;
  undefined4 local_d8 [2];
  undefined1 *local_d0;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined1 local_c0 [128];
  long local_40;
  
  iVar4 = 0;
  *(undefined4 *)(in_RDI + 0x14) = 0;
  in_RDI[0x18] = (rglString)0x0;
  iVar1 = *(int *)(in_RSI + 0x14);
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  *(rglString **)(in_RDI + 8) = in_RDI + 0x18;
  *(undefined4 *)(in_RDI + 0x10) = 0x80;
  *(undefined4 *)in_RDI = 0;
  while( true ) {
    if (iVar1 <= iVar4) goto LAB_00ded0bf;
    lVar5 = *(long *)(in_RSI + 8);
    lVar6 = (long)iVar4;
    pcVar2 = (char *)(lVar5 + lVar6);
    iVar3 = iVar4;
    while (local_d0 = local_c0, *pcVar2 != '<') {
      iVar3 = iVar3 + 1;
      pcVar2 = pcVar2 + 1;
      if (iVar1 == iVar3) goto LAB_00ded044;
    }
    if ((iVar3 < 0) || (iVar7 = iVar3 + 1, iVar1 <= iVar7)) break;
    pcVar2 = (char *)(iVar7 + lVar5);
    if (*pcVar2 != '>') {
      do {
        iVar7 = iVar7 + 1;
        if (iVar1 == iVar7) goto LAB_00ded044;
        pcVar2 = pcVar2 + 1;
      } while (*pcVar2 != '>');
      if (iVar7 < 0) break;
    }
    local_c8 = 0x80;
    local_c4 = 0;
    local_c0[0] = 0;
    local_d8[0] = 0;
    if (iVar4 < iVar3) {
      while( true ) {
        iVar4 = iVar4 + 1;
        append((rglString *)local_d8,*(char *)(lVar5 + lVar6));
        if ((iVar4 == iVar3) || (lVar6 = lVar6 + 1, *(int *)(in_RSI + 0x14) <= iVar4)) break;
        lVar5 = *(long *)(in_RSI + 8);
      }
    }
    append(in_RDI,(rglString *)local_d8);
    if (local_d0 != local_c0) {
      free(local_d0);
    }
    iVar4 = iVar7 + 1;
    iVar1 = *(int *)(in_RSI + 0x14);
  }
LAB_00ded044:
  local_c8 = 0x80;
  local_c4 = 0;
  local_c0[0] = 0;
  local_d8[0] = 0;
  while( true ) {
    pcVar2 = (char *)(lVar5 + lVar6);
    iVar4 = iVar4 + 1;
    lVar6 = lVar6 + 1;
    append((rglString *)local_d8,*pcVar2);
    if (*(int *)(in_RSI + 0x14) <= iVar4) break;
    lVar5 = *(long *)(in_RSI + 8);
  }
  append(in_RDI,(rglString *)local_d8);
  if (local_d0 != local_c0) {
    free(local_d0);
  }
LAB_00ded0bf:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return in_RDI;
}

