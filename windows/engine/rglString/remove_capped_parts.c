// rglString::remove_capped_parts() const  Windows 0x453d40

undefined4 * __thiscall FUN_00453d40(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_9c;
  int local_98;
  int local_94;
  undefined1 local_90 [4];
  undefined1 *local_8c;
  undefined1 local_80 [128];
  
  param_2[1] = param_2 + 4;
  param_2[2] = 0x80;
  param_2[3] = 0;
  *(undefined1 *)(param_2 + 4) = 0;
  *param_2 = 0;
  iVar2 = *(int *)(param_1 + 0xc);
  local_9c = 0;
  if (0 < iVar2) {
    local_98 = param_1;
    if (iVar2 < 1) goto LAB_00453d9b;
    do {
      local_94 = local_9c;
      do {
        if (*(char *)(*(int *)(param_1 + 4) + local_94) == '<') goto LAB_00453d9e;
        local_94 = local_94 + 1;
      } while (local_94 < iVar2);
LAB_00453d9b:
      local_94 = -1;
LAB_00453d9e:
      if ((-1 < local_94) && (iVar1 = local_94 + 1, iVar1 < iVar2)) {
        do {
          if (*(char *)(*(int *)(param_1 + 4) + iVar1) == '>') {
            if (-1 < iVar1) {
              iVar2 = FUN_00453c40(local_90,&local_9c,&local_94);
              if (*(int *)(iVar2 + 4) != 0) {
                iVar3 = param_2[3] + *(int *)(iVar2 + 0xc);
                FUN_00452cd0(iVar3);
                _memcpy((void *)(param_2[3] + param_2[1]),*(void **)(iVar2 + 4),
                        *(int *)(iVar2 + 0xc) + 1);
                param_2[3] = iVar3;
              }
              if (local_8c != local_80) {
                _free(local_8c);
              }
              local_9c = iVar1 + 1;
              param_1 = local_98;
              goto LAB_00453e23;
            }
            break;
          }
          iVar1 = iVar1 + 1;
        } while (iVar1 < iVar2);
      }
      iVar1 = FUN_00453c40(local_90,&local_9c,(int *)(param_1 + 0xc));
      iVar2 = param_1;
      if (*(int *)(iVar1 + 4) != 0) {
        iVar2 = param_2[3] + *(int *)(iVar1 + 0xc);
        FUN_00452cd0(iVar2);
        _memcpy((void *)(param_2[3] + param_2[1]),*(void **)(iVar1 + 4),*(int *)(iVar1 + 0xc) + 1);
        param_2[3] = iVar2;
        iVar2 = local_98;
      }
      if (local_8c != local_80) {
        _free(local_8c);
      }
      local_9c = *(int *)(param_1 + 0xc);
      param_1 = iVar2;
LAB_00453e23:
      iVar2 = *(int *)(param_1 + 0xc);
    } while (local_9c < iVar2);
  }
  return param_2;
}

