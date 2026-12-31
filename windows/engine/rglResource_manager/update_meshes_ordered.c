// rglResource_manager::update_meshes_ordered()  Windows 0x4425e0

void __fastcall FUN_004425e0(int param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int local_c;
  int *local_8;
  
  FUN_00438bf0(param_1 + 0x2c);
  if ((DAT_00a6f328 != 0) &&
     (uVar5 = 0, *(int *)(param_1 + 0x44) - *(int *)(param_1 + 0x40) >> 2 != 0)) {
    do {
      FUN_004535a0();
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)(*(int *)(param_1 + 0x44) - *(int *)(param_1 + 0x40) >> 2));
  }
  FUN_0043ff90(*(int *)(param_1 + 0x40),*(int *)(param_1 + 0x44),
               *(int *)(param_1 + 0x44) - *(int *)(param_1 + 0x40) >> 2,FUN_004390c0);
  iVar1 = *(int *)(param_1 + 0x44) - *(int *)(param_1 + 0x40) >> 2;
  local_8 = (int *)(param_1 + 0x4c);
  local_c = 0;
  do {
    iVar3 = 0;
    iVar6 = iVar1 + -1;
    if (iVar1 + -2 < 1) {
LAB_004426a8:
      iVar3 = 0;
    }
    else {
      do {
        iVar4 = iVar6 + iVar3 >> 1;
        pcVar2 = (char *)FUN_00452f50(0);
        if (*pcVar2 < local_c) {
          iVar3 = iVar4;
          iVar4 = iVar6;
        }
        iVar6 = iVar4;
      } while (iVar3 < iVar4 + -1);
      if (iVar3 < 1) goto LAB_004426a8;
      iVar3 = iVar3 + 1;
    }
    local_c = local_c + 1;
    *local_8 = iVar3;
    local_8 = local_8 + 1;
    if (0xff < local_c) {
      *(undefined1 *)(param_1 + 0x44c) = 1;
      return;
    }
  } while( true );
}

