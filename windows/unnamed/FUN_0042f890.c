// FUN_0042f890  Windows 0x42f890

/* WARNING: Removing unreachable block (ram,0x0042fb35) */
/* WARNING: Removing unreachable block (ram,0x0042f92f) */

undefined4 __thiscall FUN_0042f890(int param_1,undefined4 param_2,uint param_3,undefined1 *param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  FILE *_File;
  uint uVar5;
  int *local_14;
  uint local_10;
  int *local_c;
  int *local_8;
  uint local_4;
  
  *(undefined4 *)(param_1 + 0x180024) = 0;
  local_4 = 0;
  if (param_3 != 0) {
    local_14 = (int *)(param_1 + 0x1804d8);
    do {
      local_10 = 0;
      if (local_14[1] - *local_14 >> 2 != 0) {
        do {
          iVar4 = *(int *)(*local_14 + local_10 * 4);
          piVar1 = *(int **)(iVar4 + 0x928);
          if ((*(uint *)(*(int *)(piVar1[1] + 0x14c) + 0xa0) & 0x2000) == 0) {
            if (*(int *)(iVar4 + 0x934) != *(int *)(iVar4 + 0x938)) {
              *(int *)(iVar4 + 0x938) = *(int *)(iVar4 + 0x934);
            }
          }
          else {
            if (*(int *)(iVar4 + 0x934) != *(int *)(iVar4 + 0x938)) {
              *(int *)(iVar4 + 0x938) = *(int *)(iVar4 + 0x934);
            }
            local_c = (int *)(param_1 + 0x24 + *(int *)(param_1 + 0x180024) * 4);
            *(int *)(param_1 + 0x180024) = *(int *)(param_1 + 0x180024) + 0xc;
            *local_c = piVar1[0x20];
            local_c[1] = piVar1[0x21];
            local_c[2] = piVar1[0x22];
            local_c[3] = piVar1[0x14];
            local_c[4] = piVar1[0x15];
            local_c[5] = piVar1[0x16];
            local_c[6] = piVar1[0x18];
            local_c[7] = piVar1[0x19];
            local_c[8] = piVar1[0x1a];
            local_c[9] = piVar1[0x1c];
            local_c[10] = piVar1[0x1d];
            local_c[0xb] = piVar1[0x1e];
            iVar2 = *(int *)(iVar4 + 0x934);
            if (iVar2 == 0) {
              uVar5 = 0;
            }
            else {
              uVar5 = *(int *)(iVar4 + 0x93c) - iVar2 >> 2;
            }
            local_8 = *(int **)(iVar4 + 0x938);
            if ((uint)((int)local_8 - iVar2 >> 2) < uVar5) {
              *local_8 = (int)local_c;
              *(int **)(iVar4 + 0x938) = local_8 + 1;
            }
            else {
              FUN_00438900(local_8,1,&local_c);
            }
            if (((*piVar1 != 0) && (*(char *)((int)piVar1 + 0x921) == '\0')) &&
               (local_8 = (int *)(local_10 + 1), local_8 < (int *)(local_14[1] - *local_14 >> 2))) {
              do {
                piVar3 = *(int **)(*(int *)(*local_14 + (int)local_8 * 4) + 0x928);
                if (((((*(char *)((int)piVar3 + 0x921) != '\0') || (*piVar3 != *piVar1)) ||
                     ((piVar3[1] != piVar1[1] ||
                      ((piVar3[5] != piVar1[5] || (piVar3[6] != piVar1[6])))))) ||
                    ((float)piVar1[0x249] != (float)piVar3[0x249])) ||
                   (((char)piVar3[0x248] != '\0' || (piVar3[9] != piVar1[9])))) break;
                local_c = (int *)(param_1 + 0x24 + *(int *)(param_1 + 0x180024) * 4);
                *(int *)(param_1 + 0x180024) = *(int *)(param_1 + 0x180024) + 0xc;
                FUN_0042b4f0(local_c,0,piVar3 + 0x14);
                FUN_004526c0(&local_c);
                FUN_005933e0();
                local_10 = local_10 + 1;
                if (0x7ff3 < *(uint *)(param_1 + 0x180024)) {
                  DAT_00861a18 = 0;
                  _File = (FILE *)FUN_004dd0c0("rgl_config.txt",&DAT_007c07e4);
                  FUN_00404550(_File);
                  _fclose(_File);
                  FUN_0043e550();
                  return 0;
                }
                local_8 = (int *)((int)local_8 + 1);
              } while (local_8 < (int *)(local_14[1] - *local_14 >> 2));
            }
          }
          local_10 = local_10 + 1;
        } while (local_10 < (uint)(local_14[1] - *local_14 >> 2));
      }
      local_4 = local_4 + 1;
      local_14 = local_14 + 0xac;
    } while (local_4 < param_3);
  }
  iVar4 = FUN_0042c100();
  if (iVar4 < 0) {
    *param_4 = 0;
  }
  return 1;
}

