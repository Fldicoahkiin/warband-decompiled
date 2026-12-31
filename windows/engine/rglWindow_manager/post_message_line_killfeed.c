// rglWindow_manager::post_message_line_killfeed(rglString const&, int const&, bool const&)  Windows 0x462e20

void __thiscall FUN_00462e20(int param_1,undefined4 *param_2,undefined4 *param_3,char *param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 local_215;
  int local_214;
  int local_210;
  int local_20c;
  undefined4 local_208;
  undefined4 local_204;
  undefined4 local_200;
  undefined4 local_1fc;
  undefined1 local_1f8 [8];
  undefined4 local_1f0 [3];
  int local_1e4;
  undefined1 local_160 [144];
  undefined1 local_d0 [144];
  undefined4 local_40 [16];
  
  if (DAT_00dd83c0 == '\0') {
    return;
  }
  FUN_00452e40(local_1f0);
  if ((DAT_008e2460 != '\0') && (*param_4 == '\0')) {
    FUN_00452fb0(local_1f0,param_2);
    FUN_004dcb70(local_1f0);
  }
  puVar1 = (undefined4 *)FUN_00453ec0(local_160);
  FUN_00452fb0(local_1f0,puVar1);
  FUN_00452ed0();
  iVar4 = *(int *)(param_1 + 0xfb00) - *(int *)(param_1 + 0xfafc);
  while (100 < (uint)(iVar4 / 0x90)) {
    FUN_0045c950(&local_208,*(undefined4 *)(param_1 + 0xfafc));
    iVar4 = *(int *)(param_1 + 0xfb00) - *(int *)(param_1 + 0xfafc);
  }
  if (0x50 < local_1e4) {
    local_214 = 0;
    iVar4 = 0;
    do {
      if (0x4f < iVar4) break;
      local_215 = 0x20;
      local_214 = iVar4;
      iVar4 = FUN_004535f0(&local_215,iVar4 + 1);
    } while (-1 < iVar4);
    if (0 < local_214) {
      local_210 = 0;
      FUN_00453c40(local_160,&local_210,&local_214);
      local_20c = local_214 + 1;
      local_210 = local_1e4;
      FUN_00453c40(local_d0,&local_20c,&local_210);
      local_215 = 0;
      FUN_00462e20(local_160,param_3,&local_215);
      local_215 = 0;
      FUN_00462e20(local_d0,param_3,&local_215);
      FUN_00452ed0();
      FUN_00452ed0();
      goto LAB_004631b6;
    }
  }
  local_204 = 0x3f4ccccd;
  uVar2 = *(int *)(param_1 + 0x4954) + 0x1fU & 0x8000001f;
  local_200 = 0x3c8b4396;
  local_1fc = 0x3c8b4396;
  if ((int)uVar2 < 0) {
    uVar2 = (uVar2 - 1 | 0xffffffe0) + 1;
  }
  *(uint *)(param_1 + 0x4954) = uVar2;
  local_20c = 0x3e99999a;
  local_210 = 0x3ca3d70a;
  local_208 = 0xbcf5c28f;
  local_214 = -1;
  FUN_00419e90(local_1f8,local_1f0,&local_208,&local_200,uVar2 * 0x174 + 0x4958 + param_1,&local_214
               ,&local_210,&local_204,0,&local_20c);
  FUN_0040a580();
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x4954) * 0x174 + 0x49a4 + param_1);
  uVar3 = FUN_004146c0(local_40);
  FUN_0045dce0(*puVar1,uVar3,0xffffffff,0xffffffff,0);
  *(undefined4 *)(param_1 + 0xe7dc + *(int *)(param_1 + 0x4954) * 4) = *param_3;
  *(undefined4 *)(param_1 + 0xe6d8 + *(int *)(param_1 + 0x4954) * 4) = 0;
  FUN_0041f2d0();
  iVar4 = **(int **)(*(int *)(param_1 + 0x4954) * 0x174 + 0x49a4 + param_1);
  *(float *)(param_1 + 0xe758 + *(int *)(param_1 + 0x4954) * 4) =
       *(float *)(iVar4 + 0x354) - *(float *)(iVar4 + 0x344);
  *(float *)(param_1 + 0x4950) =
       *(float *)(param_1 + 0xe758 + *(int *)(param_1 + 0x4954) * 4) + *(float *)(param_1 + 0x4950);
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x4954) * 0x174 + 0x49a4 + param_1);
  iVar4 = FUN_00419ab0();
  FUN_00419c10((void *)*puVar1,iVar4);
  iVar4 = FUN_00456cb0();
  FUN_00419c10((void *)(*(int *)(param_1 + 0x4954) * 0x378 + 0x77d8 + param_1),iVar4);
  FUN_00440810(param_2);
LAB_004631b6:
  FUN_00452ed0();
  return;
}

