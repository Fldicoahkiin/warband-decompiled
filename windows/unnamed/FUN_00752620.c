// FUN_00752620  Windows 0x752620

void __thiscall FUN_00752620(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  iVar2 = 0;
  *(int *)(param_1 + 0xc) = param_2;
  *(undefined4 *)(param_1 + 8) = 0;
  if (0 < param_2) {
    do {
      FUN_00752560();
      if (*(uint *)(param_1 + 0x14) == (*(uint *)(param_1 + 0x18) & 0x3fffffff)) {
        FUN_00645410((int *)(param_1 + 0x10),0x20);
      }
      puVar1 = (undefined4 *)(*(int *)(param_1 + 0x14) * 0x20 + *(int *)(param_1 + 0x10));
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
      *puVar1 = local_30;
      iVar2 = iVar2 + 1;
      puVar1[1] = local_2c;
      puVar1[2] = local_28;
      puVar1[3] = local_24;
      puVar1[4] = local_20;
      puVar1[5] = local_1c;
      puVar1[6] = local_18;
      puVar1[7] = local_14;
    } while (iVar2 < *(int *)(param_1 + 0xc));
  }
  return;
}

