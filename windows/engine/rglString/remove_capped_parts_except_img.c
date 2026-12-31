// rglString::remove_capped_parts_except_img() const  Windows 0x453ec0

undefined4 * __thiscall FUN_00453ec0(int param_1,undefined4 *param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int local_130;
  int local_12c;
  int local_128;
  int local_124 [2];
  undefined4 *local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined1 local_110 [128];
  undefined1 local_90 [4];
  undefined1 *local_8c;
  undefined1 local_80 [128];
  
  param_2[1] = param_2 + 4;
  param_2[2] = 0x80;
  param_2[3] = 0;
  *(undefined1 *)(param_2 + 4) = 0;
  *param_2 = 0;
  iVar6 = *(int *)(param_1 + 0xc);
  bVar3 = false;
  bVar2 = false;
  local_130 = 0;
  if (0 < iVar6) {
    local_128 = param_1;
    if (iVar6 < 1) goto LAB_00453f1f;
    do {
      iVar5 = local_130;
      do {
        if (*(char *)(*(int *)(param_1 + 4) + iVar5) == '<') goto LAB_00453f22;
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar6);
LAB_00453f1f:
      iVar5 = -1;
LAB_00453f22:
      local_12c = iVar5;
      if (iVar5 < 0) {
LAB_00453fcb:
        bVar1 = false;
      }
      else {
        if (iVar5 + 4 <= iVar6) {
          local_11c = (undefined4 *)local_110;
          local_118 = 0x80;
          local_114 = 0;
          local_110[0] = 0;
          local_124[1] = 0;
          FUN_00452d90(4);
          *local_11c = 0x676d693c;
          *(undefined1 *)(local_11c + 1) = 0;
          bVar3 = true;
          bVar2 = true;
          piVar8 = local_124 + 1;
          local_114 = 4;
          local_124[0] = iVar5 + 4;
          FUN_00453c40(local_90,&local_12c,local_124);
          cVar4 = FUN_00453140(piVar8);
          if (cVar4 != '\0') goto LAB_00453fcb;
        }
        bVar1 = true;
      }
      if ((bVar2) && (bVar2 = false, local_8c != local_80)) {
        _free(local_8c);
      }
      if ((bVar3) && (bVar3 = false, local_11c != (undefined4 *)local_110)) {
        _free(local_11c);
      }
      if (bVar1) {
        iVar5 = iVar5 + 1;
        if (iVar5 < *(int *)(param_1 + 0xc)) {
          do {
            if (*(char *)(*(int *)(param_1 + 4) + iVar5) == '>') {
              if (-1 < iVar5) {
                iVar6 = FUN_00453c40(local_90,&local_130,&local_12c);
                if (*(int *)(iVar6 + 4) != 0) {
                  iVar7 = param_2[3] + *(int *)(iVar6 + 0xc);
                  FUN_00452cd0(iVar7);
                  _memcpy((void *)(param_2[3] + param_2[1]),*(void **)(iVar6 + 4),
                          *(int *)(iVar6 + 0xc) + 1);
                  param_2[3] = iVar7;
                }
                if (local_8c != local_80) {
                  _free(local_8c);
                }
                local_130 = iVar5 + 1;
                param_1 = local_128;
                goto LAB_004540a8;
              }
              break;
            }
            iVar5 = iVar5 + 1;
          } while (iVar5 < *(int *)(param_1 + 0xc));
        }
      }
      iVar6 = FUN_00453c40(local_90,&local_130,param_1 + 0xc);
      if (*(int *)(iVar6 + 4) != 0) {
        iVar5 = param_2[3] + *(int *)(iVar6 + 0xc);
        FUN_00452cd0(iVar5);
        _memcpy((void *)(param_2[3] + param_2[1]),*(void **)(iVar6 + 4),*(int *)(iVar6 + 0xc) + 1);
        param_2[3] = iVar5;
      }
      if (local_8c != local_80) {
        _free(local_8c);
      }
      local_130 = *(int *)(param_1 + 0xc);
LAB_004540a8:
      iVar6 = *(int *)(param_1 + 0xc);
    } while (local_130 < iVar6);
  }
  return param_2;
}

