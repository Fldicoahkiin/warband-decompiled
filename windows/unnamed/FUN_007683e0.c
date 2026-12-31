// FUN_007683e0  Windows 0x7683e0

float10 __thiscall FUN_007683e0(int param_1,float *param_2,float *param_3,float *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  float fVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *local_4c;
  uint local_48;
  int local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  
  local_40 = -*param_2;
  local_3c = -param_2[1];
  local_38 = -param_2[2];
  local_34 = -param_2[3];
  if (*(int *)(param_1 + 0x48) == 0) {
    uVar3 = *(uint *)(param_1 + 0x18);
    local_4c = (undefined4 *)0x0;
    local_48 = 0;
    local_44 = -0x80000000;
    if (0 < (int)uVar3) {
      FUN_00645390(&local_4c,((int)uVar3 < 0) - 1 & uVar3,0x10);
    }
    puVar4 = *(undefined4 **)(param_1 + 0x14);
    puVar6 = local_4c;
    while (puVar4 != (undefined4 *)0x0) {
      *puVar6 = puVar4[4];
      puVar6[1] = puVar4[5];
      puVar6[2] = puVar4[6];
      puVar1 = puVar4 + 7;
      puVar4 = (undefined4 *)*puVar4;
      puVar6[3] = *puVar1;
      puVar6 = puVar6 + 4;
    }
    local_48 = uVar3;
    FUN_007781d0(&local_4c,param_1 + 0x44);
    iVar2 = local_44;
    if (-1 < local_44) {
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(local_4c,iVar2 << 4,0x18);
    }
  }
  iVar2 = param_1 + 0x44;
  FUN_00777e60(iVar2,param_2,&local_30);
  if (*(int *)(param_1 + 0x48) == 0) {
    uVar3 = *(uint *)(param_1 + 0x18);
    local_4c = (undefined4 *)0x0;
    local_48 = 0;
    local_44 = -0x80000000;
    if (0 < (int)uVar3) {
      FUN_00645390(&local_4c,((int)uVar3 < 0) - 1 & uVar3,0x10);
    }
    puVar4 = *(undefined4 **)(param_1 + 0x14);
    puVar6 = local_4c;
    while (puVar4 != (undefined4 *)0x0) {
      *puVar6 = puVar4[4];
      puVar6[1] = puVar4[5];
      puVar6[2] = puVar4[6];
      puVar1 = puVar4 + 7;
      puVar4 = (undefined4 *)*puVar4;
      puVar6[3] = *puVar1;
      puVar6 = puVar6 + 4;
    }
    local_48 = uVar3;
    FUN_007781d0(&local_4c,iVar2);
    iVar7 = local_44;
    if (-1 < local_44) {
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(local_4c,iVar7 << 4,0x18);
    }
  }
  FUN_00777e60(iVar2,&local_40,&local_20);
  *param_4 = param_2[2] * local_28 + *param_2 * local_30 + param_2[1] * local_2c;
  fVar5 = param_2[2] * local_18 + *param_2 * local_20 + param_2[1] * local_1c;
  *param_3 = fVar5;
  return (float10)(*param_4 - fVar5);
}

