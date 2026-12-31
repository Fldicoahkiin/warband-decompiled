// FUN_004e28e0  Windows 0x4e28e0

void __thiscall FUN_004e28e0(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined1 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 local_40 [44];
  undefined4 *puStack_14;
  
  local_a0 = *param_3;
  local_9c = param_3[1];
  local_98 = param_3[2];
  local_94 = 0;
  local_80 = *param_1;
  puStack_ac = local_40;
  local_7c = param_1[1];
  local_78 = param_1[2];
  local_74 = 0;
  local_70 = param_1[4];
  local_6c = param_1[5];
  local_68 = param_1[6];
  local_64 = 0;
  local_60 = param_1[8];
  local_5c = param_1[9];
  local_58 = param_1[10];
  puStack_a4 = &local_80;
  uStack_a8 = 0;
  local_54 = 0;
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0x3f800000;
  D3DXMatrixInverse();
  D3DXVec3Transform(&local_9c,&puStack_ac,&local_4c);
  *puStack_14 = uStack_a8;
  puStack_14[1] = puStack_a4;
  puStack_14[2] = local_a0;
  puStack_14[3] = local_9c;
  return;
}

