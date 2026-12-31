// FUN_0059e920  Windows 0x59e920

void __thiscall FUN_0059e920(int param_1,int *param_2,int *param_3)

{
  bool bVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  uint unaff_ESI;
  float fVar5;
  float10 fVar6;
  float10 extraout_ST0;
  float10 fVar7;
  float10 extraout_ST0_00;
  undefined3 uVar8;
  int iVar9;
  undefined4 uStack_74;
  float fStack_70;
  int iStack_6c;
  int iStack_68;
  int local_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float afStack_50 [19];
  
  local_64 = param_1;
  (**(code **)(*param_2 + 0x20))(param_1 + 0x90);
  (**(code **)(*param_2 + 0x2c))(param_1);
  if (*(int *)(param_1 + 0x94) == 0) {
    afStack_50[0] = 0.0;
    (**(code **)(*param_2 + 0x20))(afStack_50);
    return;
  }
  afStack_50[0] = 1.4013e-45;
  (**(code **)(*param_2 + 0x20))(afStack_50);
  bVar1 = false;
  uStack_74 = 0;
  iVar9 = 0;
  fStack_60 = 0.0;
  local_64 = 0;
  iStack_68 = 0;
  if (0 < param_3[1]) {
    do {
      fStack_54 = 0.0;
      if (0 < *param_3) {
        iStack_6c = iStack_68 * 4;
        do {
          fVar5 = fStack_54;
          fStack_5c = *(float *)(iStack_6c + *(int *)((int)fStack_70 + 0x94));
          if (*(int *)((int)fStack_70 + 0x90) == -0x3115) {
            if (((uint)fStack_5c & 0xffffff) != 0xffffff) goto LAB_0059eb7a;
LAB_0059ea1f:
            if (bVar1) {
              (**(code **)(*param_2 + 0x20))(afStack_50 + -10);
              fStack_58 = 0.0;
              iVar4 = local_64;
              fVar5 = fStack_60;
              if (0 < iVar9) {
                do {
                  if (*(int *)((int)fStack_70 + 0x90) < 0) {
                    iVar2 = *(int *)((int)fStack_70 + 0x94) + ((int)fVar5 * 0x1a4 + iVar4) * 4;
                    pcVar3 = *(code **)(*param_2 + 0xc);
                  }
                  else {
                    fStack_5c = *(float *)(*(int *)((int)fStack_70 + 0x94) +
                                          ((int)fVar5 * 0x1a4 + iVar4) * 4) * 255.0;
                    fVar6 = (float10)FUN_00626f90((double)fStack_5c);
                    afStack_50[0] = (float)fVar6;
                    iVar2 = FUN_00624870();
                    fVar7 = (float10)fStack_5c - extraout_ST0;
                    fVar6 = (float10)0.5;
                    if ((NAN(fVar7) || NAN(fVar6)) || fVar7 < fVar6 == (fVar7 == fVar6)) {
                      iVar2 = iVar2 + 1;
                    }
                    uVar8 = (undefined3)unaff_ESI;
                    if (iVar2 < 0) {
                      pcVar3 = *(code **)(*param_2 + 0x24);
                      unaff_ESI = unaff_ESI & 0xffffff;
                      iVar2 = (int)afStack_50 + -0x29;
                    }
                    else {
                      unaff_ESI = CONCAT13(0xff,uVar8);
                      if (iVar2 < 0x100) {
                        unaff_ESI = CONCAT13((char)iVar2,uVar8);
                      }
                      pcVar3 = *(code **)(*param_2 + 0x24);
                      iVar2 = (int)afStack_50 + -0x29;
                    }
                  }
                  (*pcVar3)(iVar2);
                  fVar5 = (float)((int)fVar5 + 1);
                  if (*param_3 <= (int)fVar5) {
                    fVar5 = 0.0;
                    iVar4 = iVar4 + 1;
                  }
                  fStack_58 = (float)((int)fStack_58 + 1);
                } while ((int)fStack_58 < iVar9);
              }
              iVar9 = 0;
              bVar1 = false;
              uStack_74 = 1;
              fVar5 = fStack_54;
            }
            else {
              uStack_74 = uStack_74 + 1;
            }
          }
          else {
            if ((-0.001 < fStack_5c) && (fStack_5c < 0.001)) goto LAB_0059ea1f;
LAB_0059eb7a:
            if (bVar1) {
              iVar9 = iVar9 + 1;
            }
            else {
              bVar1 = true;
              (**(code **)(*param_2 + 0x20))(&uStack_74);
              uStack_74 = 0;
              iVar9 = 1;
              local_64 = iStack_68;
              fStack_60 = fVar5;
            }
          }
          iStack_6c = iStack_6c + 0x690;
          fStack_54 = (float)((int)fVar5 + 1);
        } while ((int)fStack_54 < *param_3);
      }
      iStack_68 = iStack_68 + 1;
    } while (iStack_68 < param_3[1]);
    if (bVar1) {
      (**(code **)(*param_2 + 0x20))(afStack_50 + -10);
      iVar4 = 0;
      fStack_70 = (float)iStack_68;
      iVar9 = local_64;
      if ((int)unaff_ESI < 1) {
        return;
      }
      do {
        iVar2 = iVar9 * 0x1a4 + (int)fStack_70;
        if (*(int *)(uStack_74 + 0x90) < 0) {
          pcVar3 = *(code **)(*param_2 + 0xc);
          iVar2 = *(int *)(uStack_74 + 0x94) + iVar2 * 4;
        }
        else {
          fStack_58 = *(float *)(*(int *)(uStack_74 + 0x94) + iVar2 * 4) * 255.0;
          fVar6 = (float10)FUN_00626f90((double)fStack_58);
          fStack_54 = (float)fVar6;
          iVar2 = FUN_00624870();
          fVar7 = (float10)fStack_58 - extraout_ST0_00;
          fVar6 = (float10)0.5;
          if ((NAN(fVar7) || NAN(fVar6)) || fVar7 < fVar6 == (fVar7 == fVar6)) {
            iVar2 = iVar2 + 1;
          }
          if (iVar2 < 0) {
            pcVar3 = *(code **)(*param_2 + 0x24);
            iVar2 = (int)afStack_50 + -0x2d;
          }
          else {
            pcVar3 = *(code **)(*param_2 + 0x24);
            iVar2 = (int)afStack_50 + -0x2d;
          }
        }
        (*pcVar3)(iVar2);
        iVar9 = iVar9 + 1;
        if (*param_3 <= iVar9) {
          iVar9 = 0;
          fStack_70 = (float)((int)fStack_70 + 1);
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)unaff_ESI);
      return;
    }
  }
  (**(code **)(*param_2 + 0x20))(&uStack_74);
  return;
}

