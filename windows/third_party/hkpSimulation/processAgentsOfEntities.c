// hkpSimulation::processAgentsOfEntities(hkpEntity**, int, hkpProcessCollisionInput const&, void (hkpSimulation::*)(hkpAgentNnEntry*, hkpProcessCollisionInput const&, hkpProcessCollisionOutput&), hkpSimulation::FindContacts)  Windows 0x6bb670

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall
FUN_006bb670(float param_1,int param_2,int param_3,int param_4,code *param_5,int param_6)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float fVar7;
  int iVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  undefined4 uStack_325c;
  float fStack_3240;
  float fStack_323c;
  float fStack_3238;
  float fStack_3234;
  float fStack_3230;
  float fStack_322c;
  float fStack_3228;
  undefined4 uStack_3224;
  int local_3214;
  int local_3210;
  float local_320c;
  float local_3208;
  float local_3204;
  float fStack_3200;
  float fStack_31f0;
  float fStack_31ec;
  float fStack_31e8;
  undefined4 uStack_31d8;
  int local_31d4;
  float fStack_31d0;
  undefined4 uStack_31cc;
  undefined4 uStack_31c8;
  undefined4 uStack_31c4;
  undefined4 uStack_31b8;
  undefined4 uStack_31b4;
  undefined4 uStack_31b0;
  undefined4 uStack_31ac;
  undefined4 uStack_31a8;
  undefined4 uStack_31a4;
  undefined4 uStack_3198;
  undefined4 uStack_3194;
  undefined4 uStack_3190;
  undefined4 uStack_318c;
  undefined4 uStack_3188;
  undefined4 uStack_3184;
  undefined4 uStack_3174;
  undefined4 uStack_3170;
  undefined4 uStack_316c;
  float fStack_3168;
  float fStack_3164;
  float fStack_3160;
  float fStack_315c;
  float fStack_3158;
  float fStack_314c;
  float fStack_3148;
  float afStack_3144 [2];
  undefined1 auStack_313c [12];
  undefined4 uStack_3130;
  undefined4 uStack_312c;
  undefined4 uStack_3128;
  undefined4 uStack_3124;
  float fStack_3120;
  undefined4 uStack_311c;
  undefined4 uStack_3118;
  undefined4 uStack_3114;
  undefined4 uStack_3110;
  undefined4 uStack_310c;
  undefined4 uStack_3108;
  undefined4 uStack_3104;
  undefined4 uStack_3100;
  undefined4 uStack_30fc;
  undefined4 uStack_30f8;
  undefined4 uStack_30f4;
  undefined4 uStack_30f0;
  undefined4 uStack_30ec;
  float fStack_30e8;
  float fStack_30e4;
  undefined1 auStack_30dc [20];
  undefined1 auStack_30c8 [8];
  undefined1 auStack_30c0 [8];
  undefined1 auStack_30b8 [8];
  undefined1 auStack_30b0 [4];
  undefined1 auStack_30ac [12];
  float *local_30a0;
  undefined4 local_309c;
  float fStack_3090;
  float fStack_308c;
  float fStack_3088;
  float fStack_3080;
  float fStack_307c;
  float fStack_3078;
  undefined4 uStack_3074;
  undefined4 local_70;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 uStack_14;
  
  uStack_14 = 0x6bb680;
  FUN_00655a70(param_3);
  local_70 = 0x7f7fffee;
  local_50 = 0;
  local_4c = 0;
  local_309c = 0;
  local_320c = 0.0;
  local_3208 = 0.0;
  local_3204 = -0.0;
  local_3210 = 0;
  fVar7 = local_3204;
  if (0 < param_3) {
    do {
      iVar6 = *(int *)(param_2 + local_3210 * 4);
      FUN_006555a0(iVar6 + 0x10,0);
      FUN_0072a1f0(&local_320c);
      local_3214 = 0;
      if (0 < (int)local_3208) {
        do {
          pfVar2 = (float *)((int)local_320c + local_3214 * 8);
          iVar8 = FUN_00655620(*(undefined4 *)((int)local_320c + 4 + local_3214 * 8));
          if (local_31d4 < iVar8) {
            fVar7 = *pfVar2;
            iVar8 = (int)*(char *)(*(int *)((int)fVar7 + 0x10) + 0x10) + *(int *)((int)fVar7 + 0x10)
            ;
            if (*(char *)(iVar8 + 0xe8) == '\x05') {
              local_309c = *(undefined4 *)
                            (*(char *)(*(int *)((int)fVar7 + 0x14) + 0x10) + 200 +
                            *(int *)((int)fVar7 + 0x14));
            }
            else {
              local_309c = *(undefined4 *)(iVar8 + 200);
            }
            FUN_007187d0(fVar7,param_4);
            (*param_5)(fVar7,param_4,&local_30a0);
            if ((param_6 == 1) && (local_30a0 != &fStack_3090)) {
              uStack_312c = *(undefined4 *)(iVar6 + 0x164);
              uStack_3130 = *(undefined4 *)(iVar6 + 0x160);
              uStack_3128 = *(undefined4 *)(iVar6 + 0x168);
              pfVar1 = (float *)(iVar6 + 0xf0);
              fStack_31d0 = *pfVar1;
              uStack_3124 = *(undefined4 *)(iVar6 + 0x16c);
              uStack_31cc = *(undefined4 *)(iVar6 + 0xf4);
              uStack_31c4 = *(undefined4 *)(iVar6 + 0xfc);
              uStack_31b0 = *(undefined4 *)(iVar6 + 0x100);
              uStack_31c8 = *(undefined4 *)(iVar6 + 0xf8);
              uStack_31ac = *(undefined4 *)(iVar6 + 0x104);
              uStack_31a8 = *(undefined4 *)(iVar6 + 0x108);
              uStack_31a4 = *(undefined4 *)(iVar6 + 0x10c);
              uStack_3190 = *(undefined4 *)(iVar6 + 0x110);
              uStack_318c = *(undefined4 *)(iVar6 + 0x114);
              uStack_3188 = *(undefined4 *)(iVar6 + 0x118);
              uStack_3184 = *(undefined4 *)(iVar6 + 0x11c);
              uStack_3170 = *(undefined4 *)(iVar6 + 0x120);
              uStack_316c = *(undefined4 *)(iVar6 + 0x124);
              fStack_3168 = *(float *)(iVar6 + 0x128);
              fStack_3164 = *(float *)(iVar6 + 300);
              fStack_3230 = fStack_3080;
              fStack_322c = fStack_307c;
              fStack_3228 = fStack_3078;
              uStack_3224 = uStack_3074;
              if (*(int *)((int)*pfVar2 + 0x10) != iVar6 + 0x10) {
                fStack_3230 = -fStack_3080;
                fStack_322c = -fStack_307c;
                fStack_3228 = -fStack_3078;
              }
              fStack_31f0 = *(float *)(iVar6 + 0x140) - fStack_3090;
              fStack_31ec = *(float *)(iVar6 + 0x144) - fStack_308c;
              fStack_31e8 = *(float *)(iVar6 + 0x148) - fStack_3088;
              fStack_3240 = fStack_322c * fStack_31e8 - fStack_3228 * fStack_31ec;
              fStack_323c = fStack_31f0 * fStack_3228 - fStack_3230 * fStack_31e8;
              fStack_3238 = fStack_31ec * fStack_3230 - fStack_322c * fStack_31f0;
              fStack_3234 = 0.0;
              fStack_3120 = fStack_31d0;
              uStack_311c = uStack_31cc;
              uStack_3118 = uStack_31c8;
              uStack_3114 = uStack_31c4;
              uStack_3110 = uStack_31b0;
              uStack_310c = uStack_31ac;
              uStack_3108 = uStack_31a8;
              uStack_3104 = uStack_31a4;
              uStack_3100 = uStack_3190;
              uStack_30fc = uStack_318c;
              uStack_30f8 = uStack_3188;
              uStack_30f4 = uStack_3184;
              uStack_30f0 = uStack_3170;
              uStack_30ec = uStack_316c;
              fStack_30e8 = fStack_3168;
              fStack_30e4 = fStack_3164;
              fVar9 = (float10)FUN_00623ff0();
              fVar3 = fStack_31e8 * fStack_3228 +
                      fStack_31ec * fStack_322c + fStack_31f0 * fStack_3230;
              fVar10 = (float10)FUN_00623ff0();
              fVar4 = fVar3 / (float)fVar10;
              if ((1e-05 < (float)fVar9) && (fVar4 < 0.9999)) {
                uStack_3174 = *(undefined4 *)(param_4 + 4);
                iVar8 = *(int *)(param_4 + 0x60);
                fVar5 = *(float *)(param_4 + 4) * 20.0;
                *(float *)(param_4 + 4) = fVar5;
                uStack_3194 = *(undefined4 *)(iVar8 + 4);
                uStack_31b4 = *(undefined4 *)(iVar8 + 8);
                *(float *)(iVar8 + 4) = fVar5;
                *(float *)(*(int *)(param_4 + 0x60) + 8) = fVar5;
                fVar3 = (fVar3 - fVar5 * 0.05) / (float)fVar10;
                fVar5 = 0.0;
                if (0.0 < fVar3) {
                  fVar5 = fVar3;
                }
                fVar10 = (float10)FUN_006ba6b0(fVar4);
                fVar11 = (float10)FUN_006ba6b0(fVar5);
                fVar3 = 1.0 / (float)fVar9;
                fStack_3240 = fVar3 * fStack_3240;
                fStack_323c = fStack_323c * fVar3;
                fStack_3238 = fStack_3238 * fVar3;
                fStack_3234 = fVar3 * fStack_3234;
                FUN_00653580(&fStack_3240,(float)((float10)(float)fVar10 - fVar11));
                FUN_006533f0(auStack_30c0,iVar6 + 0x160);
                FUN_006484d0(auStack_30b0);
                fVar3 = *(float *)(iVar6 + 0x170);
                fVar4 = *(float *)(iVar6 + 0x174);
                fVar5 = *(float *)(iVar6 + 0x178);
                fStack_3160 = fVar4 * *(float *)(iVar6 + 0x100) + fVar3 * *pfVar1 +
                              fVar5 * *(float *)(iVar6 + 0x110);
                fStack_315c = *(float *)(iVar6 + 0x114) * fVar5 +
                              *(float *)(iVar6 + 0xf4) * fVar3 + *(float *)(iVar6 + 0x104) * fVar4;
                fStack_3158 = fVar5 * *(float *)(iVar6 + 0x118) +
                              *(float *)(iVar6 + 0x108) * fVar4 + *(float *)(iVar6 + 0xf8) * fVar3;
                *(float *)(iVar6 + 0x120) = *(float *)(iVar6 + 0x140) - fStack_3160;
                *(float *)(iVar6 + 0x124) = *(float *)(iVar6 + 0x144) - fStack_315c;
                *(float *)(iVar6 + 0x128) = *(float *)(iVar6 + 0x148) - fStack_3158;
                *(float *)(iVar6 + 300) = *(float *)(iVar6 + 0x14c) - 0.0;
                FUN_007187d0(fVar7,param_4);
                (*param_5)(fVar7,param_4,&local_30a0);
                local_320c = fStack_3234 * fVar7 - fStack_3238 * param_1;
                local_3208 = fStack_323c * param_1 - fVar5 * fStack_3234;
                local_3204 = fVar5 * fStack_3238 - fStack_323c * fVar7;
                fVar7 = 0.0;
                if (local_3204 * local_3204 + local_320c * local_320c + local_3208 * local_3208 !=
                    0.0) {
                  fVar9 = (float10)FUN_00623ff0();
                  fVar7 = 1.0 / (float)fVar9;
                }
                local_320c = fVar7 * local_320c;
                local_3208 = local_3208 * fVar7;
                local_3204 = local_3204 * fVar7;
                fStack_3200 = fVar7 * 0.0;
                FUN_00653580(&local_320c,uStack_325c);
                FUN_006533f0(auStack_30dc,auStack_313c);
                FUN_006484d0(&uStack_30ec);
                fVar7 = *(float *)(iVar6 + 0x170);
                fVar3 = *(float *)(iVar6 + 0x174);
                fVar5 = *(float *)(iVar6 + 0x178);
                fStack_314c = fVar3 * *(float *)(iVar6 + 0x100) + fVar7 * *pfVar1 +
                              fVar5 * *(float *)(iVar6 + 0x110);
                fStack_3148 = *(float *)(iVar6 + 0x114) * fVar5 +
                              *(float *)(iVar6 + 0xf4) * fVar7 + *(float *)(iVar6 + 0x104) * fVar3;
                afStack_3144[0] =
                     fVar5 * *(float *)(iVar6 + 0x118) +
                     *(float *)(iVar6 + 0x108) * fVar3 + *(float *)(iVar6 + 0xf8) * fVar7;
                *(float *)(iVar6 + 0x120) = *(float *)(iVar6 + 0x140) - fStack_314c;
                *(float *)(iVar6 + 0x124) = *(float *)(iVar6 + 0x144) - fStack_3148;
                *(float *)(iVar6 + 0x128) = *(float *)(iVar6 + 0x148) - afStack_3144[0];
                *(float *)(iVar6 + 300) = *(float *)(iVar6 + 0x14c) - 0.0;
                FUN_007187d0(fVar4,param_4);
                (*param_5)(fVar4,param_4,auStack_30ac);
                FUN_006ba710(&fStack_30e8,&fStack_3148);
                FUN_006484d0(&uStack_30f8);
                fVar3 = *(float *)(iVar6 + 0x170);
                fVar4 = *(float *)(iVar6 + 0x174);
                fVar5 = *(float *)(iVar6 + 0x178);
                fStack_3168 = fVar4 * *(float *)(iVar6 + 0x100) + fVar3 * *pfVar1 +
                              fVar5 * *(float *)(iVar6 + 0x110);
                fStack_3164 = *(float *)(iVar6 + 0x114) * fVar5 +
                              *(float *)(iVar6 + 0xf4) * fVar3 + *(float *)(iVar6 + 0x104) * fVar4;
                fStack_3160 = fVar5 * *(float *)(iVar6 + 0x118) +
                              *(float *)(iVar6 + 0x108) * fVar4 + *(float *)(iVar6 + 0xf8) * fVar3;
                *(float *)(iVar6 + 0x120) = *(float *)(iVar6 + 0x140) - fStack_3168;
                *(float *)(iVar6 + 0x124) = *(float *)(iVar6 + 0x144) - fStack_3164;
                *(float *)(iVar6 + 0x128) = *(float *)(iVar6 + 0x148) - fStack_3160;
                *(float *)(iVar6 + 300) = *(float *)(iVar6 + 0x14c) - 0.0;
                FUN_007187d0(fVar7,param_4);
                (*param_5)(fVar7,param_4,auStack_30b8);
                *(undefined4 *)(param_4 + 4) = uStack_3198;
                *(undefined4 *)(*(int *)(param_4 + 0x60) + 4) = uStack_31b8;
                *(undefined4 *)(*(int *)(param_4 + 0x60) + 8) = uStack_31d8;
                (**(code **)(*(int *)(iVar6 + 0xe0) + 0x3c))(afStack_3144);
                FUN_007187d0(fVar7,param_4);
                (*param_5)(fVar7,param_4,auStack_30c8);
              }
            }
            fVar7 = local_3204;
            if (*(int *)(DAT_02dad1f0 + 4) == 1) goto joined_r0x006bc0dd;
          }
          local_3214 = local_3214 + 1;
        } while (local_3214 < (int)local_3208);
      }
      local_3210 = local_3210 + 1;
      fVar7 = local_3204;
    } while (local_3210 < param_3);
  }
joined_r0x006bc0dd:
  local_3204 = fVar7;
  if (-1 < (int)fVar7) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(local_320c,(int)fVar7 * 8,0x18);
  }
  FUN_00655b10();
  return;
}

