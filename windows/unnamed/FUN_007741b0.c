// FUN_007741b0  Windows 0x7741b0

void FUN_007741b0(float *param_1)

{
  undefined2 *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int *in_EAX;
  int iVar10;
  int iVar11;
  int local_54;
  undefined4 local_50;
  int local_4c;
  int local_48;
  int local_44;
  undefined4 local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_30 = *in_EAX;
  local_2c = in_EAX[1];
  local_28 = in_EAX[2];
  local_24 = in_EAX[3];
  iVar11 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_54 = 0;
  local_50 = local_30;
  local_4c = local_2c;
  local_48 = local_28;
  local_44 = local_24;
  do {
    *(undefined2 *)((int)&local_50 + iVar11 * 2) = *(undefined2 *)((int)&local_30 + local_54);
    puVar1 = (undefined2 *)((int)&local_40 + local_54);
    local_54 = local_54 + 2;
    *(undefined2 *)((int)&local_50 + iVar11 * 2 + 2) = *puVar1;
    iVar11 = iVar11 + 2;
  } while (iVar11 < 8);
  local_40 = local_30;
  local_3c = local_2c;
  iVar11 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_38 = local_28;
  local_34 = local_24;
  iVar10 = 0;
  do {
    *(undefined2 *)((int)&local_40 + iVar11 * 2) = *(undefined2 *)((int)&local_28 + iVar10);
    *(undefined2 *)((int)&local_40 + iVar11 * 2 + 2) = *(undefined2 *)((int)&local_18 + iVar10);
    iVar11 = iVar11 + 2;
    iVar10 = iVar10 + 2;
  } while (iVar11 < 8);
  fVar2 = (float)local_50;
  if (local_50 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  fVar3 = (float)local_4c;
  if (local_4c < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  fVar4 = (float)local_48;
  if (local_48 < 0) {
    fVar4 = fVar4 + 4.2949673e+09;
  }
  fVar5 = (float)local_44;
  if (local_44 < 0) {
    fVar5 = fVar5 + 4.2949673e+09;
  }
  fVar6 = (float)local_40;
  if (local_40 < 0) {
    fVar6 = fVar6 + 4.2949673e+09;
  }
  fVar7 = (float)local_3c;
  if (local_3c < 0) {
    fVar7 = fVar7 + 4.2949673e+09;
  }
  fVar8 = (float)local_38;
  if (local_38 < 0) {
    fVar8 = fVar8 + 4.2949673e+09;
  }
  fVar9 = (float)local_34;
  if (local_34 < 0) {
    fVar9 = fVar9 + 4.2949673e+09;
  }
  *param_1 = fVar6 - fVar2;
  param_1[1] = fVar7 - fVar3;
  param_1[2] = fVar8 - fVar4;
  param_1[3] = fVar9 - fVar5;
  return;
}

