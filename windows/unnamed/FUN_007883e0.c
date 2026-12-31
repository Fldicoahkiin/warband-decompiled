// FUN_007883e0  Windows 0x7883e0

void FUN_007883e0(undefined4 *param_1,int *param_2)

{
  undefined1 uVar1;
  float *pfVar2;
  int in_EAX;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  bool bVar6;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined1 local_f0 [16];
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  undefined4 local_70 [27];
  
  local_130 = *(float *)(in_EAX + 0x20);
  local_12c = *(float *)(in_EAX + 0x24);
  local_128 = *(float *)(in_EAX + 0x28);
  local_124 = *(float *)(in_EAX + 0x2c);
  puVar4 = param_1;
  puVar5 = local_70;
  for (iVar3 = 0x18; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  iVar3 = *(int *)(in_EAX + 0x14);
  *param_2 = *param_2 + -0x10;
  pfVar2 = (float *)*param_2;
  uVar1 = *(undefined1 *)(iVar3 + 10);
  local_114 = (float)((uint)*(ushort *)(iVar3 + 6) * 0x20 + 0x30 + iVar3);
  local_f8 = param_1[0x15];
  local_f4 = param_1[0x14];
  local_134 = (float)param_1[0x12];
  *pfVar2 = *pfVar2 + 1.1920929e-07;
  *(undefined2 *)(pfVar2 + 1) = (undefined2)local_f4;
  *(undefined2 *)((int)pfVar2 + 6) = (undefined2)local_f8;
  pfVar2[2] = local_114;
  *(undefined1 *)((int)pfVar2 + 1) = uVar1;
  *(undefined1 *)pfVar2 = 1;
  pfVar2[3] = local_134;
  *param_2 = (int)(pfVar2 + 4);
  bVar6 = param_1[0x14] == 0;
  if (bVar6) {
    FUN_006d7de0(param_1[0xd]);
    local_130 = -local_130;
    param_1[0xd] = local_f0;
    local_12c = -local_12c;
    local_128 = -local_128;
  }
  else {
    FUN_006d7de0(param_1[0xc]);
    param_1[0xc] = local_f0;
  }
  local_110 = *(float *)(iVar3 + 0x40);
  local_10c = *(float *)(iVar3 + 0x44);
  local_108 = *(float *)(iVar3 + 0x48);
  local_104 = *(float *)(iVar3 + 0x4c);
  local_134 = local_108 * local_128 + local_110 * local_130 + local_12c * local_10c;
  local_150 = -(local_130 - local_134 * local_110);
  local_14c = -(local_12c - local_10c * local_134);
  local_148 = -(local_128 - local_134 * local_108);
  local_144 = -(local_124 - local_104 * local_134);
  FUN_00781760(&local_150,bVar6,param_2);
  local_134 = (float)((uint)local_134 & 0xffffff00);
  local_e0 = local_150 + local_e0;
  local_dc = local_dc + local_14c;
  local_d8 = local_d8 + local_148;
  local_d4 = local_d4 + local_144;
  FUN_007a7e30(iVar3,local_70,local_134,param_2);
  local_150 = -local_150;
  local_14c = -local_14c;
  local_148 = -local_148;
  local_144 = -local_144;
  FUN_00781760(&local_150,bVar6,param_2);
  return;
}

