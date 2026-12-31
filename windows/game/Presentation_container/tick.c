// Presentation_container::tick(float const&)  Windows 0x59bed0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0059bed0(int param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  float10 fVar11;
  float local_c;
  
  if (-1 < *(int *)(param_1 + 0x10)) {
    DAT_00dd1080 = FUN_00624870();
    _DAT_00dd1084 = (int)DAT_00dd1080 >> 0x1f;
    FUN_0051c2e0(0xffffffc3);
    fVar11 = (float10)FUN_00626f5a();
    fVar2 = (float)fVar11 * 40.0 + 100.0;
    if (DAT_00870bf0 != 0) {
      iVar7 = *(int *)(param_1 + 4);
      local_c = 1e+10;
      uVar10 = 0;
      if (*(int *)(param_1 + 8) - iVar7 >> 2 != 0) {
        uVar9 = 0xffffffff;
        do {
          iVar7 = (**(code **)(**(int **)(iVar7 + uVar10 * 4) + 0xe8))();
          if (iVar7 == 8) {
            iVar7 = *(int *)(param_1 + 4);
            iVar1 = *(int *)(iVar7 + uVar10 * 4);
            if ((DAT_0086c2bc < *(float *)(iVar1 + 0x1b4) + *(float *)(iVar1 + 0x19c)) ||
               (iVar1 = *(int *)(iVar7 + uVar10 * 4),
               *(float *)(iVar1 + 0x1ac) + *(float *)(iVar1 + 0x19c) <= DAT_0086c2bc)) {
              iVar1 = *(int *)(iVar7 + uVar10 * 4);
              iVar7 = *(int *)(iVar7 + uVar10 * 4);
              fVar3 = ABS(DAT_0086c2bc - (*(float *)(iVar1 + 0x1ac) + *(float *)(iVar1 + 0x19c)));
              fVar4 = ABS(DAT_0086c2bc - (*(float *)(iVar7 + 0x1b4) + *(float *)(iVar7 + 0x19c)));
              if (fVar4 < fVar3) {
                fVar3 = fVar4;
              }
            }
            else {
              fVar3 = 0.0;
            }
            iVar7 = *(int *)(param_1 + 4);
            iVar1 = *(int *)(iVar7 + uVar10 * 4);
            if ((DAT_0086c2c0 < *(float *)(iVar1 + 0x1b8) + *(float *)(iVar1 + 0x1a0)) ||
               (iVar1 = *(int *)(iVar7 + uVar10 * 4),
               *(float *)(iVar1 + 0x1b0) + *(float *)(iVar1 + 0x1a0) <= DAT_0086c2c0)) {
              iVar1 = *(int *)(iVar7 + uVar10 * 4);
              iVar7 = *(int *)(iVar7 + uVar10 * 4);
              fVar4 = ABS(DAT_0086c2c0 - (*(float *)(iVar1 + 0x1b0) + *(float *)(iVar1 + 0x1a0)));
              fVar5 = ABS(DAT_0086c2c0 - (*(float *)(iVar7 + 0x1b8) + *(float *)(iVar7 + 0x1a0)));
              if (fVar5 < fVar4) {
                fVar4 = fVar5;
              }
            }
            else {
              fVar4 = 0.0;
            }
            fVar3 = fVar3 * fVar3 + fVar4 * fVar4;
            if (fVar3 < local_c) {
              uVar9 = uVar10;
              local_c = fVar3;
            }
          }
          iVar7 = *(int *)(param_1 + 4);
          uVar10 = uVar10 + 1;
        } while (uVar10 < (uint)(*(int *)(param_1 + 8) - iVar7 >> 2));
        if (-1 < (int)uVar9) {
          FUN_0057be20((float)DAT_00870bf0);
          (**(code **)(**(int **)(*(int *)(*(int *)(param_1 + 4) + uVar9 * 4) + 0x754) + 0x5c))
                    (0x10000);
        }
      }
    }
    iVar7 = *(int *)(param_1 + 4);
    uVar10 = 0;
    if (*(int *)(param_1 + 8) - iVar7 >> 2 != 0) {
      do {
        if (*(char *)(*(int *)(iVar7 + uVar10 * 4) + 400) != '\0') {
          iVar7 = 0x1c0;
          do {
            iVar1 = *(int *)(*(int *)(param_1 + 4) + uVar10 * 4);
            if (*(int *)(iVar1 + iVar7) != 0) {
              iVar1 = *(int *)(iVar1 + iVar7);
              if (*(char *)(iVar1 + 0x1e9) == '\0') {
                iVar8 = FUN_0041eec0();
              }
              else {
                iVar8 = iVar1 + 0x20c;
              }
              if (0 < *(int *)(iVar8 + 8)) {
                fVar3 = (float)*(int *)(*(int *)(iVar8 + 4) + -4 + *(int *)(iVar8 + 8) * 4);
                if (fVar2 <= fVar3) {
                  *(float *)(iVar1 + 0x208) = fVar2;
                }
                else {
                  *(float *)(iVar1 + 0x208) = fVar3;
                }
              }
            }
            iVar7 = iVar7 + 4;
          } while (iVar7 < 0x1e8);
        }
        cVar6 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + uVar10 * 4) + 0x58))(2);
        if (cVar6 != '\0') {
          _DAT_00dd1084 = 0;
          _DAT_00dd1088 = 0;
          _DAT_00dd108c = 0;
          DAT_00dd1080 = uVar10;
          FUN_0051c2e0(0xffffffc1);
        }
        cVar6 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + uVar10 * 4) + 0x58))(4);
        if (cVar6 != '\0') {
          _DAT_00dd1084 = 0;
          _DAT_00dd1088 = 1;
          _DAT_00dd108c = 0;
          DAT_00dd1080 = uVar10;
          FUN_0051c2e0(0xffffffc1);
        }
        cVar6 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + uVar10 * 4) + 0x58))(0x10000);
        if (cVar6 != '\0') {
          _DAT_00dd1084 = 0;
          DAT_00dd1080 = uVar10;
          iVar7 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + uVar10 * 4) + 0xe8))();
          if ((iVar7 == 2) ||
             (iVar7 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + uVar10 * 4) + 0xe8))(),
             iVar7 == 3)) {
            (**(code **)(**(int **)(*(int *)(param_1 + 4) + uVar10 * 4) + 0x4c))();
            _DAT_00dd1088 = FUN_00624870();
LAB_0059c436:
            _DAT_00dd108c = (int)_DAT_00dd1088 >> 0x1f;
          }
          else {
            iVar7 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + uVar10 * 4) + 0xe8))();
            if (((iVar7 == 5) ||
                (iVar7 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + uVar10 * 4) + 0xe8))(),
                iVar7 == 0xb)) ||
               (iVar7 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + uVar10 * 4) + 0xe8))(),
               iVar7 == 0xe)) {
              _DAT_00dd1088 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + uVar10 * 4) + 0x44))()
              ;
              goto LAB_0059c436;
            }
            iVar7 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + uVar10 * 4) + 0xe8))();
            if ((iVar7 != 6) &&
               (iVar7 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + uVar10 * 4) + 0xe8))(),
               iVar7 != 7)) {
              iVar7 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + uVar10 * 4) + 0xe8))();
              if ((iVar7 == 9) &&
                 (iVar7 = *(int *)(*(int *)(param_1 + 4) + uVar10 * 4), *(int *)(iVar7 + 0x2dc) == 1
                 )) {
                _DAT_00dd1088 = (uint)(*(char *)(iVar7 + 0x2d8) != '\0');
              }
              else {
                iVar7 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + uVar10 * 4) + 0xe8))();
                if (iVar7 != 0xc) goto LAB_0059c442;
                _DAT_00dd1088 = *(uint *)(*(int *)(*(int *)(param_1 + 4) + uVar10 * 4) + 0x2b0);
              }
              goto LAB_0059c436;
            }
            FUN_00452fb0(&DAT_00dd3570,
                         (undefined4 *)(*(int *)(*(int *)(param_1 + 4) + uVar10 * 4) + 0x1f8));
          }
LAB_0059c442:
          FUN_0051c2e0(0xffffffc2);
        }
        cVar6 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + uVar10 * 4) + 0x58))(0x10);
        if (cVar6 != '\0') {
          _DAT_00dd1084 = 0;
          _DAT_00dd1088 = 0;
          _DAT_00dd108c = 0;
          DAT_00dd1080 = uVar10;
          FUN_0051c2e0(0xffffffc0);
        }
        cVar6 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + uVar10 * 4) + 0x58))(0x40);
        if (cVar6 != '\0') {
          _DAT_00dd1084 = 0;
          _DAT_00dd1088 = 1;
          _DAT_00dd108c = 0;
          DAT_00dd1080 = uVar10;
          FUN_0051c2e0(0xffffffc0);
        }
        cVar6 = (**(code **)(**(int **)(*(int *)(param_1 + 4) + uVar10 * 4) + 0x58))(0x100);
        if (cVar6 != '\0') {
          _DAT_00dd1084 = 0;
          _DAT_00dd1088 = 2;
          _DAT_00dd108c = 0;
          DAT_00dd1080 = uVar10;
          FUN_0051c2e0(0xffffffc0);
        }
        iVar7 = *(int *)(param_1 + 4);
        uVar10 = uVar10 + 1;
      } while (uVar10 < (uint)(*(int *)(param_1 + 8) - iVar7 >> 2));
    }
  }
  return;
}

