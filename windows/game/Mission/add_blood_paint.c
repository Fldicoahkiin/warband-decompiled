// Mission::add_blood_paint(int const&, int const&, rglVec3 const&, rglVec3 const&, float const&, int const&)  Windows 0x4e96b0

void __thiscall
FUN_004e96b0(int param_1,float *param_2,float *param_3,float *param_4,undefined4 param_5,
            float *param_6,int *param_7)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  float *pfVar8;
  float10 fVar9;
  float local_2a4;
  float *local_2a0;
  float local_29c;
  float local_298;
  float local_294;
  float local_290;
  float local_28c;
  float local_288;
  float local_284;
  float local_280;
  undefined4 local_278;
  undefined4 local_274;
  undefined4 local_270;
  undefined4 local_26c;
  float local_268;
  float local_264;
  float local_260;
  float local_258;
  float local_254;
  float local_250;
  undefined1 local_248 [16];
  undefined1 local_238 [16];
  undefined1 local_228 [552];
  
  iVar5 = DAT_008b829c;
  local_2a4 = 1.0;
  if (*param_7 == 2) {
    local_2a4 = 0.4;
  }
  else if (*param_7 == 1) {
    local_2a4 = 0.7;
  }
  if (DAT_00dd8048 == 1) {
    if (DAT_00861900 < 2) {
      if (DAT_00861900 < 1) {
        return;
      }
      uVar1 = *(uint *)(param_1 + 0x94);
      iVar5 = FUN_00474f50(uVar1);
      if (iVar5 == 0) {
        return;
      }
      if (*(int *)(*(int *)(*(int *)(param_1 + 0x20) + (uVar1 >> 4) * 4) + 0x30 +
                  (uVar1 & 0xf) * 0x6200) != 1) {
        return;
      }
    }
    FUN_004dc780(param_4,*param_6 * local_2a4);
    fVar2 = *param_2;
    iVar5 = *(int *)(param_1 + 0x20);
    uVar1 = *(uint *)(*(int *)(iVar5 + ((uint)fVar2 >> 4) * 4) + 0x114 +
                     ((uint)fVar2 & 0xf) * 0x6200);
    if (((((int)uVar1 < 0) || (*(int *)(param_1 + 8) <= (int)uVar1)) ||
        (*(int *)(*(int *)(iVar5 + (uVar1 >> 4) * 4) + 4 + (uVar1 & 0xf) * 0x6200) == 0)) ||
       (uVar1 = *(uint *)(*(int *)(iVar5 + ((uint)fVar2 >> 4) * 4) + 0x114 +
                         ((uint)fVar2 & 0xf) * 0x6200),
       *(int *)(*(int *)(iVar5 + (uVar1 >> 4) * 4) + 0x868 + (uVar1 & 0xf) * 0x6200) == 0)) {
      uVar1 = *(uint *)(*(int *)(iVar5 + ((uint)fVar2 >> 4) * 4) + 0x118 +
                       ((uint)fVar2 & 0xf) * 0x6200);
      if ((int)uVar1 < 0) {
        return;
      }
      if (*(int *)(param_1 + 8) <= (int)uVar1) {
        return;
      }
      iVar5 = *(int *)(param_1 + 0x20);
      if (*(int *)(*(int *)(iVar5 + (uVar1 >> 4) * 4) + 4 + (uVar1 & 0xf) * 0x6200) == 0) {
        return;
      }
      uVar1 = *(uint *)(*(int *)(iVar5 + ((uint)fVar2 >> 4) * 4) + 0x118 +
                       ((uint)fVar2 & 0xf) * 0x6200);
      if (*(int *)(*(int *)(iVar5 + (uVar1 >> 4) * 4) + 0x868 + (uVar1 & 0xf) * 0x6200) == 0) {
        return;
      }
      fVar2 = *param_6;
    }
    else {
      fVar2 = *param_6;
    }
    FUN_004dc780(param_4,fVar2 * local_2a4);
    return;
  }
  if ((DAT_008619b4 == 0) || ((*(byte *)(DAT_008b829c + 0xc5c0) & 1) != 0)) goto LAB_004e991b;
  if (DAT_00861900 < 2) {
LAB_004e9781:
    if ((DAT_00861900 < 1) || (iVar4 = FUN_00474f50(*(undefined4 *)(param_1 + 0x94)), iVar4 == 0))
    goto LAB_004e991b;
    uVar1 = *(uint *)(iVar5 + 0x94);
    FUN_00410ae0(&local_268,
                 (uVar1 & 0xf) * 0x6200 + *(int *)(*(int *)(iVar5 + 0x20) + (uVar1 >> 4) * 4) + 0x40
                );
    fVar9 = (float10)FUN_00410a80();
    if ((float10)70.0 <= fVar9) goto LAB_004e991b;
  }
  else {
    local_298 = *param_4 - *(float *)(DAT_008b829c + 0xc704);
    local_294 = param_4[1] - *(float *)(DAT_008b829c + 0xc708);
    local_290 = param_4[2] - *(float *)(DAT_008b829c + 0xc70c);
    local_29c = local_290 * local_290 + local_298 * local_298 + local_294 * local_294;
    if (70.0 <= local_29c) goto LAB_004e9781;
  }
  local_298 = *param_4;
  local_294 = param_4[1];
  local_290 = param_4[2] - 1.0;
  local_28c = param_4[3];
  local_29c = (float)FUN_0040f7b0();
  if ((int)local_29c < *(int *)(param_1 + 4)) {
    do {
      local_2a0 = (float *)0x40100000;
      iVar5 = ((uint)local_29c & 0xf) * 0x6200 +
              *(int *)(*(int *)(param_1 + 0x20) + ((uint)local_29c >> 4) * 4);
      piVar6 = (int *)FUN_004a38d0(&local_278,0);
      if (((-1 < *piVar6) && (*(int *)(iVar5 + 0x5dfc) != 0)) &&
         (*(char *)(*piVar6 * 0xc38 + 0xbd0 + DAT_008b8554) == '\x04')) {
        if (*(int *)(iVar5 + 0x114) < 0) {
          local_2a0 = (float *)0x40440000;
        }
        else {
          local_2a0 = (float *)0x409ae148;
        }
      }
      local_288 = *(float *)(iVar5 + 0x40) - local_298;
      local_284 = *(float *)(iVar5 + 0x44) - local_294;
      local_280 = *(float *)(iVar5 + 0x48) - local_290;
      if (local_280 * local_280 + local_284 * local_284 + local_288 * local_288 < (float)local_2a0)
      {
        FUN_004dc780(param_4,*param_6 * local_2a4);
      }
      FUN_0040f770(&local_29c);
    } while ((int)local_29c < *(int *)(param_1 + 4));
  }
LAB_004e991b:
  if ((DAT_00dd8048 != 2) && (DAT_00dd8048 != 3)) {
    return;
  }
  local_2a0 = (float *)&DAT_00df9338;
  do {
    if (((local_2a0[-0x3cce] == 2.8026e-45) && (local_2a0[-0x44] == 1.4013e-45)) &&
       (local_2a0[-0x5e] != 0.0)) {
      local_288 = *param_4 - local_2a0[-2];
      local_284 = param_4[1] - local_2a0[-1];
      local_280 = param_4[2] - *local_2a0;
      if (local_280 * local_280 + local_284 * local_284 + local_288 * local_288 < 70.0) {
        local_278 = 0;
        fVar2 = *param_2;
        local_274 = 0;
        local_270 = 0;
        fVar3 = *param_3;
        local_2a4 = fVar2;
        local_29c = fVar3;
        iVar5 = FUN_00474f50(fVar2);
        if ((iVar5 != 0) &&
           (iVar5 = *(int *)(param_1 + 0x20),
           *(int *)(*(int *)(iVar5 + ((uint)fVar2 >> 4) * 4) + 0x868 + ((uint)fVar2 & 0xf) * 0x6200)
           != 0)) {
          pfVar8 = (float *)(*(int *)(iVar5 + ((uint)fVar2 >> 4) * 4) + 0x40 +
                            ((uint)fVar2 & 0xf) * 0x6200);
          local_258 = *pfVar8 - *param_4;
          local_254 = pfVar8[1] - param_4[1];
          local_250 = pfVar8[2] - param_4[2];
          if (16.0 <= local_250 * local_250 + local_254 * local_254 + local_258 * local_258) {
            local_2a4 = -NAN;
          }
          else {
            puVar7 = (undefined4 *)
                     FUN_00410ae0(local_248,
                                  ((uint)fVar2 & 0xf) * 0x6200 +
                                  *(int *)(iVar5 + ((uint)fVar2 >> 4) * 4) + 0x40);
            local_278 = *puVar7;
            local_274 = puVar7[1];
            local_270 = puVar7[2];
            local_26c = puVar7[3];
          }
        }
        local_298 = 0.0;
        local_294 = 0.0;
        local_290 = 0.0;
        iVar5 = FUN_00474f50(fVar3);
        if ((iVar5 != 0) &&
           (iVar5 = *(int *)(param_1 + 0x20),
           *(int *)(*(int *)(iVar5 + ((uint)fVar3 >> 4) * 4) + 0x868 + ((uint)fVar3 & 0xf) * 0x6200)
           != 0)) {
          pfVar8 = (float *)(*(int *)(iVar5 + ((uint)fVar3 >> 4) * 4) + 0x40 +
                            ((uint)fVar3 & 0xf) * 0x6200);
          local_268 = *pfVar8 - *param_4;
          local_264 = pfVar8[1] - param_4[1];
          local_260 = pfVar8[2] - param_4[2];
          if (16.0 <= local_260 * local_260 + local_264 * local_264 + local_268 * local_268) {
            local_29c = -NAN;
          }
          else {
            pfVar8 = (float *)FUN_00410ae0(local_238,
                                           ((uint)fVar3 & 0xf) * 0x6200 +
                                           *(int *)(iVar5 + ((uint)fVar3 >> 4) * 4) + 0x40);
            local_298 = *pfVar8;
            local_294 = pfVar8[1];
            local_290 = pfVar8[2];
            local_28c = pfVar8[3];
          }
        }
        FUN_0047d160();
        FUN_004810f0(local_228,&local_2a4,&local_29c,&local_278,&local_298,param_5,param_6,param_7);
        FUN_0048afb0(local_228);
      }
    }
    local_2a0 = local_2a0 + 0x4084;
  } while ((int)local_2a0 < 0x1da94c8);
  return;
}

