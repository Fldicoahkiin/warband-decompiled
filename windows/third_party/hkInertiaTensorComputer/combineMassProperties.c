// hkInertiaTensorComputer::combineMassProperties(hkArrayBase<hkMassElement> const&, hkMassProperties&)  Windows 0x738190

undefined4 FUN_00738190(int *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float local_6c;
  float local_68;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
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
  
  local_54 = 0.0;
  local_58 = 0.0;
  local_5c = 0.0;
  iVar4 = 0;
  local_60 = 0.0;
  local_6c = 0.0;
  local_68 = 0.0;
  if (0 < param_1[1]) {
    iVar3 = *param_1;
    iVar5 = 0;
    do {
      FUN_00646150(iVar5 + 0x50 + iVar3,iVar5 + 0x10 + iVar3);
      iVar3 = *param_1;
      fVar1 = *(float *)(iVar5 + 4 + iVar3);
      iVar4 = iVar4 + 1;
      local_60 = local_60 + fVar1 * local_50;
      local_5c = local_4c * fVar1 + local_5c;
      local_58 = local_48 * fVar1 + local_58;
      local_54 = fVar1 * local_44 + local_54;
      local_6c = *(float *)(iVar5 + 4 + iVar3) + local_6c;
      fVar1 = *(float *)(iVar5 + iVar3) + local_68;
      iVar5 = iVar5 + 0x90;
      local_68 = fVar1;
    } while (iVar4 < param_1[1]);
    if (NAN(local_6c) || local_6c < 0.0 == (local_6c == 0.0)) {
      fVar2 = 1.0 / local_6c;
      iVar4 = 0;
      param_2[4] = fVar2 * local_60;
      param_2[5] = local_5c * fVar2;
      param_2[6] = local_58 * fVar2;
      param_2[7] = fVar2 * local_54;
      param_2[1] = local_6c;
      local_68 = 0.0;
      *param_2 = fVar1;
      param_2[8] = 0.0;
      param_2[9] = 0.0;
      param_2[10] = 0.0;
      param_2[0xb] = 0.0;
      param_2[0xc] = 0.0;
      param_2[0xd] = 0.0;
      param_2[0xe] = 0.0;
      param_2[0xf] = 0.0;
      param_2[0x10] = 0.0;
      param_2[0x11] = 0.0;
      param_2[0x12] = 0.0;
      param_2[0x13] = 0.0;
      if (0 < param_1[1]) {
        do {
          local_40 = *(undefined4 *)(*param_1 + 0x20 + iVar4);
          iVar3 = *param_1 + iVar4;
          local_3c = *(undefined4 *)(iVar3 + 0x24);
          local_38 = *(undefined4 *)(iVar3 + 0x28);
          local_34 = *(undefined4 *)(iVar3 + 0x2c);
          local_30 = *(undefined4 *)(iVar3 + 0x30);
          local_2c = *(undefined4 *)(iVar3 + 0x34);
          local_28 = *(undefined4 *)(iVar3 + 0x38);
          local_24 = *(undefined4 *)(iVar3 + 0x3c);
          local_20 = *(undefined4 *)(iVar3 + 0x40);
          local_1c = *(undefined4 *)(iVar3 + 0x44);
          local_18 = *(undefined4 *)(iVar3 + 0x48);
          local_14 = *(undefined4 *)(iVar3 + 0x4c);
          FUN_0064f5b0(iVar3 + 0x50);
          FUN_00646150(iVar4 + *param_1 + 0x50,iVar4 + *param_1 + 0x10);
          local_50 = local_50 - fVar2 * local_60;
          local_4c = local_4c - local_5c * fVar2;
          local_48 = local_48 - local_58 * fVar2;
          local_44 = local_44 - fVar2 * local_54;
          FUN_00736f00(&local_50,*(undefined4 *)(iVar4 + 4 + *param_1),&local_40);
          FUN_0064ea10(&local_40);
          local_68 = (float)((int)local_68 + 1);
          iVar4 = iVar4 + 0x90;
        } while ((int)local_68 < param_1[1]);
      }
      return 0;
    }
  }
  return 1;
}

