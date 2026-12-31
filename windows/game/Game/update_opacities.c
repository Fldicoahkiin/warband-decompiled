// Game::update_opacities(float)  Windows 0x591770

void __thiscall FUN_00591770(int param_1,undefined4 param_2,undefined4 param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  float10 fVar8;
  undefined4 uVar9;
  float *pfVar10;
  undefined8 uStack_10;
  uint uStack_8;
  float fStack_4;
  
  uVar4 = *(uint *)(param_1 + 0x6cc);
  if (*(uint *)(param_1 + 0x140c4) <= uVar4) {
    FUN_00455da0("Hash vector failed at index %d",(char)uVar4);
  }
  uVar4 = FUN_004a1f70(uVar4);
  *(undefined4 *)
   (*(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar4 >> 4) * 4) + 0x1ec + (uVar4 & 0xf) * 0x5d28)
       = 1;
  uVar4 = *(uint *)(param_1 + 0x6cc);
  if (*(uint *)(param_1 + 0x140c4) <= uVar4) {
    FUN_00455da0("Hash vector failed at index %d",(char)uVar4);
  }
  FUN_004a1f70(uVar4);
  fVar8 = (float10)FUN_0055c0a0();
  fVar1 = (float)fVar8;
  uStack_8 = FUN_004e05b0();
  if (uStack_8 < *(uint *)(param_1 + 0x140c4)) {
    do {
      uVar4 = uStack_8;
      if (*(uint *)(param_1 + 0x140c4) <= uStack_8) {
        FUN_00455da0("Hash vector failed at index %d",(char)uStack_8);
      }
      uVar5 = FUN_004a1f70(uVar4);
      iVar6 = (uVar5 & 0xf) * 0x5d28 + *(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar5 >> 4) * 4)
      ;
      if (uVar4 == *(uint *)(param_1 + 0x6cc)) {
        pfVar10 = (float *)&uStack_10;
        uStack_10 = (double)CONCAT44(uStack_10._4_4_,0x3f800000);
LAB_00591b1d:
        FUN_00445140(pfVar10);
      }
      else if (((*(int *)(iVar6 + 0x274) < 0) && ((*(uint *)(iVar6 + 0x238) & 0x1000100) == 0)) &&
              (*(int *)(iVar6 + 0x5378) != 0)) {
        uStack_10 = (double)((ulonglong)uStack_10._4_4_ << 0x20);
        if (*(char *)(param_1 + 0x6e9) == '\0') {
          iVar7 = FUN_004a6120(*(uint *)(param_1 + 0x6cc));
          fVar2 = *(float *)(iVar6 + 0x130) - *(float *)(iVar7 + 0x130);
          fVar3 = *(float *)(iVar6 + 0x134) - *(float *)(iVar7 + 0x134);
          uStack_10._0_4_ = fVar2 * fVar2 + fVar3 * fVar3;
          fVar8 = (float10)FUN_00623ff0();
          uStack_10 = (double)CONCAT44(uStack_10._4_4_,(float)fVar8);
        }
        if ((*(uint *)(iVar6 + 0x238) & 0x4000) == 0) {
          fStack_4 = (float)(uint)(*(char *)(param_1 + 0x6e9) != '\0');
          if ((float)uStack_10 <= fVar1) {
            uStack_10 = (double)(float)uStack_10;
            fVar8 = (float10)FUN_0055a0f0();
            if ((float10)uStack_10 <= fVar8 * (float10)fVar1) {
              DAT_00dd10c0 = 1;
              DAT_00dd10c4 = 0;
              FUN_00488650(0x1d,*(undefined4 *)(param_1 + 0x6cc),uVar4);
              if (DAT_00dd10c0 != 0 || DAT_00dd10c4 != 0) {
                fVar2 = param_4 * 30.0 + *(float *)(iVar6 + 0x1e8);
                uStack_10 = (double)CONCAT44(uStack_10._4_4_,fVar2);
                *(float *)(iVar6 + 0x1e8) = fVar2;
                if ((1.0 < fVar2) || (fVar2 < -100.0)) {
                  *(undefined4 *)(iVar6 + 0x1e8) = 0x3f800000;
                }
                if (*(int *)(iVar6 + 0x1ec) != 0) goto LAB_00591ac0;
                *(undefined4 *)(iVar6 + 0x1ec) = 1;
                uVar9 = 0x10;
                goto LAB_00591ab9;
              }
            }
          }
          if (fStack_4 == 0.0) {
            fStack_4 = *(float *)(iVar6 + 0x1e8) - param_4 * 5.0;
            *(float *)(iVar6 + 0x1e8) = fStack_4;
            if ((fStack_4 < 0.0) || (fStack_4 < -100.0)) {
              *(undefined4 *)(iVar6 + 0x1e8) = 0;
            }
            if (*(int *)(iVar6 + 0x1ec) != 0) {
              *(undefined4 *)(iVar6 + 0x1ec) = 0;
              goto LAB_00591ab6;
            }
          }
        }
        else {
          *(undefined4 *)(iVar6 + 0x1e8) = 0x3f800000;
          if ((fVar1 * 0.5 < (float)uStack_10) || (*(int *)(iVar6 + 0x1ec) != 0)) {
            if (((float)uStack_10 <= fVar1 + fVar1) || (*(int *)(iVar6 + 0x1ec) == 0))
            goto LAB_00591ac0;
            *(undefined4 *)(iVar6 + 0x1ec) = 0;
            *(undefined1 *)(iVar6 + 0x260) = 1;
LAB_00591ab6:
            uVar9 = 0x11;
          }
          else {
            *(undefined4 *)(iVar6 + 0x1ec) = 1;
            *(undefined1 *)(iVar6 + 0x260) = 1;
            uVar9 = 0x10;
          }
LAB_00591ab9:
          FUN_00488650(uVar9,uVar4,0);
        }
LAB_00591ac0:
        if (*(char *)(param_1 + 0x6e9) == '\0') {
          if (0.01 <= *(float *)(iVar6 + 0x1e8)) {
            pfVar10 = &fStack_4;
            fStack_4 = 1.0;
          }
          else {
            pfVar10 = &fStack_4;
            fStack_4 = 0.0;
          }
        }
        else {
          pfVar10 = &fStack_4;
          *(undefined4 *)(iVar6 + 0x1e8) = 0x3f800000;
          *(undefined4 *)(iVar6 + 0x1ec) = 1;
          fStack_4 = 0.0;
        }
        goto LAB_00591b1d;
      }
      FUN_004e0530(&uStack_8);
    } while (uStack_8 < *(uint *)(param_1 + 0x140c4));
  }
  iVar6 = *(int *)(param_1 + 0x7b4);
  uVar4 = 0;
  if (0 < iVar6) {
    do {
      if (*(int *)(*(int *)(*(int *)(param_1 + 2000) + (uVar4 >> 4) * 4) + 4 + (uVar4 & 0xf) * 0x118
                  ) != 0) break;
      uVar4 = uVar4 + 1;
    } while ((int)uVar4 < iVar6);
  }
  if ((int)uVar4 < iVar6) {
    do {
      iVar6 = (uVar4 & 0xf) * 0x118 + *(int *)(*(int *)(param_1 + 2000) + (uVar4 >> 4) * 4);
      if (*(char *)(param_1 + 0x6e9) == '\0') {
        uVar5 = *(uint *)(param_1 + 0x6cc);
        if (*(uint *)(param_1 + 0x140c4) <= uVar5) {
          FUN_00455da0("Hash vector failed at index %d",(char)uVar5);
        }
        uVar5 = FUN_004a1f70(uVar5);
        pfVar10 = (float *)(*(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar5 >> 4) * 4) + 0x130 +
                           (uVar5 & 0xf) * 0x5d28);
        fVar2 = *(float *)(iVar6 + 0xa4) - *pfVar10;
        fVar3 = *(float *)(iVar6 + 0xa8) - pfVar10[1];
        fStack_4 = fVar3 * fVar3 + fVar2 * fVar2;
        fVar8 = (float10)FUN_00623ff0();
        if (fVar1 < (float)fVar8) {
          fStack_4 = *(float *)(iVar6 + 0xc4) - param_4 * 5.0;
          *(float *)(iVar6 + 0xc4) = fStack_4;
          uVar9 = 0;
          if (0.0 <= fStack_4) goto LAB_00591c7d;
        }
        else {
          fStack_4 = param_4 * 30.0 + *(float *)(iVar6 + 0xc4);
          *(float *)(iVar6 + 0xc4) = fStack_4;
          uVar9 = 0x3f800000;
          if (fStack_4 <= 1.0) {
LAB_00591c7d:
            if (-100.0 <= fStack_4) goto LAB_00591c8e;
          }
        }
        *(undefined4 *)(iVar6 + 0xc4) = uVar9;
      }
      else {
        *(undefined4 *)(iVar6 + 0xc4) = 0x3f800000;
      }
LAB_00591c8e:
      iVar6 = *(int *)(param_1 + 0x7b4);
      uVar4 = uVar4 + 1;
      if (iVar6 <= (int)uVar4) {
        return;
      }
      do {
        if (*(int *)(*(int *)(*(int *)(param_1 + 2000) + (uVar4 >> 4) * 4) + 4 +
                    (uVar4 & 0xf) * 0x118) != 0) break;
        uVar4 = uVar4 + 1;
      } while ((int)uVar4 < iVar6);
    } while ((int)uVar4 < iVar6);
  }
  return;
}

