// rglString::trim()  Linux 0xded510

/* rglString::trim() */

void __thiscall rglString::trim(rglString *this)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  long in_FS_OFFSET;
  undefined4 local_c8 [2];
  undefined1 *local_c0;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined1 local_b0 [128];
  long local_30;
  
  iVar2 = *(int *)(this + 0x14);
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  if (iVar2 < 1) {
    local_c0 = local_b0;
    local_b8 = 0x80;
    local_b4 = 0;
    local_b0[0] = 0;
    local_c8[0] = 0;
    goto LAB_00ded5fa;
  }
  pcVar4 = *(char **)(this + 8);
  iVar5 = 0;
  pcVar3 = pcVar4;
  iVar6 = iVar2;
  if (*pcVar4 == ' ') {
    do {
      pcVar3 = pcVar3 + 1;
      iVar5 = iVar5 + 1;
      if (iVar2 == iVar5) {
        iVar5 = iVar2;
        goto LAB_00ded572;
      }
    } while (*pcVar3 == ' ');
    if (-1 < iVar2 + -1) goto LAB_00ded572;
  }
  else {
LAB_00ded572:
    iVar7 = iVar2 + -1;
    cVar1 = pcVar4[iVar7];
    pcVar3 = pcVar4 + (long)iVar7 + -1;
    while (cVar1 == ' ') {
      iVar6 = iVar6 + -1;
      if ((iVar6 - iVar2) + iVar7 < 0) break;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + -1;
    }
  }
  local_c0 = local_b0;
  local_b8 = 0x80;
  local_b4 = 0;
  local_b0[0] = 0;
  local_c8[0] = 0;
  if ((iVar5 < iVar6) && (lVar8 = (long)iVar5, iVar5 < iVar2)) {
    while( true ) {
      iVar5 = iVar5 + 1;
      append((rglString *)local_c8,pcVar4[lVar8]);
      if ((iVar6 <= iVar5) || (lVar8 = lVar8 + 1, *(int *)(this + 0x14) <= iVar5)) break;
      pcVar4 = *(char **)(this + 8);
    }
  }
LAB_00ded5fa:
  *(undefined4 *)(this + 0x14) = 0;
  append(this,(rglString *)local_c8);
  if (local_c0 != local_b0) {
    free(local_c0);
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

