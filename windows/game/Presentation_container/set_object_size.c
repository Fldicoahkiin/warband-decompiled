// Presentation_container::set_object_size(int, rglVec2 const&)  Windows 0x5575a0

void __thiscall FUN_005575a0(int param_1,int param_2,float *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  float fVar5;
  float10 fVar6;
  undefined4 uStack_144;
  float fStack_140;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  float fStack_128;
  undefined1 auStack_124 [140];
  undefined1 auStack_98 [4];
  undefined1 auStack_94 [144];
  undefined4 *puStack_4;
  
  iVar3 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0xe8))();
  if (iVar3 == 0) {
LAB_00557e63:
    uStack_144 = *param_3 * 0.02;
    fStack_140 = param_3[1] * 0.02;
    pcVar4 = *(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0x7c);
LAB_00557e90:
    (*pcVar4)();
LAB_00557e93:
    iVar3 = *(int *)(*(int *)(param_1 + 4) + param_2 * 4);
    *(float *)(iVar3 + 0x194) = *param_3;
    fVar5 = param_3[1];
  }
  else {
    iVar3 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0xe8))();
    if (iVar3 == 1) goto LAB_00557e63;
    iVar3 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0xe8))();
    if (iVar3 == 10) {
      iVar3 = *(int *)(*(int *)(param_1 + 4) + param_2 * 4);
      uStack_144 = *param_3 / *(float *)(iVar3 + 0x194);
      fStack_140 = param_3[1] / *(float *)(iVar3 + 0x198);
      fStack_13c = 1.0;
      FUN_00444180(&uStack_144,0);
      iVar3 = *(int *)(*(int *)(param_1 + 4) + param_2 * 4);
      uStack_144 = *param_3 / *(float *)(iVar3 + 0x194);
      fStack_140 = param_3[1] / *(float *)(iVar3 + 0x198);
      fStack_13c = 1.0;
      FUN_00444180(&uStack_144,0);
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0x74))();
      piVar1 = *(int **)(*(int *)(param_1 + 4) + param_2 * 4);
      (**(code **)(*piVar1 + 200))(auStack_124 + -0x24,piVar1 + 0x7e);
      goto LAB_00557e93;
    }
    iVar3 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0xe8))();
    if (iVar3 != 4) {
      iVar3 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0xe8))();
      if (iVar3 == 9) {
        iVar3 = *(int *)(*(int *)(param_1 + 4) + param_2 * 4);
        uStack_144 = *param_3 / *(float *)(iVar3 + 0x194);
        fStack_140 = param_3[1] / *(float *)(iVar3 + 0x198);
        fStack_13c = 1.0;
        FUN_00444180(&uStack_144,0);
        iVar3 = *(int *)(*(int *)(param_1 + 4) + param_2 * 4);
        uStack_144 = *param_3 / *(float *)(iVar3 + 0x194);
        fStack_140 = param_3[1] / *(float *)(iVar3 + 0x198);
        fStack_13c = 1.0;
        FUN_00444180(&uStack_144,0);
        (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0x20))();
        goto LAB_00557e93;
      }
      iVar3 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0xe8))();
      if (iVar3 == 2) {
        iVar3 = *(int *)(*(int *)(param_1 + 4) + param_2 * 4);
        uStack_144 = *param_3 / *(float *)(iVar3 + 0x194);
        fStack_140 = param_3[1] / *(float *)(iVar3 + 0x198);
        fStack_13c = 1.0;
        FUN_00444180(&uStack_144,0);
        iVar3 = *(int *)(*(int *)(param_1 + 4) + param_2 * 4);
        uStack_144 = *param_3 / *(float *)(iVar3 + 0x194);
        fStack_140 = param_3[1] / *(float *)(iVar3 + 0x198);
        fStack_13c = 1.0;
        FUN_00444180(&uStack_144,0);
      }
      else {
        iVar3 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0xe8))();
        if (iVar3 != 3) {
          iVar3 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0xe8))();
          if (iVar3 == 5) {
            iVar3 = *(int *)(*(int *)(param_1 + 4) + param_2 * 4);
            uStack_144 = *param_3 / *(float *)(iVar3 + 0x194);
            fStack_140 = param_3[1] / *(float *)(iVar3 + 0x198);
            fStack_13c = 1.0;
            FUN_00444180(&uStack_144,0);
            iVar3 = *(int *)(*(int *)(param_1 + 4) + param_2 * 4);
            uStack_144 = *param_3 / *(float *)(iVar3 + 0x194);
            fStack_140 = param_3[1] / *(float *)(iVar3 + 0x198);
            fStack_13c = 1.0;
            FUN_00444180(&uStack_144,0);
            iVar3 = *(int *)(*(int *)(param_1 + 4) + param_2 * 4);
            uStack_144 = *param_3 / *(float *)(iVar3 + 0x194);
            fStack_140 = param_3[1] / *(float *)(iVar3 + 0x198);
            fStack_13c = 1.0;
            FUN_00444180(&uStack_144,0);
            fStack_134 = *param_3 * 0.02;
            fStack_130 = param_3[1] * 0.02;
            (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0x7c))();
            FUN_00452e60("combobox_text_position_y");
            fVar6 = (float10)FUN_00456ec0(auStack_94);
            fStack_138 = (float)(fVar6 * (float10)param_3[1]);
            FUN_00452e60("combobox_text_position_x");
            fVar6 = (float10)FUN_00456ec0(auStack_124);
            fStack_128 = (float)(fVar6 * (float10)*param_3);
            uStack_144 = fStack_138;
            (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0x80))
                      (auStack_124 + -0x24);
            FUN_00452ed0();
            FUN_00452ed0();
            FUN_00452e60("combobox_button_size_y");
            fVar6 = (float10)FUN_00456ec0(&fStack_128);
            fStack_12c = (float)(fVar6 * (float10)param_3[1]);
            FUN_00452e60("combobox_button_size_x");
            fVar6 = (float10)FUN_00456ec0(auStack_98);
            fStack_13c = (float)(fVar6 * (float10)*param_3);
            (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0x74))
                      (auStack_124 + -0x28);
            FUN_00452ed0();
            FUN_00452ed0();
            iVar3 = *(int *)(*(int *)(param_1 + 4) + param_2 * 4);
            *(float *)(iVar3 + 0x194) = *param_3;
            *(float *)(iVar3 + 0x198) = param_3[1];
            piVar1 = *(int **)(*(int *)(param_1 + 4) + param_2 * 4);
            (**(code **)(*piVar1 + 200))(auStack_124 + -0x2c,piVar1 + 0x7e);
          }
          else {
            iVar3 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0xe8))();
            if (iVar3 == 6) {
              iVar3 = *(int *)(*(int *)(param_1 + 4) + param_2 * 4);
              uStack_144 = *param_3 / *(float *)(iVar3 + 0x194);
              fStack_140 = param_3[1] / *(float *)(iVar3 + 0x198);
              fStack_13c = 1.0;
              FUN_00444180(&uStack_144,0);
              iVar3 = *(int *)(*(int *)(param_1 + 4) + param_2 * 4);
              uStack_144 = *param_3 / *(float *)(iVar3 + 0x194);
              fStack_140 = param_3[1] / *(float *)(iVar3 + 0x198);
              fStack_13c = 1.0;
              FUN_00444180(&uStack_144,0);
              uStack_144 = *param_3 * 0.02;
              fStack_140 = param_3[1] * 0.02;
              (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0x7c))();
              uStack_144 = param_3[1] * 0.009;
              (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0x80))
                        (auStack_124 + -0x24);
              (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0x20))();
              iVar3 = *(int *)(*(int *)(param_1 + 4) + param_2 * 4);
              *(float *)(iVar3 + 0x194) = *param_3;
              *(float *)(iVar3 + 0x198) = param_3[1];
            }
            else {
              iVar3 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0xe8))();
              if (iVar3 == 7) {
                uStack_144 = param_3[1] * 0.02;
                fStack_140 = uStack_144;
                fStack_134 = uStack_144;
                (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0x7c))();
                (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0xec))(param_3);
              }
              else {
                iVar3 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0xe8))();
                if (iVar3 == 8) {
                  FUN_00464c00(puStack_4);
                }
                else {
                  iVar3 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0xe8))();
                  if (iVar3 == 0xc) {
                    FUN_00554dd0(puStack_4);
                  }
                  else {
                    iVar3 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0xe8))();
                    if (iVar3 == 0xe) {
                      (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0xec))();
                      (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0x7c))
                                (auStack_124 + -0x2c);
                      piVar1 = *(int **)(*(int *)(param_1 + 4) + param_2 * 4);
                      uStack_144 = (float)piVar1[0xa5] * 50.0 * 0.04;
                      (**(code **)(*piVar1 + 0x74))(auStack_124 + -0x30);
                      iVar3 = *(int *)(*(int *)(param_1 + 4) + param_2 * 4);
                      *(undefined4 *)(iVar3 + 0x194) = *puStack_4;
                      *(undefined4 *)(iVar3 + 0x198) = puStack_4[1];
                      FUN_0045d5a0();
                    }
                  }
                }
              }
            }
          }
          goto LAB_00557eaa;
        }
        iVar3 = *(int *)(*(int *)(param_1 + 4) + param_2 * 4);
        uStack_144 = (*param_3 * 0.25) / 0.642;
        fStack_140 = param_3[1];
        fStack_13c = 1.0;
        fStack_134 = *param_3 / *(float *)(iVar3 + 0x194);
        fStack_130 = param_3[1] / *(float *)(iVar3 + 0x198);
        fStack_12c = 1.0;
        FUN_00444180(&fStack_134,0);
        iVar3 = *(int *)(*(int *)(param_1 + 4) + param_2 * 4);
        fStack_134 = *param_3 / *(float *)(iVar3 + 0x194);
        fStack_130 = param_3[1] / *(float *)(iVar3 + 0x198);
        fStack_12c = 1.0;
        FUN_00444180(&fStack_134,0);
        iVar3 = *(int *)(*(int *)(param_1 + 4) + param_2 * 4);
        *(float *)(iVar3 + 0x2f0) = uStack_144;
        *(float *)(iVar3 + 0x2f4) = fStack_140;
        *(float *)(iVar3 + 0x2f8) = fStack_13c;
        *(float *)(iVar3 + 0x2fc) = fStack_138;
        *(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + param_2 * 4) + 0x2ec) = 0xcb3c57cb;
      }
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0x20))();
      fStack_134 = *param_3 * 0.25;
      piVar1 = *(int **)(*(int *)(param_1 + 4) + param_2 * 4);
      fStack_130 = (float)piVar1[0x6c];
      pcVar4 = *(code **)(*piVar1 + 0x74);
      goto LAB_00557e90;
    }
    iVar3 = 0x1c0;
    do {
      if (*(int *)(iVar3 + *(int *)(*(int *)(param_1 + 4) + param_2 * 4)) != 0) {
        iVar2 = *(int *)(*(int *)(param_1 + 4) + param_2 * 4);
        uStack_144 = *param_3 / *(float *)(iVar2 + 0x194);
        fStack_140 = param_3[1] / *(float *)(iVar2 + 0x198);
        fStack_13c = 1.0;
        FUN_00444180(&uStack_144,0,0x3f800000);
      }
      iVar3 = iVar3 + 4;
    } while (iVar3 < 0x1d8);
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + param_2 * 4) + 0x20))();
    iVar3 = *(int *)(*(int *)(param_1 + 4) + param_2 * 4);
    *(float *)(iVar3 + 0x194) = *param_3;
    fVar5 = param_3[1];
  }
  *(float *)(iVar3 + 0x198) = fVar5;
LAB_00557eaa:
  iVar3 = (**(code **)(**(int **)(*(int *)(*(int *)(*(int *)(param_1 + 4) + param_2 * 4) + 0x2a8) +
                                 0x2a8) + 0xe8))();
  if (iVar3 == 8) {
    FUN_00464940();
  }
  return;
}

