// rglScene::get_lighting_at_point(rglVec3, rglVec3, rglVec3&, rglVec3&, int, float)  macOS 0x100902534

void FUN_100902534(undefined8 param_1,undefined8 param_2,undefined8 param_3,float param_4,
                  float param_5,long param_6,float *param_7,float *param_8,uint param_9)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  long *plVar5;
  long *plVar6;
  float fVar7;
  float fVar8;
  undefined8 in_XMM0_Qb;
  float fVar9;
  undefined4 uVar10;
  undefined4 in_XMM1_Dc;
  undefined4 in_XMM1_Dd;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined8 local_78;
  undefined8 local_70;
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  undefined8 local_40;
  float local_38;
  float local_34;
  
  uVar10 = (undefined4)((ulong)param_2 >> 0x20);
  fVar9 = (float)param_2;
  fVar8 = (float)((ulong)param_1 >> 0x20);
  fVar7 = (float)param_1;
  param_7[0] = 0.0;
  param_7[1] = 0.0;
  param_7[2] = 0.0;
  param_8[0] = 0.0;
  param_8[1] = 0.0;
  param_8[2] = 0.0;
  plVar6 = *(long **)(param_6 + 0x140);
  plVar5 = *(long **)(param_6 + 0x148);
  local_38 = param_5;
  if (plVar6 < plVar5) {
    do {
      piVar4 = (int *)*plVar6;
      iVar3 = *piVar4;
      if (((param_9 & 2) == 0) || (iVar3 != 2)) {
        if ((param_9 & 4) == 0) {
          if (iVar3 == 2) {
LAB_10090265b:
            local_68 = (float)*(undefined8 *)(piVar4 + 0x11);
            fVar13 = (float)((ulong)*(undefined8 *)(piVar4 + 0x11) >> 0x20);
            fStack_60 = 0.0;
            fStack_5c = 0.0;
            local_58 = (float)*(undefined8 *)(piVar4 + 0x13);
            uStack_54 = (undefined4)((ulong)*(undefined8 *)(piVar4 + 0x13) >> 0x20);
            uStack_50 = 0;
            uStack_4c = 0;
            bVar2 = true;
            fVar15 = 1000.0;
            local_34 = local_38;
          }
          else {
            fVar11 = fVar7 - (float)*(undefined8 *)(piVar4 + 9);
            fVar12 = fVar8 - (float)((ulong)*(undefined8 *)(piVar4 + 9) >> 0x20);
            fVar14 = fVar9 - (float)piVar4[0xb];
            fVar15 = SQRT(fVar14 * fVar14 + fVar12 * fVar12 + fVar11 * fVar11);
            local_58 = 0.0;
            local_68 = 0.0;
            fVar13 = 1.0;
            fStack_60 = 0.0;
            fStack_5c = 0.0;
            uStack_54 = 0;
            uStack_50 = 0;
            uStack_4c = 0;
            if (1e-10 < fVar15) {
              local_58 = 1.0 / fVar15;
              local_68 = fVar11 * local_58;
              fVar13 = fVar12 * local_58;
              fStack_60 = ((float)in_XMM0_Qb - 0.0) * 0.0;
              fStack_5c = ((float)((ulong)in_XMM0_Qb >> 0x20) - 0.0) * 0.0;
              local_58 = fVar14 * local_58;
              uStack_54 = uVar10;
              uStack_50 = in_XMM1_Dc;
              uStack_4c = in_XMM1_Dd;
            }
            bVar2 = false;
            local_34 = 1.0;
          }
          fVar11 = (-((float)((ulong)param_3 >> 0x20) * fVar13) - (float)param_3 * local_68) -
                   param_4 * local_58;
          if ((0.0 < fVar11) && ((bVar2 || (fVar15 < (float)piVar4[0x15])))) {
            local_48 = *(undefined8 *)(piVar4 + 9);
            local_40 = *(undefined8 *)(piVar4 + 0xb);
            piVar4 = (int *)*plVar6;
            if (*piVar4 == 2) {
              local_40 = CONCAT44(uVar10,fVar9 - fVar15 * local_58);
              local_48 = CONCAT44(fVar8 - fVar15 * fVar13,fVar7 - fVar15 * local_68);
              piVar4 = (int *)*plVar6;
              if (*piVar4 != 2) goto LAB_100902721;
            }
            else {
LAB_100902721:
              local_34 = local_34 * (1.0 / (fVar15 * fVar15));
            }
            if ((param_9 & 1) == 0) {
              local_70 = CONCAT44(uVar10,fVar9 - local_58 * 0.05);
              local_78 = CONCAT44(fVar8 - fVar13 * 0.05,fVar7 - local_68 * 0.05);
              fStack_64 = fVar13;
              iVar3 = FUN_1008ffb32(0x43160000,param_6,&local_78,&local_48,0);
              if (iVar3 != 0) {
                piVar4 = (int *)*plVar6;
                goto LAB_1009027cf;
              }
            }
            else {
LAB_1009027cf:
              if ((piVar4[0x1b] & 1U) != 0) {
                local_34 = local_34 * 0.5;
              }
              fVar14 = fVar11 * 0.9 + 0.1;
              fVar12 = fVar14 * local_34;
              fVar15 = (float)piVar4[2];
              fVar11 = (float)piVar4[3];
              *param_8 = (float)piVar4[1] * fVar12 + *param_8;
              param_8[1] = fVar15 * fVar12 + param_8[1];
              param_8[2] = fVar12 * fVar11 + param_8[2];
              lVar1 = *plVar6;
              fVar15 = *(float *)(lVar1 + 4) + *(float *)(lVar1 + 8) + *(float *)(lVar1 + 0xc);
              *param_7 = local_68 * local_34 * fVar14 * 0.33 * fVar15 + *param_7;
              param_7[1] = fVar13 * local_34 * fVar14 * 0.33 * fVar15 + param_7[1];
              param_7[2] = fVar15 * local_58 * local_34 * fVar14 * 0.33 + param_7[2];
            }
            plVar5 = *(long **)(param_6 + 0x148);
          }
        }
        else if (iVar3 == 2) goto LAB_10090265b;
      }
      plVar6 = plVar6 + 1;
    } while (plVar6 < plVar5);
  }
  fVar7 = *param_7;
  fVar8 = (float)*(undefined8 *)(param_7 + 1);
  fVar9 = (float)((ulong)*(undefined8 *)(param_7 + 1) >> 0x20);
  fVar13 = SQRT(fVar9 * fVar9 + fVar7 * fVar7 + fVar8 * fVar8);
  if (fVar13 <= 1e-10) {
    param_7[0] = 0.0;
    param_7[1] = 1.0;
    fVar9 = 0.0;
  }
  else {
    fVar13 = 1.0 / fVar13;
    *param_7 = fVar7 * fVar13;
    param_7[1] = fVar8 * fVar13;
    fVar9 = fVar9 * fVar13;
  }
  param_7[2] = fVar9;
  return;
}

