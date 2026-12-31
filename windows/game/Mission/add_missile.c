// Mission::add_missile(bool const&, rglVec3 const&, rglVec3 const&, Item const&, Item const&, int)  Windows 0x4f3da0

undefined4 __thiscall
FUN_004f3da0(int param_1,undefined4 param_2,undefined4 param_3,float *param_4,int *param_5,
            undefined4 param_6,uint param_7)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float10 fVar6;
  float local_274;
  float local_264;
  float local_260;
  float local_25c;
  float local_258;
  float local_254;
  float local_250;
  float local_24c;
  float local_248;
  float local_244;
  float local_240;
  undefined4 local_23c;
  float local_238;
  float local_234;
  float local_230;
  undefined1 local_228 [552];
  
  local_238 = 0.0;
  local_234 = 0.0;
  local_230 = 0.0;
  if ((int)param_7 < 0) {
    local_244 = 0.0;
    if (*param_5 < 0) goto LAB_004f3ed3;
    fVar6 = (float10)*(int *)(*param_5 * 0xc38 + 0xbfc + DAT_008b8554);
  }
  else {
    iVar4 = (param_7 & 0xf) * 0x6200 + *(int *)(*(int *)(param_1 + 0x20) + (param_7 >> 4) * 4);
    uVar1 = *(uint *)(iVar4 + 0x114);
    if ((int)uVar1 < 0) {
      local_274 = *(float *)(iVar4 + 700);
      fVar5 = *(float *)(iVar4 + 0x2c0);
    }
    else {
      iVar2 = *(int *)(*(int *)(param_1 + 0x20) + (uVar1 >> 4) * 4);
      iVar3 = (uVar1 & 0xf) * 0x6200;
      local_274 = *(float *)(iVar2 + 700 + iVar3);
      fVar5 = *(float *)(iVar2 + 0x2c0 + iVar3);
    }
    iVar4 = *(int *)(iVar4 + 0x868);
    local_238 = fVar5 * *(float *)(iVar4 + 0x68) + local_274 * *(float *)(iVar4 + 0x58) +
                *(float *)(iVar4 + 0x78) * 0.0;
    local_234 = *(float *)(iVar4 + 0x7c) * 0.0 +
                *(float *)(iVar4 + 0x5c) * local_274 + *(float *)(iVar4 + 0x6c) * fVar5;
    local_230 = *(float *)(iVar4 + 0x80) * 0.0 +
                *(float *)(iVar4 + 0x70) * fVar5 + *(float *)(iVar4 + 0x60) * local_274;
    fVar6 = (float10)FUN_004a8b40();
  }
  local_244 = (float)fVar6;
LAB_004f3ed3:
  local_264 = *param_4;
  local_25c = param_4[2];
  local_260 = param_4[1];
  local_258 = param_4[3];
  FUN_0040f340(&local_264);
  local_240 = local_25c * local_230 + local_234 * local_260 + local_238 * local_264;
  local_264 = (local_238 - local_240 * local_264) * 0.1 + local_240 * local_264 +
              local_244 * local_264;
  local_260 = local_260 * local_240 + (local_234 - local_260 * local_240) * 0.1 +
              local_244 * local_260;
  local_248 = local_258;
  local_25c = local_240 * local_25c + (local_230 - local_240 * local_25c) * 0.1 +
              local_25c * local_244;
  local_254 = local_264;
  local_250 = local_260;
  local_24c = local_25c;
  local_240 = FUN_0040f340(&local_254);
  local_23c = FUN_004f3460(param_2,param_3,&local_254,param_4,param_5,param_6,param_7,local_240,
                           0xffffffff);
  if ((DAT_00dd8048 == 2) || (DAT_00dd8048 == 3)) {
    FUN_0047d160();
    FUN_00481d90(local_228,&local_23c);
    FUN_0048b710(local_228);
  }
  return local_23c;
}

