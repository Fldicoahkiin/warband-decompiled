// FUN_00787d40  Windows 0x787d40

void FUN_00787d40(undefined4 *param_1,undefined4 param_2)

{
  undefined2 uVar1;
  float fVar2;
  float fVar3;
  short *psVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int in_EAX;
  int iVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 local_194;
  undefined1 local_170 [48];
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  undefined1 local_f0 [48];
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  undefined4 local_70 [12];
  undefined1 *local_40;
  undefined1 *local_3c;
  
  fVar2 = *(float *)(in_EAX + 0x24);
  puVar12 = param_1;
  puVar13 = local_70;
  for (iVar11 = 0x18; iVar11 != 0; iVar11 = iVar11 + -1) {
    *puVar13 = *puVar12;
    puVar12 = puVar12 + 1;
    puVar13 = puVar13 + 1;
  }
  fVar3 = *(float *)(in_EAX + 0x20);
  psVar4 = *(short **)(in_EAX + 0x14);
  fVar5 = *(float *)(in_EAX + 0x28);
  fVar6 = *(float *)(in_EAX + 0x2c);
  fVar7 = *(float *)(in_EAX + 0x30);
  fVar8 = *(float *)(in_EAX + 0x34);
  fVar9 = *(float *)(in_EAX + 0x38);
  fVar10 = *(float *)(in_EAX + 0x3c);
  uVar1 = *(undefined2 *)(in_EAX + 0x12);
  FUN_0078ca50(param_1[0xc]);
  FUN_0078ca50(param_1[0xd]);
  local_140 = fVar3 * local_140;
  local_40 = local_170;
  local_13c = fVar2 * local_13c;
  local_3c = local_f0;
  local_138 = fVar5 * local_138;
  local_134 = local_134 * fVar6;
  local_c0 = fVar7 * local_c0;
  local_bc = fVar8 * local_bc;
  local_b8 = fVar9 * local_b8;
  local_b4 = fVar10 * local_b4;
  FUN_00781700(&local_140,&local_c0,param_2);
  if (*psVar4 == 0x16) {
    local_194 = CONCAT31((uint3)(byte)((ushort)uVar1 >> 8),1);
    FUN_007a7e30(psVar4,local_70,local_194);
  }
  else {
    FUN_00788830(psVar4,uVar1,local_70,param_2);
  }
  FUN_00781700(param_1[0xc] + 0x30,param_1[0xd] + 0x30,param_2);
  return;
}

