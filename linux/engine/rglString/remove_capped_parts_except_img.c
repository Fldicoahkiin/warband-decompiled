// rglString::remove_capped_parts_except_img() const  Linux 0xded1c0

/* rglString::remove_capped_parts_except_img() const */

rglString * rglString::remove_capped_parts_except_img(void)

{
  byte bVar1;
  char *pcVar2;
  int iVar3;
  long in_RSI;
  rglString *in_RDI;
  long lVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  int iVar8;
  long in_FS_OFFSET;
  undefined4 local_178 [2];
  undefined1 *local_170;
  undefined4 local_168;
  undefined4 local_164;
  undefined1 local_160 [136];
  undefined4 local_d8 [2];
  undefined1 *local_d0;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined1 local_c0 [128];
  long local_40;
  
  *(undefined4 *)(in_RDI + 0x14) = 0;
  in_RDI[0x18] = (rglString)0x0;
  iVar6 = *(int *)(in_RSI + 0x14);
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  *(rglString **)(in_RDI + 8) = in_RDI + 0x18;
  *(undefined4 *)(in_RDI + 0x10) = 0x80;
  *(undefined4 *)in_RDI = 0;
  if (0 < iVar6) {
    iVar8 = 0;
    do {
      lVar7 = (long)iVar8;
      pcVar2 = (char *)(lVar7 + *(long *)(in_RSI + 8));
      iVar3 = iVar8;
      while (*pcVar2 != '<') {
        iVar3 = iVar3 + 1;
        pcVar2 = pcVar2 + 1;
        if (iVar6 <= iVar3) goto LAB_00ded257;
      }
      if (iVar3 < 0) {
LAB_00ded257:
        local_d0 = local_c0;
        local_c8 = 0x80;
        local_c4 = 0;
        local_c0[0] = 0;
        local_d8[0] = 0;
        if (iVar8 < iVar6) {
          do {
            iVar8 = iVar8 + 1;
            pcVar2 = (char *)(*(long *)(in_RSI + 8) + lVar7);
            lVar7 = lVar7 + 1;
            append((rglString *)local_d8,*pcVar2);
          } while (iVar8 < *(int *)(in_RSI + 0x14));
        }
        append(in_RDI,(rglString *)local_d8);
        if (local_d0 != local_c0) {
          free(local_d0);
        }
        break;
      }
      if (iVar3 + 3 < iVar6) {
        rglString((rglString *)local_d8,"<img");
        local_168 = 0x80;
        local_164 = 0;
        local_160[0] = 0;
        local_178[0] = 0;
        local_170 = local_160;
        if (iVar3 < *(int *)(in_RSI + 0x14)) {
          lVar4 = (long)iVar3;
          iVar6 = iVar3;
          do {
            iVar6 = iVar6 + 1;
            append((rglString *)local_178,*(char *)(*(long *)(in_RSI + 8) + lVar4));
            if (iVar6 == iVar3 + 4) break;
            lVar4 = lVar4 + 1;
          } while (iVar6 < *(int *)(in_RSI + 0x14));
          bVar1 = same_as((rglString *)local_178,(rglString *)local_d8);
          bVar1 = bVar1 ^ 1;
          if (local_170 != local_160) {
            free(local_170);
          }
        }
        else {
          bVar1 = same_as((rglString *)local_178,(rglString *)local_d8);
          bVar1 = bVar1 ^ 1;
        }
        if (local_d0 != local_c0) {
          free(local_d0);
        }
        if (bVar1 == 0) {
          iVar6 = *(int *)(in_RSI + 0x14);
          goto LAB_00ded257;
        }
        iVar6 = *(int *)(in_RSI + 0x14);
      }
      iVar5 = iVar3 + 1;
      if (iVar6 <= iVar5) goto LAB_00ded257;
      lVar4 = *(long *)(in_RSI + 8);
      pcVar2 = (char *)(iVar5 + lVar4);
      if (*pcVar2 != '>') {
        do {
          iVar5 = iVar5 + 1;
          if (iVar5 == iVar6) goto LAB_00ded257;
          pcVar2 = pcVar2 + 1;
        } while (*pcVar2 != '>');
        if (iVar5 < 0) goto LAB_00ded257;
      }
      local_c8 = 0x80;
      local_c4 = 0;
      local_c0[0] = 0;
      local_d8[0] = 0;
      local_d0 = local_c0;
      if ((iVar8 < iVar3) && (iVar8 < iVar6)) {
        while( true ) {
          iVar8 = iVar8 + 1;
          append((rglString *)local_d8,*(char *)(lVar4 + lVar7));
          if (iVar8 == iVar3) break;
          lVar7 = lVar7 + 1;
          if (*(int *)(in_RSI + 0x14) <= iVar8) break;
          lVar4 = *(long *)(in_RSI + 8);
        }
      }
      append(in_RDI,(rglString *)local_d8);
      if (local_d0 != local_c0) {
        free(local_d0);
      }
      iVar6 = *(int *)(in_RSI + 0x14);
      iVar8 = iVar5 + 1;
    } while (iVar8 < iVar6);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return in_RDI;
}

