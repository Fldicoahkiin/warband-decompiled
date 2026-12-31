// hkpMouseSpringAction::applyAction(hkStepInfo const&)  Windows 0x7456a0

void __thiscall FUN_007456a0(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  float fStack_184;
  float fStack_180;
  float local_17c;
  float fStack_178;
  int *local_174;
  float fStack_170;
  float fStack_168;
  float fStack_164;
  float fStack_160;
  float fStack_15c;
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  float fStack_148;
  float fStack_144;
  float fStack_140;
  undefined1 auStack_13c [12];
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined1 auStack_d4 [48];
  undefined1 auStack_a4 [48];
  undefined1 auStack_74 [4];
  undefined1 local_70 [44];
  undefined1 auStack_44 [64];
  
  iVar5 = *(int *)(param_1 + 0x18);
  FUN_00646150(iVar5 + 0xf0,param_1 + 0x20);
  local_110 = local_130 - *(float *)(param_1 + 0x30);
  local_10c = local_12c - *(float *)(param_1 + 0x34);
  local_108 = local_128 - *(float *)(param_1 + 0x38);
  local_104 = local_124 - *(float *)(param_1 + 0x3c);
  iVar4 = FUN_006af430();
  if (iVar4 == 0) {
    local_174 = (int *)(iVar5 + 0xe0);
  }
  else {
    local_174 = (int *)FUN_006af430();
  }
  piVar3 = local_174;
  local_17c = (float)local_174[0x33];
  local_120 = local_130 - *(float *)(iVar5 + 0x140);
  local_11c = local_12c - *(float *)(iVar5 + 0x144);
  local_118 = local_128 - *(float *)(iVar5 + 0x148);
  local_114 = local_124 - *(float *)(iVar5 + 0x14c);
  FUN_0064e5e0(&local_120);
  (**(code **)(*piVar3 + 0x28))(local_70);
  uStack_100 = 0;
  uStack_fc = 0;
  uStack_f8 = 0;
  uStack_f4 = 0;
  uStack_ec = 0;
  uStack_e8 = 0;
  uStack_e4 = 0;
  uStack_e0 = 0;
  uStack_d8 = 0;
  local_104 = fStack_180;
  uStack_f0 = fStack_180;
  uStack_dc = fStack_180;
  FUN_0064eff0(auStack_d4,auStack_74);
  FUN_0064eff0(auStack_a4,auStack_d4);
  FUN_0064ea80(auStack_44);
  iVar4 = FUN_0064e6d0(0x33d6bf95);
  if (iVar4 == 0) {
    fStack_180 = *(float *)(param_1 + 0x4c);
    fStack_154 = fStack_180 * *(float *)(iVar5 + 0x1b0);
    fStack_150 = *(float *)(iVar5 + 0x1b4) * fStack_180;
    fStack_14c = *(float *)(iVar5 + 0x1b8) * fStack_180;
    fStack_148 = fStack_180 * *(float *)(iVar5 + 0x1bc);
    FUN_006a39a0();
    (**(code **)(*(int *)(iVar5 + 0xe0) + 0x40))(&fStack_154);
    fStack_184 = *(float *)(param_1 + 0x4c);
    fStack_168 = fStack_184 * *(float *)(iVar5 + 0x1c0);
    fStack_164 = *(float *)(iVar5 + 0x1c4) * fStack_184;
    fStack_160 = *(float *)(iVar5 + 0x1c8) * fStack_184;
    fStack_15c = fStack_184 * *(float *)(iVar5 + 0x1cc);
    FUN_006a39a0();
    (**(code **)(*(int *)(iVar5 + 0xe0) + 0x44))(&fStack_168);
    FUN_006ce330(auStack_13c,&local_12c);
    fVar2 = *(float *)(param_1 + 0x44) * *(float *)(param_2 + 0xc);
    fVar1 = *(float *)(param_1 + 0x40);
    fStack_14c = fVar2 * local_11c + fVar1 * local_12c;
    fStack_148 = local_128 * fVar1 + local_118 * fVar2;
    fStack_144 = local_124 * fVar1 + local_114 * fVar2;
    fStack_140 = fVar1 * local_120 + fVar2 * local_110;
    FUN_006462f0(&local_10c,&fStack_14c);
    local_17c = -local_17c;
    fStack_178 = -fStack_178;
    local_174 = (int *)-(float)local_174;
    fStack_170 = -fStack_170;
    fStack_184 = (float)local_174 * (float)local_174 +
                 local_17c * local_17c + fStack_178 * fStack_178;
    fVar6 = (float10)FUN_006b91d0();
    fStack_180 = *(float *)(param_2 + 8) * (float)fVar6 * *(float *)(param_1 + 0x48);
    if (fStack_180 * fStack_180 < fStack_184) {
      fVar6 = (float10)FUN_00623ff0();
      fStack_184 = (1.0 / (float)fVar6) * fStack_180;
      local_17c = fStack_184 * local_17c;
      fStack_178 = fStack_178 * fStack_184;
      local_174 = (int *)((float)local_174 * fStack_184);
      fStack_170 = fStack_184 * fStack_170;
    }
    FUN_006a39a0();
    (**(code **)(*(int *)(iVar5 + 0xe0) + 0x50))(&local_17c,auStack_13c);
    iVar5 = 0;
    if (0 < *(int *)(param_1 + 0x58)) {
      do {
        (**(code **)(*(int *)(param_1 + 0x54) + iVar5 * 4))(param_1,param_2,&fStack_184);
        iVar5 = iVar5 + 1;
      } while (iVar5 < *(int *)(param_1 + 0x58));
    }
  }
  return;
}

