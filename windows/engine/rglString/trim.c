// rglString::trim()  Windows 0x454150

void __fastcall FUN_00454150(int param_1)

{
  int iVar1;
  int iVar2;
  int local_98;
  int local_94;
  undefined1 local_90 [4];
  undefined1 *local_8c;
  int local_84;
  undefined1 local_80 [128];
  
  local_94 = *(int *)(param_1 + 0xc);
  iVar2 = 0;
  iVar1 = 0;
  local_98 = 0;
  if (0 < local_94) {
    do {
      if (*(char *)(*(int *)(param_1 + 4) + iVar1) != ' ') break;
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + 1;
    } while (iVar1 < local_94);
    local_98 = iVar2;
  }
  iVar1 = local_94 + -1;
  if (-1 < iVar1) {
    do {
      if (*(char *)(*(int *)(param_1 + 4) + iVar1) != ' ') break;
      local_94 = local_94 + -1;
      iVar1 = iVar1 + -1;
    } while (-1 < iVar1);
  }
  FUN_00453c40(local_90,&local_98,&local_94);
  iVar1 = local_84;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (local_8c != (undefined1 *)0x0) {
    FUN_00452cd0(local_84);
    _memcpy((void *)(*(int *)(param_1 + 4) + *(int *)(param_1 + 0xc)),local_8c,local_84 + 1);
    *(int *)(param_1 + 0xc) = iVar1;
  }
  if (local_8c != local_80) {
    _free(local_8c);
  }
  return;
}

