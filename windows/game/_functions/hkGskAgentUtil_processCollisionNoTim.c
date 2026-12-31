// hkGskAgentUtil_processCollisionNoTim(hkpAgent3Input const&, hkpAgentEntry*, void*, hkpGskCache&, hkpGskManifold&, hkVector4f&, int, hkpProcessCollisionOutput&)  Windows 0x718000

void FUN_00718000(float *param_1,float param_2,float param_3,int param_4,byte *param_5,
                 float *param_6,float *param_7)

{
  float fVar1;
  undefined4 *puVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  float *pfVar6;
  float fVar7;
  int *piVar8;
  int *piStack_1e0;
  float local_1d0;
  float local_1cc;
  float local_1c8;
  float local_1c4;
  int iStack_1c0;
  float fStack_1bc;
  float fStack_1b8;
  byte *pbStack_1b4;
  float fStack_1b0;
  int *piStack_1ac;
  int *piStack_1a8;
  float fStack_1a4;
  float fStack_1a0;
  float fStack_19c;
  float fStack_198;
  float fStack_194;
  float fStack_190;
  float fStack_18c;
  float fStack_188;
  float fStack_184;
  float fStack_180;
  float fStack_17c;
  float fStack_178;
  float fStack_174;
  float fStack_170;
  float fStack_16c;
  float fStack_168;
  float fStack_164;
  float *local_154;
  undefined4 local_150;
  int *local_14c;
  int *local_148;
  undefined4 local_144;
  int local_140;
  float fStack_13c;
  int iStack_138;
  float fStack_134;
  undefined1 auStack_130 [256];
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  local_14c = *(int **)*param_1;
  local_148 = *(int **)param_1[1];
  local_154 = param_1 + 8;
  local_150 = ((undefined4 *)*param_1)[2];
  local_144 = *(undefined4 *)((int)param_1[3] + 4);
  *(byte *)((int)param_3 + 0xbU) = *(byte *)((int)param_3 + 0xbU) & 0xef;
  iVar4 = FUN_0070b3f0(&local_154,param_4,param_6,&local_140);
  if (iVar4 == 1) {
    if (param_5[2] == 0) {
      return;
    }
    FUN_00701220(param_5,param_1[4],param_7[1]);
    return;
  }
  local_1d0 = *param_6;
  local_1cc = param_6[1];
  local_1c8 = param_6[2];
  local_1c4 = param_6[3];
  if (local_148[3] == 3) {
    iVar4 = (**(code **)(*local_148 + 0x40))
                      (param_4 + (uint)*(byte *)(param_4 + 8) * 2,param_4 + 9,&local_140,
                       *(undefined4 *)((int)param_1[1] + 8),local_14c,
                       *(undefined4 *)((int)*param_1 + 8),&local_1d0);
LAB_007181a3:
    if (iVar4 == 0) {
      FUN_00701220(param_5,param_1[4],param_7[1]);
      return;
    }
    if (iVar4 == 1) {
      *(byte *)((int)param_3 + 0xbU) = *(byte *)((int)param_3 + 0xbU) | 0x10;
    }
  }
  else if ((local_14c[3] == 3) && (*(char *)((int)local_14c + 0x16) != '\x06')) {
    local_1d0 = -local_1d0;
    local_1cc = -local_1cc;
    local_1c8 = -local_1c8;
    iVar4 = (**(code **)(*local_14c + 0x40))
                      (param_4,param_4 + 8,&local_140,*(undefined4 *)((int)*param_1 + 8),local_148,
                       *(undefined4 *)((int)param_1[1] + 8),&local_1d0);
    local_1d0 = -local_1d0;
    local_1cc = -local_1cc;
    local_1c8 = -local_1c8;
    goto LAB_007181a3;
  }
  uVar5 = FUN_007010b0(param_5,param_4);
  fVar7 = (float)(uVar5 & 0xff);
  piStack_1a8 = (int *)*param_7;
  fStack_1b0 = (float)(uint)param_5[2];
  if ((uint)fVar7 < (uint)fStack_1b0) {
    piStack_1ac = (int *)*param_1;
    piVar8 = (int *)param_1[1];
    fStack_18 = *(float *)((int)param_1[3] + 4);
    fStack_20 = (float)((int *)*piStack_1ac)[4];
    fStack_1c = *(float *)(*piVar8 + 0x10);
    fStack_1a4 = fStack_20 + fStack_18 + fStack_1c;
    fStack_14 = fStack_1a4 * fStack_1a4;
    fStack_30 = local_1d0;
    fStack_2c = local_1cc;
    fStack_28 = local_1c8;
    fStack_24 = local_1c4;
    if (param_5[2] != 0) {
      pbStack_1b4 = param_5 + (int)fStack_1b0 * 8 + 4;
      (**(code **)(*(int *)*piStack_1ac + 0x3c))(pbStack_1b4,*param_5,auStack_130);
      puVar2 = *(undefined4 **)((int)fStack_1b8 + 8);
      piStack_1a8 = (int *)puVar2[1];
      piStack_1ac = (int *)*puVar2;
      fStack_1a0 = (float)puVar2[3];
      fStack_1a4 = (float)puVar2[2];
      fStack_188 = (float)puVar2[5];
      fStack_18c = (float)puVar2[4];
      fStack_180 = (float)puVar2[7];
      fStack_184 = (float)puVar2[6];
      fStack_178 = (float)puVar2[9];
      fStack_17c = (float)puVar2[8];
      fStack_170 = (float)puVar2[0xb];
      fStack_174 = (float)puVar2[10];
      fStack_198 = (float)puVar2[0xd];
      fStack_19c = (float)puVar2[0xc];
      fStack_190 = (float)puVar2[0xf];
      fStack_194 = (float)puVar2[0xe];
      uVar5 = (uint)*param_5;
      iVar4 = uVar5 - 1;
      pfVar6 = (float *)(auStack_130 + iVar4 * 0x10 + -4);
      while( true ) {
        fStack_1b0 = pfVar6[-2];
        iVar4 = iVar4 + -1;
        fStack_1bc = pfVar6[-1];
        fStack_1b8 = *pfVar6;
        pfVar6[-2] = fStack_19c +
                     fStack_1b8 * fStack_17c +
                     fStack_1b0 * (float)piStack_1ac + fStack_1bc * fStack_18c;
        pfVar6[-1] = fStack_178 * fStack_1b8 +
                     (float)piStack_1a8 * fStack_1b0 + fStack_188 * fStack_1bc + fStack_198;
        *pfVar6 = fStack_1b8 * fStack_174 + fStack_1b0 * fStack_1a4 + fStack_184 * fStack_1bc +
                  fStack_194;
        pfVar6[1] = 0.0;
        if (iVar4 < 0) break;
        pfVar6 = pfVar6 + -4;
      }
      (**(code **)(*piStack_1e0 + 0x3c))(iStack_1c0 + uVar5 * 2,param_5[1],&fStack_13c + uVar5 * 4);
      pfVar6 = (float *)piVar8[2];
      fStack_18c = pfVar6[1];
      fStack_190 = *pfVar6;
      fStack_184 = pfVar6[3];
      fStack_188 = pfVar6[2];
      fStack_170 = pfVar6[4];
      fStack_16c = pfVar6[5];
      fStack_164 = pfVar6[7];
      fStack_17c = pfVar6[9];
      fStack_168 = pfVar6[6];
      fStack_180 = pfVar6[8];
      fStack_174 = pfVar6[0xb];
      fStack_178 = pfVar6[10];
      fStack_19c = pfVar6[0xd];
      fStack_1a0 = pfVar6[0xc];
      fStack_198 = pfVar6[0xe];
      fStack_194 = pfVar6[0xf];
      iVar4 = param_5[1] - 1;
      pfVar6 = &fStack_13c + uVar5 * 4 + iVar4 * 4 + 2;
      do {
        pbStack_1b4 = (byte *)pfVar6[-2];
        iVar4 = iVar4 + -1;
        fVar1 = pfVar6[-1];
        fStack_1b0 = *pfVar6;
        pfVar6[-2] = fStack_1a0 +
                     fStack_1b0 * fStack_180 + (float)pbStack_1b4 * fStack_190 + fVar1 * fStack_170;
        pfVar6[-1] = fStack_17c * fStack_1b0 + fStack_18c * (float)pbStack_1b4 + fStack_16c * fVar1
                     + fStack_19c;
        *pfVar6 = fStack_1b0 * fStack_178 + (float)pbStack_1b4 * fStack_188 + fStack_168 * fVar1 +
                  fStack_198;
        pfVar6[1] = 0.0;
        pfVar6 = pfVar6 + -4;
      } while (-1 < iVar4);
    }
    FUN_00702c00(param_5,auStack_130,fVar7,param_7,param_1[4]);
  }
  piVar8 = (int *)*param_7;
  *piVar8 = local_140;
  piVar8[1] = (int)fStack_13c;
  piVar8[2] = iStack_138;
  piVar8[3] = (int)fStack_134;
  piVar8[4] = (int)local_1d0;
  piVar8[5] = (int)local_1cc;
  piVar8[6] = (int)local_1c8;
  piVar8[7] = (int)local_1c4;
  if (fVar7 != 0.0) {
    piVar8[8] = (uint)*(ushort *)(param_5 + 6);
    *param_7 = (float)((int)*param_7 + 0x30);
    goto LAB_0071870c;
  }
  fVar7 = param_1[3];
  if ((uint)*(byte *)(param_4 + 9) + (uint)*(byte *)(param_4 + 8) == 4) {
    fVar1 = *(float *)(*(int *)((int)fVar7 + 0x60) + 4);
  }
  else {
    fVar1 = *(float *)(*(int *)((int)fVar7 + 0x60) + 8);
  }
  if (fVar1 <= param_6[3]) goto LAB_0071870c;
  iVar4 = FUN_00704e90(param_5,*param_1,param_1[1],fVar7,param_7,param_4,piVar8,piStack_1a8,
                       param_1[4],*(char *)((int)fVar7 + 0x68) != '\0');
  if (iVar4 != 4) {
    piVar8 = piStack_1a8;
    if (iVar4 != 5) {
      if (iVar4 == 6) {
        *param_7 = (float)((int)*param_7 - 0x30);
        goto LAB_0071870c;
      }
      piVar8 = piStack_1a8 + iVar4 * 0xc;
    }
    goto LAB_00718709;
  }
  if (piVar8[8] != 0xffff) {
    *param_7 = (float)((int)*param_7 + 0x30);
    goto LAB_0071870c;
  }
  if ((param_7[0xc20] == 0.0) || (param_2 == 0.0)) {
    pbStack_1b4 = (byte *)*param_1;
    uVar3 = (**(code **)(*(int *)param_1[4] + 0xc))
                      (pbStack_1b4,param_1[1],param_1[3],param_7,param_4,piVar8);
    piVar8[8] = (uint)uVar3;
    if (uVar3 == 0xffff) goto LAB_007186c4;
    *(ushort *)(param_5 + 6) = uVar3;
    *param_7 = (float)((int)*param_7 + 0x30);
  }
  else {
    iVar4 = (**(code **)(*(int *)param_1[4] + 0x10))(1);
    if (iVar4 == 0) {
      pfVar6 = *(float **)param_7[0xc20];
      *(float **)param_7[0xc20] = pfVar6 + 3;
      pfVar6[1] = param_2;
      *pfVar6 = (float)piVar8;
      pfVar6[2] = param_3;
      *param_7 = (float)((int)*param_7 + 0x30);
    }
    else {
LAB_007186c4:
      FUN_00702ba0(param_5,0);
      piVar8 = piStack_1ac;
    }
  }
LAB_00718709:
LAB_0071870c:
  if ((param_7[0xc20] != 0.0) && (piVar8 < (int *)*param_7)) {
    **(float **)((int)param_7[0xc20] + 4) = (float)piVar8;
    *(int *)((int)param_7[0xc20] + 4U) = *(int *)((int)param_7[0xc20] + 4U) + 4;
  }
  return;
}

