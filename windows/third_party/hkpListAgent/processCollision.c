// hkpListAgent::processCollision(hkpCdBody const&, hkpCdBody const&, hkpProcessCollisionInput const&, hkpProcessCollisionOutput&)  Windows 0x68e210

void __thiscall FUN_0068e210(int param_1,int param_2,int *param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int local_c8;
  int local_90;
  int *local_8c;
  undefined4 local_88;
  int local_84;
  undefined4 local_80;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_90 = param_2;
  iVar1 = *(int *)(param_2 + 8);
  local_88 = 0;
  local_8c = param_3;
  local_80 = *(undefined4 *)(param_1 + 8);
  local_84 = param_4;
  iVar2 = *param_3;
  iVar6 = param_3[2];
  fVar3 = *(float *)(param_4 + 0x58) * *(float *)(iVar1 + 0x5c);
  fVar4 = *(float *)(param_4 + 0x58) * *(float *)(iVar6 + 0x5c);
  local_20 = fVar3 * (*(float *)(iVar1 + 0x40) - *(float *)(iVar1 + 0x50)) +
             fVar4 * (*(float *)(iVar6 + 0x50) - *(float *)(iVar6 + 0x40));
  local_1c = (*(float *)(iVar6 + 0x54) - *(float *)(iVar6 + 0x44)) * fVar4 +
             (*(float *)(iVar1 + 0x44) - *(float *)(iVar1 + 0x54)) * fVar3;
  local_18 = (*(float *)(iVar6 + 0x58) - *(float *)(iVar6 + 0x48)) * fVar4 +
             (*(float *)(iVar1 + 0x48) - *(float *)(iVar1 + 0x58)) * fVar3;
  local_14 = fVar4 * *(float *)(iVar6 + 0x9c) * *(float *)(iVar6 + 0xa0) +
             *(float *)(iVar1 + 0xa0) * *(float *)(iVar1 + 0x9c) * fVar3;
  FUN_006450c0(iVar1,iVar6);
  iVar1 = *(int *)(iVar2 + 0x1c);
  piVar5 = TlsGetValue(DAT_02dad240);
  iVar6 = piVar5[8];
  uVar8 = iVar1 * 4 + 0x14U & 0xfffffff0;
  uVar7 = iVar6 + uVar8;
  if ((uint)piVar5[0xb] < uVar7) {
    iVar6 = (**(code **)(*piVar5 + 0x14))(uVar8);
  }
  else {
    piVar5[8] = uVar7;
  }
  uVar7 = 0;
  local_c8 = 0;
  uVar8 = 1;
  if (0 < iVar1) {
    do {
      if ((0xff < uVar7) || ((*(uint *)(iVar2 + 0x50 + (uVar7 >> 5) * 4) & uVar8) != 0)) {
        *(uint *)(iVar6 + local_c8 * 4) = uVar7;
        local_c8 = local_c8 + 1;
      }
      uVar7 = uVar7 + 1;
      uVar8 = uVar8 << 1 | (uint)((int)uVar8 < 0);
    } while ((int)uVar7 < iVar1);
  }
  *(undefined4 *)(iVar6 + local_c8 * 4) = 0xffffffff;
  FUN_006fe0b0(param_1 + 0x10,0,&local_90,iVar2 + 0x10,iVar6,param_5);
  piVar5 = TlsGetValue(DAT_02dad240);
  piVar5[8] = iVar6;
  if (iVar6 == piVar5[10]) {
    (**(code **)(*piVar5 + 0x18))(iVar6);
  }
  return;
}

