// Game::update_opacities(float)  Windows 0x591770

void __thiscall FUN_00591770(int param_1,float param_2)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
  undefined4 uVar8;
  float *pfVar9;
  undefined8 uStack_18;
  uint uStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  uVar3 = *(uint *)(param_1 + 0x6cc);
  if (*(uint *)(param_1 + 0x140c4) <= uVar3) {
    FUN_00455da0("Hash vector failed at index %d",uVar3);
  }
  uVar3 = FUN_004a1f70(uVar3);
  *(undefined4 *)
   (*(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar3 >> 4) * 4) + 0x1ec + (uVar3 & 0xf) * 0x5d28)
       = 1;
  uVar3 = *(uint *)(param_1 + 0x6cc);
  if (*(uint *)(param_1 + 0x140c4) <= uVar3) {
    FUN_00455da0("Hash vector failed at index %d",uVar3);
  }
  FUN_004a1f70(uVar3);
  fVar7 = (float10)FUN_0055c0a0();
  fVar1 = (float)fVar7;
  uStack_10 = FUN_004e05b0();
  if (uStack_10 < *(uint *)(param_1 + 0x140c4)) {
    do {
      uVar3 = uStack_10;
      if (*(uint *)(param_1 + 0x140c4) <= uStack_10) {
        FUN_00455da0("Hash vector failed at index %d",uStack_10);
      }
      uVar4 = FUN_004a1f70(uVar3);
      iVar5 = (uVar4 & 0xf) * 0x5d28 + *(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar4 >> 4) * 4)
      ;
      if (uVar3 == *(uint *)(param_1 + 0x6cc)) {
        pfVar9 = (float *)&uStack_18;
        uStack_18 = (double)CONCAT44(uStack_18._4_4_,0x3f800000);
LAB_00591b1d:
        FUN_00445140(pfVar9);
      }
      else if (((*(int *)(iVar5 + 0x274) < 0) && ((*(uint *)(iVar5 + 0x238) & 0x1000100) == 0)) &&
              (*(int *)(iVar5 + 0x5378) != 0)) {
        uStack_18 = (double)((ulonglong)uStack_18._4_4_ << 0x20);
        if (*(char *)(param_1 + 0x6e9) == '\0') {
          iVar6 = FUN_004a6120(*(uint *)(param_1 + 0x6cc));
          fStack_8 = *(float *)(iVar5 + 0x130) - *(float *)(iVar6 + 0x130);
          fStack_4 = *(float *)(iVar5 + 0x134) - *(float *)(iVar6 + 0x134);
          uStack_18._0_4_ = fStack_8 * fStack_8 + fStack_4 * fStack_4;
          fVar7 = (float10)FUN_00623ff0();
          uStack_18 = (double)CONCAT44(uStack_18._4_4_,(float)fVar7);
        }
        if ((*(uint *)(iVar5 + 0x238) & 0x4000) == 0) {
          fStack_c = (float)(uint)(*(char *)(param_1 + 0x6e9) != '\0');
          if ((float)uStack_18 <= fVar1) {
            uStack_18 = (double)(float)uStack_18;
            fVar7 = (float10)FUN_0055a0f0();
            if ((float10)uStack_18 <= fVar7 * (float10)fVar1) {
              DAT_00dd10c0 = 1;
              DAT_00dd10c4 = 0;
              FUN_00488650(0x1d,*(undefined4 *)(param_1 + 0x6cc),uVar3);
              if (DAT_00dd10c0 != 0 || DAT_00dd10c4 != 0) {
                fVar2 = param_2 * 30.0 + *(float *)(iVar5 + 0x1e8);
                uStack_18 = (double)CONCAT44(uStack_18._4_4_,fVar2);
                *(float *)(iVar5 + 0x1e8) = fVar2;
                if ((1.0 < fVar2) || (fVar2 < -100.0)) {
                  *(undefined4 *)(iVar5 + 0x1e8) = 0x3f800000;
                }
                if (*(int *)(iVar5 + 0x1ec) != 0) goto LAB_00591ac0;
                *(undefined4 *)(iVar5 + 0x1ec) = 1;
                uVar8 = 0x10;
                goto LAB_00591ab9;
              }
            }
          }
          if (fStack_c == 0.0) {
            fStack_c = *(float *)(iVar5 + 0x1e8) - param_2 * 5.0;
            *(float *)(iVar5 + 0x1e8) = fStack_c;
            if ((fStack_c < 0.0) || (fStack_c < -100.0)) {
              *(undefined4 *)(iVar5 + 0x1e8) = 0;
            }
            if (*(int *)(iVar5 + 0x1ec) != 0) {
              *(undefined4 *)(iVar5 + 0x1ec) = 0;
              goto LAB_00591ab6;
            }
          }
        }
        else {
          *(undefined4 *)(iVar5 + 0x1e8) = 0x3f800000;
          if ((fVar1 * 0.5 < (float)uStack_18) || (*(int *)(iVar5 + 0x1ec) != 0)) {
            if (((float)uStack_18 <= fVar1 + fVar1) || (*(int *)(iVar5 + 0x1ec) == 0))
            goto LAB_00591ac0;
            *(undefined4 *)(iVar5 + 0x1ec) = 0;
            *(undefined1 *)(iVar5 + 0x260) = 1;
LAB_00591ab6:
            uVar8 = 0x11;
          }
          else {
            *(undefined4 *)(iVar5 + 0x1ec) = 1;
            *(undefined1 *)(iVar5 + 0x260) = 1;
            uVar8 = 0x10;
          }
LAB_00591ab9:
          FUN_00488650(uVar8,uVar3,0);
        }
LAB_00591ac0:
        if (*(char *)(param_1 + 0x6e9) == '\0') {
          if (0.01 <= *(float *)(iVar5 + 0x1e8)) {
            pfVar9 = &fStack_c;
            fStack_c = 1.0;
          }
          else {
            pfVar9 = &fStack_c;
            fStack_c = 0.0;
          }
        }
        else {
          pfVar9 = &fStack_c;
          *(undefined4 *)(iVar5 + 0x1e8) = 0x3f800000;
          *(undefined4 *)(iVar5 + 0x1ec) = 1;
          fStack_c = 0.0;
        }
        goto LAB_00591b1d;
      }
      FUN_004e0530(&uStack_10);
    } while (uStack_10 < *(uint *)(param_1 + 0x140c4));
  }
  iVar5 = *(int *)(param_1 + 0x7b4);
  uVar3 = 0;
  if (0 < iVar5) {
    do {
      if (*(int *)(*(int *)(*(int *)(param_1 + 2000) + (uVar3 >> 4) * 4) + 4 + (uVar3 & 0xf) * 0x118
                  ) != 0) break;
      uVar3 = uVar3 + 1;
    } while ((int)uVar3 < iVar5);
  }
  if ((int)uVar3 < iVar5) {
    do {
      iVar5 = (uVar3 & 0xf) * 0x118 + *(int *)(*(int *)(param_1 + 2000) + (uVar3 >> 4) * 4);
      if (*(char *)(param_1 + 0x6e9) == '\0') {
        uVar4 = *(uint *)(param_1 + 0x6cc);
        if (*(uint *)(param_1 + 0x140c4) <= uVar4) {
          FUN_00455da0("Hash vector failed at index %d",uVar4);
        }
        uVar4 = FUN_004a1f70(uVar4);
        pfVar9 = (float *)(*(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar4 >> 4) * 4) + 0x130 +
                          (uVar4 & 0xf) * 0x5d28);
        fStack_8 = *(float *)(iVar5 + 0xa4) - *pfVar9;
        fStack_4 = *(float *)(iVar5 + 0xa8) - pfVar9[1];
        fStack_c = fStack_4 * fStack_4 + fStack_8 * fStack_8;
        fVar7 = (float10)FUN_00623ff0();
        if (fVar1 < (float)fVar7) {
          fStack_c = *(float *)(iVar5 + 0xc4) - param_2 * 5.0;
          *(float *)(iVar5 + 0xc4) = fStack_c;
          uVar8 = 0;
          if (0.0 <= fStack_c) goto LAB_00591c7d;
        }
        else {
          fStack_c = param_2 * 30.0 + *(float *)(iVar5 + 0xc4);
          *(float *)(iVar5 + 0xc4) = fStack_c;
          uVar8 = 0x3f800000;
          if (fStack_c <= 1.0) {
LAB_00591c7d:
            if (-100.0 <= fStack_c) goto LAB_00591c8e;
          }
        }
        *(undefined4 *)(iVar5 + 0xc4) = uVar8;
      }
      else {
        *(undefined4 *)(iVar5 + 0xc4) = 0x3f800000;
      }
LAB_00591c8e:
      iVar5 = *(int *)(param_1 + 0x7b4);
      uVar3 = uVar3 + 1;
      if (iVar5 <= (int)uVar3) {
        return;
      }
      do {
        if (*(int *)(*(int *)(*(int *)(param_1 + 2000) + (uVar3 >> 4) * 4) + 4 +
                    (uVar3 & 0xf) * 0x118) != 0) break;
        uVar3 = uVar3 + 1;
      } while ((int)uVar3 < iVar5);
    } while ((int)uVar3 < iVar5);
  }
  return;
}

