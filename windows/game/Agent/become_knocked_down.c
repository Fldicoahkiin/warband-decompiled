// Agent::become_knocked_down(int const&)  Windows 0x4b3d90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004b3d90(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_18;
  undefined4 local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if (*(int *)(param_1 + 0x28) == 0) {
    if (*(char *)(param_1 + 300) != '\0') {
      *(undefined1 *)(param_1 + 300) = 0;
    }
    if (*(int *)(param_1 + 0x114) == -1) {
      local_18 = 0x1b8;
      local_14 = 0;
      FUN_004abb90(&local_14,&local_18);
      local_14 = 0x1b9;
      local_18 = 1;
      FUN_004abb90(&local_18,&local_14);
      *(uint *)(param_1 + 0x128) = *(uint *)(param_1 + 0x128) & 0xfffffffe;
      uVar1 = (&DAT_008b84c8)[*(int *)(param_1 + 0x130) * 2];
      iVar2 = (&DAT_008b84cc)[*(int *)(param_1 + 0x130) * 2];
      *(uint *)(param_1 + 0x138) = uVar1 + 60000;
      *(uint *)(param_1 + 0x13c) = iVar2 + (uint)(0xffff159f < uVar1);
      *(undefined4 *)(param_1 + 0x140) = 0xffffffff;
      local_10 = *(float *)(param_1 + 0x10) * -0.6;
      local_c = *(float *)(param_1 + 0x14) * -0.6;
      local_8 = *(float *)(param_1 + 0x18) * -0.6;
      *(float *)(param_1 + 0x5f58) = *(float *)(param_1 + 0x5f58) + local_10;
      *(float *)(param_1 + 0x5f5c) = *(float *)(param_1 + 0x5f5c) + local_c;
      *(float *)(param_1 + 0x5f60) = *(float *)(param_1 + 0x5f60) + local_8;
    }
    else {
      local_14 = FUN_004b36b0();
      local_18 = 1;
      FUN_004abb90(&local_18,&local_14);
    }
    DAT_00dd1080 = *(int *)(param_1 + 8);
    _DAT_00dd1084 = DAT_00dd1080 >> 0x1f;
    _DAT_00dd1088 = *param_2;
    _DAT_00dd108c = _DAT_00dd1088 >> 0x1f;
    _DAT_00dd1090 = 0;
    _DAT_00dd1094 = 0;
    FUN_00488620();
  }
  *(float *)(param_1 + 0x6000) = *(float *)(param_1 + 0x5ffc);
  FUN_006256b0((double)*(float *)(param_1 + 0x5ffc));
  uVar3 = FUN_00624870();
  *(undefined4 *)(param_1 + 0x6004) = uVar3;
  return;
}

