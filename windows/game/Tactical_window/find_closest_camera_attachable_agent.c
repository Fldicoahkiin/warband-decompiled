// Tactical_window::find_closest_camera_attachable_agent()  Windows 0x5a5860

uint FUN_005a5860(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  float local_24;
  uint local_20;
  uint local_1c;
  int local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  iVar5 = *(int *)(DAT_008b829c + 4);
  if (iVar5 == 0) {
    return 0xffffffff;
  }
  local_24 = 1e+10;
  local_1c = 0xffffffff;
  local_20 = FUN_0040f7b0((int *)(DAT_008b829c + 4));
  if ((int)local_20 < iVar5) {
    do {
      uVar3 = local_20;
      iVar5 = (local_20 & 0xf) * 0x6200;
      iVar2 = (local_20 >> 4) * 4;
      cVar4 = FUN_004a49f0();
      if ((cVar4 != '\0') &&
         (((DAT_0087c2e0 == 1 || (DAT_0087c2e0 == 0)) ||
          (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + iVar2) + 0x7b4 + iVar5) ==
           (&DAT_00de900c)[DAT_00dd9d8c * 0x4084])))) {
        iVar2 = *(int *)(*(int *)(DAT_008b829c + 0x20) + iVar2);
        local_10 = *(float *)(local_18 + 0x39c) - *(float *)(iVar2 + 0x40 + iVar5);
        iVar5 = iVar2 + 0x40 + iVar5;
        local_c = *(float *)(local_18 + 0x3a0) - *(float *)(iVar5 + 4);
        local_8 = *(float *)(local_18 + 0x3a4) - *(float *)(iVar5 + 8);
        local_14 = local_8 * local_8 + local_c * local_c + local_10 * local_10;
        if (local_14 < local_24) {
          local_24 = local_14;
          local_1c = uVar3;
        }
      }
      piVar1 = (int *)(DAT_008b829c + 4);
      FUN_0040f770(&local_20);
    } while ((int)local_20 < *piVar1);
  }
  return local_1c;
}

