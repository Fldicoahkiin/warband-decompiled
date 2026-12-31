// Mission::add_missile(bool const&, rglVec3 const&, rglVec3 const&, Item const&, Item const&, int)  Windows 0x4f3da0

undefined4 __thiscall
FUN_004f3da0(int param_1,undefined4 param_2,undefined4 param_3,float *param_4,int *param_5,
            undefined4 param_6,uint param_7)

{
  uint uVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  float10 fVar9;
  float local_274;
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
    fVar9 = (float10)*(int *)(*param_5 * 0xc38 + 0xbfc + DAT_008b8554);
  }
  else {
    iVar7 = (param_7 & 0xf) * 0x6200 + *(int *)(*(int *)(param_1 + 0x20) + (param_7 >> 4) * 4);
    uVar1 = *(uint *)(iVar7 + 0x114);
    if ((int)uVar1 < 0) {
      local_274 = *(float *)(iVar7 + 700);
      fVar8 = *(float *)(iVar7 + 0x2c0);
    }
    else {
      iVar2 = *(int *)(*(int *)(param_1 + 0x20) + (uVar1 >> 4) * 4);
      iVar6 = (uVar1 & 0xf) * 0x6200;
      local_274 = *(float *)(iVar2 + 700 + iVar6);
      fVar8 = *(float *)(iVar2 + 0x2c0 + iVar6);
    }
    iVar7 = *(int *)(iVar7 + 0x868);
    local_238 = fVar8 * *(float *)(iVar7 + 0x68) + local_274 * *(float *)(iVar7 + 0x58) +
                *(float *)(iVar7 + 0x78) * 0.0;
    local_234 = *(float *)(iVar7 + 0x7c) * 0.0 +
                *(float *)(iVar7 + 0x5c) * local_274 + *(float *)(iVar7 + 0x6c) * fVar8;
    local_230 = *(float *)(iVar7 + 0x80) * 0.0 +
                *(float *)(iVar7 + 0x70) * fVar8 + *(float *)(iVar7 + 0x60) * local_274;
    fVar9 = (float10)FUN_004a8b40();
  }
  local_244 = (float)fVar9;
LAB_004f3ed3:
  fVar8 = *param_4;
  fVar3 = param_4[2];
  fVar4 = param_4[1];
  fVar5 = param_4[3];
  FUN_0040f340();
  local_240 = fVar3 * local_230 + local_234 * fVar4 + local_238 * fVar8;
  local_254 = (local_238 - local_240 * fVar8) * 0.1 + local_240 * fVar8 + local_244 * fVar8;
  local_250 = fVar4 * local_240 + (local_234 - fVar4 * local_240) * 0.1 + local_244 * fVar4;
  local_24c = local_240 * fVar3 + (local_230 - local_240 * fVar3) * 0.1 + fVar3 * local_244;
  local_248 = fVar5;
  fVar9 = (float10)FUN_0040f340();
  local_240 = (float)fVar9;
  local_23c = FUN_004f3460(param_2,param_3,&local_254,param_4,param_5,param_6,param_7,local_240,
                           0xffffffff);
  if ((DAT_00dd8048 == 2) || (DAT_00dd8048 == 3)) {
    FUN_0047d160();
    FUN_00481d90(local_228,&local_23c);
    FUN_0048b710(local_228);
  }
  return local_23c;
}

