// FUN_006bd270  Windows 0x6bd270

/* WARNING: Removing unreachable block (ram,0x006bd411) */

void __thiscall FUN_006bd270(int param_1,int param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  char *pcVar5;
  uint uVar6;
  bool bVar7;
  float10 fVar8;
  float fVar9;
  float afStack_194 [8];
  float afStack_174 [4];
  float fStack_164;
  float fStack_160;
  float afStack_15c [2];
  undefined1 auStack_154 [4];
  undefined1 local_150 [4];
  undefined4 uStack_14c;
  float fStack_148;
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  undefined4 uStack_10c;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float local_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  undefined1 local_b0 [8];
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [4];
  undefined1 auStack_64 [8];
  undefined1 auStack_5c [12];
  undefined1 local_50 [76];
  
  FUN_00788680(param_2,param_3,*(undefined4 *)(param_2 + 0x4c),8);
  FUN_00644f70(*(undefined4 *)(param_2 + 0x3c),param_1 + 0x70);
  FUN_00644f70(*(undefined4 *)(param_2 + 0x38),param_1 + 0x30);
  fVar2 = *(float *)(param_2 + 0x4c);
  FUN_006461e0(local_50,local_b0);
  fVar8 = (float10)(**(code **)(**(int **)(param_1 + 0x18) + 0x10))
                             (*(undefined4 *)((int)fVar2 + 0x38),local_150,local_150);
  *(float *)((int)fVar2 + 0x38) = (float)fVar8;
  FUN_00646150(auStack_5c,afStack_15c);
  (**(code **)(**(int **)(param_1 + 0x18) + 0x14))(*(undefined4 *)((int)fVar2 + 0x38),afStack_15c);
  FUN_00646270(auStack_64,&fStack_164);
  fVar1 = ABS(afStack_174[0]);
  fStack_a8 = ABS(afStack_174[1]);
  fVar4 = ABS(afStack_174[2]);
  bVar7 = fVar1 <= fStack_a8;
  if (bVar7) {
    fVar9 = fVar1;
  }
  else {
    fVar9 = fStack_a8;
  }
  uVar6 = (uint)(fStack_a8 < fVar1);
  if (fVar9 <= fVar4) {
    uVar6 = 2;
  }
  afStack_174[bVar7 - 8] = afStack_174[uVar6];
  afStack_174[uVar6 - 8] = -afStack_174[bVar7];
  fStack_164 = afStack_174[1] * 0.0 - afStack_174[2] * 0.0;
  fStack_160 = afStack_174[2] * 0.0 - afStack_174[0] * 0.0;
  afStack_15c[0] = afStack_174[0] * 0.0 - afStack_174[1] * 0.0;
  fVar8 = (float10)(**(code **)(**(int **)(param_1 + 0x18) + 0x20))
                             (*(undefined4 *)((int)fVar2 + 0x38));
  fVar1 = (float)-fVar8;
  fStack_108 = fStack_c8 + fVar1 * fVar4;
  fStack_104 = afStack_174[0] * fVar1 + fStack_c4;
  fStack_100 = afStack_174[1] * fVar1 + fStack_c0;
  fStack_fc = fStack_bc + afStack_174[2] * fVar1;
  if (0.0 < *(float *)(param_1 + 0x1c)) {
    fStack_134 = afStack_174[0];
    fStack_130 = afStack_174[1];
    fStack_12c = afStack_174[2];
    fStack_128 = *(float *)(param_1 + 0x1c);
    fStack_148 = fStack_108;
    fStack_144 = fStack_104;
    fStack_140 = fStack_100;
    fStack_13c = fStack_fc;
    fStack_138 = fVar4;
    fStack_124 = fVar2;
    FUN_00781c50(&fStack_148,param_2,param_3);
  }
  fStack_a8 = fStack_c8;
  fStack_a4 = fStack_c4;
  fStack_a0 = fStack_c0;
  fStack_9c = fStack_bc;
  uStack_98 = uStack_78;
  uStack_94 = uStack_74;
  uStack_90 = uStack_70;
  uStack_8c = uStack_6c;
  fStack_88 = (float)0;
  fStack_84 = (float)0;
  fStack_80 = (float)0;
  uStack_7c = 0;
  FUN_00781f10(&fStack_a8,param_2,param_3);
  fStack_88 = afStack_174[3];
  fStack_84 = fStack_164;
  fStack_80 = fStack_160;
  uStack_7c = 0;
  FUN_00781f10(&fStack_a8,param_2,param_3);
  if ('\x01' < *(char *)(param_1 + 0x20)) {
    fStack_144 = afStack_174[0];
    fStack_140 = afStack_174[1];
    fStack_13c = afStack_174[2];
    fStack_128 = fStack_d8;
    fStack_124 = fStack_d4;
    fStack_120 = fStack_d0;
    fStack_11c = fStack_cc;
    fStack_138 = fStack_e8;
    fStack_134 = fStack_e4;
    fStack_130 = local_e0;
    fStack_12c = fStack_dc;
    fStack_148 = fVar4;
    FUN_007817e0(&fStack_148,param_2,param_3);
    fStack_128 = fStack_e8;
    fStack_124 = fStack_e4;
    fStack_120 = local_e0;
    fStack_11c = fStack_dc;
    fStack_138 = -fStack_d8;
    fStack_134 = -fStack_d4;
    fStack_130 = -fStack_d0;
    fStack_12c = -fStack_cc;
    FUN_007817e0(&fStack_148,param_2,param_3);
    if (*(char *)(param_1 + 0x20) == '\x03') {
      (**(code **)(**(int **)(param_1 + 0x18) + 0x24))
                (*(undefined4 *)((int)fVar2 + 0x38),afStack_174 + -9);
      FUN_00646270(auStack_68,afStack_174 + -9);
      fStack_148 = fStack_d8;
      fStack_144 = fStack_d4;
      fStack_140 = fStack_d0;
      fStack_13c = fStack_cc;
      fStack_128 = -afStack_174[3];
      fStack_124 = -fStack_164;
      fStack_120 = -fStack_160;
      fStack_11c = -afStack_15c[0];
      fStack_138 = fStack_f8;
      fStack_134 = fStack_f4;
      fStack_130 = fStack_f0;
      fStack_12c = fStack_ec;
      FUN_007817e0(&fStack_148,param_2,param_3);
    }
  }
  pcVar5 = (char *)(**(code **)(**(int **)(param_1 + 0x18) + 0x28))((int)&uStack_14c + 3);
  if (*pcVar5 == '\0') {
    uStack_14c = fStack_cc;
    fStack_148 = fStack_c8;
    fStack_144 = fStack_c4;
    fStack_140 = fStack_c0;
    fStack_13c = (float)uStack_10c;
    fStack_138 = fStack_108;
    fStack_134 = fStack_104;
    fStack_130 = fStack_100;
    iVar3 = **(int **)(param_1 + 0x18);
    fVar8 = (float10)(**(code **)(**(int **)(param_1 + 0x18) + 0x18))();
    fVar8 = (float10)(**(code **)(iVar3 + 0x20))((float)fVar8);
    fStack_120 = (float)fVar8;
    iVar3 = **(int **)(param_1 + 0x18);
    fVar8 = (float10)(**(code **)(**(int **)(param_1 + 0x18) + 0x1c))();
    fVar8 = (float10)(**(code **)(iVar3 + 0x20))((float)fVar8);
    fStack_120 = (float)fVar8;
    fStack_128 = fVar4;
    FUN_00782d60(auStack_154,param_2,param_3);
  }
  return;
}

