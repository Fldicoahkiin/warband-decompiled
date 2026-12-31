// rglString::subdivide(char const&, int&) const  Linux 0xdecb80

/* rglString::subdivide(char const&, int&) const */

long * __thiscall rglString::subdivide(rglString *this,char *param_1,int *param_2)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  long *plVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  long in_FS_OFFSET;
  int local_ec;
  long *local_e0;
  undefined4 local_d8 [2];
  undefined1 *local_d0;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined1 local_c0 [128];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (*(int *)(this + 0x14) < 1) {
    *param_2 = 1;
    lVar8 = 0;
    plVar4 = operator_new__(0xa0);
    local_e0 = plVar4 + 1;
    *plVar4 = 1;
  }
  else {
    pcVar3 = *(char **)(this + 8);
    pcVar1 = pcVar3 + (ulong)(*(int *)(this + 0x14) - 1) + 1;
    iVar9 = 0;
    do {
      cVar2 = *pcVar3;
      pcVar3 = pcVar3 + 1;
      iVar9 = iVar9 + (uint)(cVar2 == *param_1);
    } while (pcVar3 != pcVar1);
    lVar7 = (long)(iVar9 + 1);
    *param_2 = iVar9 + 1;
    lVar8 = lVar7 + -1;
    plVar4 = operator_new__(lVar7 * 0x98 + 8);
    local_e0 = plVar4 + 1;
    *plVar4 = lVar7;
    if (lVar8 == -1) goto LAB_00decc53;
  }
  plVar4 = plVar4 + 4;
  lVar7 = 0;
  do {
    lVar7 = lVar7 + 1;
    *(undefined4 *)(plVar4 + -1) = 0x80;
    *(undefined4 *)((long)plVar4 + -4) = 0;
    *(undefined1 *)plVar4 = 0;
    *(undefined4 *)(plVar4 + -3) = 0;
    plVar4[-2] = (long)plVar4;
    plVar4 = plVar4 + 0x13;
  } while (lVar8 + 1 != lVar7);
LAB_00decc53:
  if (*(int *)(this + 0x14) < 1) {
    local_c8 = 0x80;
    local_c4 = 0;
    local_c0[0] = 0;
    local_d8[0] = 0;
    lVar8 = 0;
    local_d0 = local_c0;
  }
  else {
    lVar8 = 0;
    iVar9 = 0;
    local_ec = 0;
    do {
      while( true ) {
        lVar7 = *(long *)(this + 8);
        iVar6 = (int)lVar8;
        if (*(char *)(lVar7 + lVar8) != *param_1) break;
        local_c8 = 0x80;
        local_c4 = 0;
        local_c0[0] = 0;
        local_d8[0] = 0;
        local_d0 = local_c0;
        if ((iVar9 < iVar6) && (iVar9 < *(int *)(this + 0x14))) {
          lVar10 = (long)iVar9;
          while( true ) {
            iVar9 = iVar9 + 1;
            append((rglString *)local_d8,*(char *)(lVar7 + lVar10));
            if ((iVar9 == iVar6) || (lVar10 = lVar10 + 1, *(int *)(this + 0x14) <= iVar9)) break;
            lVar7 = *(long *)(this + 8);
          }
        }
        operator=((rglString *)(local_e0 + (long)local_ec * 0x13),(rglString *)local_d8);
        if (local_d0 != local_c0) {
          free(local_d0);
        }
        iVar9 = iVar6 + 1;
        iVar5 = *(int *)(this + 0x14);
        local_ec = local_ec + 1;
        lVar8 = lVar8 + 1;
        if (iVar5 <= iVar9) goto LAB_00decd4f;
      }
      iVar5 = *(int *)(this + 0x14);
      lVar8 = lVar8 + 1;
    } while (iVar6 + 1 < iVar5);
LAB_00decd4f:
    local_c8 = 0x80;
    local_c4 = 0;
    local_c0[0] = 0;
    local_d8[0] = 0;
    local_d0 = local_c0;
    lVar8 = (long)local_ec * 0x98;
    if (iVar9 < iVar5) {
      lVar7 = (long)iVar9;
      do {
        iVar9 = iVar9 + 1;
        pcVar1 = (char *)(*(long *)(this + 8) + lVar7);
        lVar7 = lVar7 + 1;
        append((rglString *)local_d8,*pcVar1);
      } while (iVar9 < *(int *)(this + 0x14));
    }
  }
  operator=((rglString *)((long)local_e0 + lVar8),(rglString *)local_d8);
  if (local_d0 != local_c0) {
    free(local_d0);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return local_e0;
}

