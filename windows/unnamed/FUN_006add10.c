// FUN_006add10  Windows 0x6add10

void __thiscall FUN_006add10(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0xc)) {
    do {
      local_50 = *param_2;
      local_4c = param_2[1];
      local_48 = param_2[2];
      local_44 = param_2[3];
      local_40 = param_2[4];
      local_3c = param_2[5];
      local_38 = param_2[6];
      local_34 = param_2[7];
      local_30 = param_2[8];
      local_2c = param_2[9];
      local_28 = param_2[10];
      local_24 = param_2[0xb];
      local_20 = param_2[0xc];
      local_1c = param_2[0xd];
      local_18 = param_2[0xe];
      local_14 = param_2[0xf];
      FUN_00645240(*(int *)(*(int *)(param_1 + 8) + iVar1 * 4) + 0xf0);
      FUN_006afc90(&local_50);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0xc));
  }
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x18)) {
    do {
      if (*(int *)(*(int *)(*(int *)(param_1 + 0x14) + iVar1 * 4) + 0x18) == 0) {
        FUN_006aca40(param_2);
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x18));
  }
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x30)) {
    do {
      FUN_006adb00(*(undefined4 *)(*(int *)(param_1 + 0x2c) + iVar1 * 4),param_2);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x30));
  }
  return;
}

