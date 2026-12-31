// Party::check_update_params()  Windows 0x561890

void __fastcall FUN_00561890(int param_1)

{
  longlong lVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  float *pfVar5;
  uint uVar6;
  undefined4 uVar7;
  float fVar8;
  float10 fVar9;
  undefined4 uVar10;
  float local_14c;
  undefined4 local_148;
  float local_144;
  undefined4 local_140;
  int local_13c [2];
  float local_134;
  float local_130;
  float local_12c;
  undefined4 local_124;
  undefined1 local_120 [144];
  undefined1 local_90 [16];
  undefined1 local_80 [128];
  
  if (*(char *)(param_1 + 0x260) != '\0') {
    fVar9 = (float10)FUN_0055f760(param_1);
    *(float *)(param_1 + 600) = (float)fVar9;
    DAT_00dd10c0 = 100;
    DAT_00dd10c4 = 0;
    FUN_00488650(0x1e,*(undefined4 *)(param_1 + 8),0);
    lVar1 = CONCAT44(DAT_00dd10c4,DAT_00dd10c0);
    *(undefined1 *)(param_1 + 0x260) = 0;
    *(undefined1 *)(param_1 + 0x261) = 1;
    *(float *)(param_1 + 0x25c) = (float)((float10)lVar1 / (float10)100.0);
  }
  if (*(char *)(param_1 + 0x261) != '\0') {
    local_140 = 0;
    local_124 = 0;
    local_13c[0] = 0;
    local_13c[1] = 0;
    FUN_005486a0(*(undefined4 *)(param_1 + 8),&local_140,&local_124,local_13c,local_13c + 1);
    iVar2 = DAT_008b82a0;
    iVar4 = *(int *)(param_1 + 0x1f0) * 0xca4 + *(int *)(DAT_008b82a0 + 0x1413c);
    local_144 = *(float *)(iVar4 + 300);
    if (DAT_00a6f25c == 0) {
      fVar8 = (float)FUN_00559a60(local_144,*(undefined4 *)(param_1 + 0x1ec));
    }
    else {
      fVar8 = *(float *)(iVar4 + 0x128);
      local_14c = fVar8;
      if (*(int *)(param_1 + 0x1ec) != 0) {
        pfVar5 = (float *)FUN_0041eb90(local_90,&local_14c);
        local_134 = *pfVar5 * 1.2;
        local_130 = pfVar5[1] * 1.2;
        local_12c = pfVar5[2] * 1.2;
        uVar6 = FUN_0041ea90(&local_134);
        fVar8 = (float)(uVar6 | 0xff000000);
      }
    }
    if (*(int *)(param_1 + 8) == *(int *)(iVar2 + 0x6cc)) {
      fVar8 = -NAN;
    }
    else if (((*(uint *)(param_1 + 0x238) & 0x40000) != 0) && (fVar8 = -NAN, -0.01 <= local_144)) {
      fVar8 = -2.162228e+38;
    }
    if (local_13c[0] == 0) {
      FUN_00404380(local_80,0x80,&DAT_007c0be4,local_140);
    }
    else {
      FUN_00404380(local_80,0x80,"%d+%d",local_140,local_13c[0]);
    }
    local_148 = *(undefined4 *)(param_1 + 0x23c);
    if ((*(uint *)(param_1 + 0x238) & 0x80000) == 0) {
      if ((*(uint *)(param_1 + 0x238) & 0x400) != 0) {
        if (DAT_008e2460 == '\0') {
          fVar9 = (float10)FUN_0053fc30();
          local_14c = (float)fVar9;
          pfVar5 = &local_14c;
          uVar10 = 1;
          uVar7 = FUN_00542fc0(1,fVar8,pfVar5);
          FUN_00558080(*(undefined4 *)(param_1 + 0x53a0),uVar7,uVar10,fVar8,pfVar5);
        }
        else {
          uVar7 = FUN_00542fc0();
          FUN_004536e0(uVar7);
          FUN_004dcb70(local_120);
          fVar9 = (float10)FUN_0053fc30();
          local_14c = (float)fVar9;
          FUN_00558080(*(undefined4 *)(param_1 + 0x53a0),local_120,1,fVar8,&local_14c);
          FUN_00452ed0();
        }
        local_14c = 0.0;
        if (*(float *)(DAT_00dd7f94 + 0x33c) < -0.8) {
          local_14c = 1.5;
        }
        local_144 = 0.0;
        if (((*(uint *)(param_1 + 0x238) & 0x3000) == 0) && (*(int *)(param_1 + 0x5330) != 0)) {
          cVar3 = FUN_005599b0(*(undefined4 *)
                                (*(int *)(*(int *)(param_1 + 0x5330) + 4) * 0x88 + 0x24 +
                                *(int *)(*(int *)(DAT_00dd7f94 + 0xd0) + 0x14)));
          if (cVar3 != '\0') {
            local_144 = 0.75;
          }
        }
        local_134 = 0.0;
        local_130 = 0.5;
        fVar9 = (float10)FUN_0053fc30();
        local_12c = (float)((float10)local_144 + (float10)local_14c +
                           fVar9 * (float10)0.699999988079071);
        FUN_004444d0(&local_134);
        *(undefined1 *)(param_1 + 0x261) = 0;
        return;
      }
      fVar9 = (float10)FUN_0053fc30();
      local_14c = (float)fVar9;
      FUN_00452e60(local_80);
    }
    else {
      local_14c = 1.0;
      FUN_00452e60(&DAT_007c0dd8);
      fVar8 = 1.4013e-45;
    }
    FUN_00558080(*(undefined4 *)(param_1 + 0x53a0),local_120,0,fVar8,&local_14c);
    FUN_00452ed0();
    *(undefined1 *)(param_1 + 0x261) = 0;
  }
  return;
}

