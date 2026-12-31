// FUN_0073c740  Windows 0x73c740

float10 FUN_0073c740(int *param_1,int param_2,float param_3)

{
  float fVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  float unaff_ESI;
  float10 fVar8;
  float local_a4;
  float fStack_9c;
  float local_98;
  float local_94;
  undefined1 *local_90;
  uint local_8c;
  undefined1 *local_88;
  undefined1 local_84 [64];
  float fStack_44;
  undefined1 local_40 [16];
  float fStack_30;
  float fStack_1c;
  
  iVar6 = param_1[1];
  local_90 = local_84;
  local_8c = 0;
  local_88 = &DAT_80000010;
joined_r0x0073c770:
  iVar6 = iVar6 + -1;
  if (iVar6 < 0) {
    local_94 = 0.0;
    local_98 = 0.0;
    puVar5 = local_88;
    uVar4 = local_8c;
    while( true ) {
      uVar4 = uVar4 - 1;
      local_88 = puVar5;
      if ((int)uVar4 < 0) break;
      iVar6 = *(int *)(*(int *)(local_90 + uVar4 * 4) + 0x14);
      if (iVar6 == param_2) {
        iVar6 = *(int *)(*(int *)(local_90 + uVar4 * 4) + 0x18);
      }
      fVar8 = (float10)FUN_0073c740(param_1,iVar6,param_3);
      fVar1 = (float)fVar8;
      local_94 = fVar1 + local_94;
      puVar5 = local_88;
      if (local_98 < fVar1) {
        local_98 = fVar1;
      }
    }
    if ((*(char *)(param_2 + 0xe8) == '\x05') || (*(char *)(param_2 + 0xe8) == '\x04')) {
      if (-1 < (int)puVar5) {
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(local_90,(int)puVar5 * 4,0x18);
      }
      return (float10)0;
    }
    (**(code **)(*(int *)(param_2 + 0xe0) + 0x14))(local_40);
    uVar4 = local_8c;
    if (fStack_30 <= fStack_1c) {
      local_a4 = fStack_1c;
    }
    else {
      local_a4 = fStack_30;
    }
    if (local_a4 < fStack_44) {
      local_a4 = fStack_44;
    }
    if (local_98 == 0.0) {
      if (-1 < (int)local_8c) {
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(local_94,uVar4 * 4,0x18);
      }
      return (float10)local_a4;
    }
    param_3 = local_a4 * param_3;
    if (param_3 <= local_98) {
      fVar1 = param_3;
    }
    else {
      fVar1 = local_98;
    }
    if (fVar1 <= fStack_9c) {
      fVar1 = fStack_9c;
    }
    if (fStack_44 <= fVar1) {
      fStack_44 = fVar1;
    }
    if (fStack_30 <= fVar1) {
      fStack_30 = fVar1;
    }
    if (fStack_1c <= fVar1) {
      fStack_1c = fVar1;
    }
    FUN_006af4d0(&fStack_44);
    puVar5 = local_90;
    param_3 = param_3 + fStack_9c;
    if (unaff_ESI < param_3) {
      param_3 = unaff_ESI;
    }
    if (local_a4 < param_3) {
      local_a4 = param_3;
    }
    if (-1 < (int)local_90) {
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(local_98,(int)puVar5 * 4,0x18);
    }
    return (float10)local_a4;
  }
  iVar2 = *param_1;
  iVar3 = *(int *)(iVar2 + iVar6 * 4);
  iVar7 = *(int *)(iVar3 + 0x14);
  if (iVar7 != param_2) goto LAB_0073c786;
  iVar7 = *(int *)(iVar3 + 0x18);
  goto LAB_0073c78b;
LAB_0073c786:
  if (*(int *)(iVar3 + 0x18) == param_2) {
LAB_0073c78b:
    if (iVar7 != 0) {
      param_1[1] = param_1[1] + -1;
      *(undefined4 *)(iVar2 + iVar6 * 4) = *(undefined4 *)(iVar2 + param_1[1] * 4);
      if (local_8c == ((uint)local_88 & 0x3fffffff)) {
        FUN_00645410(&local_90,4);
      }
      *(int *)(local_90 + local_8c * 4) = iVar3;
      local_8c = local_8c + 1;
    }
  }
  goto joined_r0x0073c770;
}

