// Mission_object::tick(float)  Windows 0x519a00

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00519a00(int param_1,float param_2)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  undefined8 uVar4;
  float *pfVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  float local_f4;
  float fStack_f0;
  float fStack_ec;
  undefined4 uStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float local_c4;
  float afStack_c0 [4];
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  undefined4 uStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  undefined4 uStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  undefined4 uStack_84;
  float local_80 [4];
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float local_40 [4];
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  
  bVar3 = false;
  if (*(int *)(param_1 + 0x168) < 0) goto LAB_0051a27a;
  if (0.0 < param_2) {
    DAT_00dd1080 = *(int *)(param_1 + 8);
    _DAT_00dd1084 = DAT_00dd1080 >> 0x1f;
    fStack_f0 = (float)(((&DAT_008b84cc)[*(int *)(param_1 + 0x170) * 2] - *(int *)(param_1 + 0x17c))
                       - (uint)((uint)(&DAT_008b84c8)[*(int *)(param_1 + 0x170) * 2] <
                               *(uint *)(param_1 + 0x178)));
    local_f4 = (float)((float10)CONCAT44(fStack_f0,
                                         (&DAT_008b84c8)[*(int *)(param_1 + 0x170) * 2] -
                                         *(uint *)(param_1 + 0x178)) / (float10)100000.0);
    _DAT_00dd1088 = FUN_006248a6();
    FUN_0051c2e0(0xffffffd3);
  }
  bVar3 = false;
  if (0.0 < *(float *)(param_1 + 0x16c)) {
    fStack_f0 = (float)(((&DAT_008b84cc)[*(int *)(param_1 + 0x170) * 2] - *(int *)(param_1 + 0x17c))
                       - (uint)((uint)(&DAT_008b84c8)[*(int *)(param_1 + 0x170) * 2] <
                               *(uint *)(param_1 + 0x178)));
    local_f4 = (float)((float10)CONCAT44(fStack_f0,
                                         (&DAT_008b84c8)[*(int *)(param_1 + 0x170) * 2] -
                                         *(uint *)(param_1 + 0x178)) / (float10)100000.0);
    local_c4 = local_f4 / *(float *)(param_1 + 0x16c);
    if (1.0 < local_c4) goto LAB_00519b2b;
LAB_00519c1a:
    if ((-1 < *(int *)(param_1 + 0x168)) && (*(float *)(param_1 + 0x180) != local_c4)) {
      if (*(char *)(param_1 + 0x18c) == '\0') {
        fStack_cc = 1.0 - local_c4;
        fStack_90 = *(float *)(param_1 + 0x108) * local_c4 + fStack_cc * *(float *)(param_1 + 0x148)
        ;
        fStack_8c = *(float *)(param_1 + 0x10c) * local_c4 + *(float *)(param_1 + 0x14c) * fStack_cc
        ;
        uStack_84 = uStack_e8;
        fStack_88 = *(float *)(param_1 + 0x110) * local_c4 + fStack_cc * *(float *)(param_1 + 0x150)
        ;
        afStack_c0[0] =
             *(float *)(param_1 + 0xd8) * local_c4 + fStack_cc * *(float *)(param_1 + 0x118);
        afStack_c0[1] =
             *(float *)(param_1 + 0xdc) * local_c4 + *(float *)(param_1 + 0x11c) * fStack_cc;
        afStack_c0[3] = (float)uStack_e8;
        afStack_c0[2] =
             *(float *)(param_1 + 0xe0) * local_c4 + fStack_cc * *(float *)(param_1 + 0x120);
        fStack_b0 = *(float *)(param_1 + 0xe8) * local_c4 + fStack_cc * *(float *)(param_1 + 0x128);
        fStack_ac = *(float *)(param_1 + 0xec) * local_c4 + *(float *)(param_1 + 300) * fStack_cc;
        uStack_a4 = uStack_e8;
        fStack_a8 = *(float *)(param_1 + 0xf0) * local_c4 + fStack_cc * *(float *)(param_1 + 0x130);
        fStack_d4 = fStack_cc * *(float *)(param_1 + 0x138);
        fStack_d0 = *(float *)(param_1 + 0x13c) * fStack_cc;
        fStack_cc = fStack_cc * *(float *)(param_1 + 0x140);
        fStack_e4 = local_c4 * *(float *)(param_1 + 0xf8);
        fStack_e0 = *(float *)(param_1 + 0xfc) * local_c4;
        fStack_dc = local_c4 * *(float *)(param_1 + 0x100);
        local_f4 = fStack_e4 + fStack_d4;
        fStack_f0 = fStack_e0 + fStack_d0;
        uStack_94 = uStack_e8;
        fStack_ec = fStack_dc + fStack_cc;
        fStack_a0 = local_f4;
        fStack_9c = fStack_f0;
        fStack_98 = fStack_ec;
        FUN_00410c90(afStack_c0);
      }
      else {
        FUN_004146c0(local_80);
        local_f4 = (*(float *)(param_1 + 0x184) * local_c4 +
                   (*(float *)(param_1 + 0x194) - *(float *)(param_1 + 0x188))) * 0.017453292;
        FUN_00423c90(local_80,&local_f4);
        pfVar5 = (float *)FUN_00417920(local_40,local_80);
        pfVar8 = local_80;
        for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
          *pfVar8 = *pfVar5;
          pfVar5 = pfVar5 + 1;
          pfVar8 = pfVar8 + 1;
        }
        FUN_004146c0(local_40);
        local_f4 = (*(float *)(param_1 + 0x184) * local_c4 +
                   (*(float *)(param_1 + 0x194) - *(float *)(param_1 + 0x188))) * 0.017453292;
        FUN_00423c90(local_40,&local_f4);
        pfVar5 = (float *)FUN_00417920(afStack_c0,local_40);
        fStack_cc = 1.0 - local_c4;
        pfVar8 = local_40;
        for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
          *pfVar8 = *pfVar5;
          pfVar5 = pfVar5 + 1;
          pfVar8 = pfVar8 + 1;
        }
        fStack_90 = fStack_50 * local_c4 + fStack_cc * fStack_10;
        fStack_8c = fStack_4c * local_c4 + fStack_c * fStack_cc;
        uStack_84 = uStack_e8;
        fStack_88 = fStack_48 * local_c4 + fStack_cc * fStack_8;
        afStack_c0[0] = local_80[0] * local_c4 + fStack_cc * local_40[0];
        afStack_c0[1] = local_80[1] * local_c4 + local_40[1] * fStack_cc;
        afStack_c0[3] = (float)uStack_e8;
        afStack_c0[2] = local_80[2] * local_c4 + fStack_cc * local_40[2];
        fStack_b0 = fStack_70 * local_c4 + fStack_cc * fStack_30;
        fStack_ac = fStack_6c * local_c4 + fStack_2c * fStack_cc;
        fStack_a8 = fStack_68 * local_c4 + fStack_cc * fStack_28;
        fStack_d4 = fStack_cc * fStack_20;
        uStack_a4 = uStack_e8;
        fStack_d0 = fStack_1c * fStack_cc;
        fStack_cc = fStack_cc * fStack_18;
        fStack_e4 = fStack_60 * local_c4;
        fStack_e0 = fStack_5c * local_c4;
        fStack_dc = local_c4 * fStack_58;
        local_f4 = fStack_e4 + fStack_d4;
        fStack_f0 = fStack_e0 + fStack_d0;
        uStack_94 = uStack_e8;
        fStack_ec = fStack_dc + fStack_cc;
        fStack_a0 = local_f4;
        fStack_9c = fStack_f0;
        fStack_98 = fStack_ec;
        FUN_00410c90(afStack_c0);
        *(float *)(param_1 + 400) =
             *(float *)(param_1 + 0x194) + local_c4 * *(float *)(param_1 + 0x184);
      }
      pfVar5 = afStack_c0;
      pfVar8 = (float *)(param_1 + 0x18);
      for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
        *pfVar8 = *pfVar5;
        pfVar5 = pfVar5 + 1;
        pfVar8 = pfVar8 + 1;
      }
      if (*(int **)(param_1 + 0x254) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x254) + 100))((float *)(param_1 + 0x18),param_1 + 0x158);
      }
    }
  }
  else {
    local_c4 = 1.001;
LAB_00519b2b:
    if (-1 < *(int *)(param_1 + 0x168)) {
      *(undefined4 *)(param_1 + 0x168) = 0xffffffff;
      if (*(char *)(param_1 + 0x18c) == '\0') {
        pfVar5 = (float *)(param_1 + 0xd8);
      }
      else {
        *(float *)(param_1 + 400) = *(float *)(param_1 + 0x194) + *(float *)(param_1 + 0x184);
        FUN_004146c0(local_80);
        local_f4 = ((*(float *)(param_1 + 0x194) - *(float *)(param_1 + 0x188)) +
                   *(float *)(param_1 + 0x184)) * 0.017453292;
        FUN_00423c90(local_80,&local_f4);
        pfVar5 = (float *)FUN_00417920(local_40,local_80);
        fVar1 = *(float *)(param_1 + 0x188);
        fVar2 = *(float *)(param_1 + 0x184);
        pfVar8 = local_80;
        for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
          *pfVar8 = *pfVar5;
          pfVar5 = pfVar5 + 1;
          pfVar8 = pfVar8 + 1;
        }
        *(float *)(param_1 + 0x188) = fVar1 + fVar2;
        pfVar5 = local_80;
      }
      pfVar8 = (float *)(param_1 + 0x18);
      pfVar7 = pfVar8;
      for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
        *pfVar7 = *pfVar5;
        pfVar5 = pfVar5 + 1;
        pfVar7 = pfVar7 + 1;
      }
      FUN_00410c90(pfVar8);
      (**(code **)(**(int **)(param_1 + 0x254) + 100))(pfVar8,param_1 + 0x158);
      bVar3 = true;
      goto LAB_00519c1a;
    }
  }
  *(float *)(param_1 + 0x180) = local_c4;
LAB_0051a27a:
  iVar6 = *(int *)(param_1 + 0x254);
  if (iVar6 != 0) {
    if (*(int *)(iVar6 + 0x160) != 0) {
      *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(iVar6 + 0x88);
      *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(iVar6 + 0x8c);
      *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(iVar6 + 0x90);
      *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(iVar6 + 0x94);
    }
    if ((iVar6 != 0) && (-1 < *(int *)(param_1 + 0x290))) {
      FUN_00450890(param_1 + 0x290,iVar6 + 0x88);
    }
  }
  uVar4 = _DAT_00dd1088;
  if (bVar3) {
    DAT_00dd1080 = *(int *)(param_1 + 8);
    _DAT_00dd1084 = DAT_00dd1080 >> 0x1f;
    FUN_0051c2e0(0xffffffd2);
    uVar4 = _DAT_00dd1088;
  }
  _DAT_00dd108c = (undefined4)((ulonglong)uVar4 >> 0x20);
  _DAT_00dd1088 = (undefined4)uVar4;
  return;
}

