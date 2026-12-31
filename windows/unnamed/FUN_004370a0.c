// FUN_004370a0  Windows 0x4370a0

int __thiscall FUN_004370a0(int *param_1,void *param_2)

{
  int iVar1;
  int iVar2;
  int unaff_EBX;
  int *piVar3;
  int iVar4;
  int iVar5;
  int local_14;
  int local_10;
  int local_c;
  int *local_8;
  int local_4;
  
  iVar5 = 0;
  iVar4 = 0;
  local_14 = 0;
  local_10 = 0;
  if (param_1[0x29] == 0) {
    piVar3 = (int *)param_1[0x2b];
    if (piVar3 != (int *)param_1[0x2c]) {
      do {
        iVar1 = *piVar3;
        if ((((param_1[2] == 0) || (*(int *)(iVar1 + 0x270) != *(int *)(iVar1 + 0x27c))) ||
            (*(int *)(iVar1 + 0x280) != param_1[3])) ||
           (((*(char *)(iVar1 + 0x26c) != '\0' ||
             (*(int *)(iVar1 + 0x268) != *(int *)(iVar1 + 0x264))) ||
            (*(int *)(iVar1 + 0x260) != *(int *)(iVar1 + 0x25c))))) {
          if (*(char *)(iVar1 + 0x1e9) == '\0') {
            iVar1 = FUN_0041ee90();
          }
          else {
            iVar1 = iVar1 + 0x198;
          }
          iVar5 = iVar5 + (*(int *)(iVar1 + 8) - *(int *)(iVar1 + 4)) / 0x48;
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 != (int *)param_1[0x2c]);
      if (iVar5 != 0) {
        iVar5 = param_1[2];
        local_4 = param_1[0x32] - iVar5;
        if (local_4 != 0) {
          if (iVar5 + local_4 < param_1[0x28]) {
            local_8 = (int *)0x0;
            if ((char)param_1[0x34] == '\0') {
              if (iVar5 != 0) {
                local_8 = (int *)0x1000;
              }
            }
            else {
              *(undefined1 *)(param_1 + 0x34) = 0;
              local_8 = (int *)0x2000;
              if (DAT_00a6ee44 != '\0') {
                iVar5 = (**(code **)(*(int *)param_1[0x2e] + 0x2c))
                                  ((int *)param_1[0x2e],0,*param_1 * local_4,&local_c,0x2000);
                if (-1 < iVar5) {
                  (**(code **)(*(int *)param_1[0x2e] + 0x30))((int *)param_1[0x2e]);
                }
                local_8 = (int *)0x0;
              }
            }
            iVar1 = 0;
            do {
              iVar5 = (**(code **)(*(int *)param_1[0x2e] + 0x2c))
                                ((int *)param_1[0x2e],param_1[2] * *param_1,*param_1 * local_4,
                                 &local_c,local_8);
              if (-1 < iVar5) break;
              iVar1 = iVar1 + 1;
              Sleep(10);
              if (0x5a < iVar1) goto LAB_004372ab;
            } while (iVar1 < 100);
            local_8 = (int *)param_1[0x2b];
            if (local_8 != (int *)param_1[0x2c]) {
              do {
                piVar3 = local_8;
                iVar5 = *local_8;
                if (((param_1[2] == 0) || (*(int *)(iVar5 + 0x270) != *(int *)(iVar5 + 0x27c))) ||
                   ((*(int *)(iVar5 + 0x280) != param_1[3] ||
                    (((*(char *)(iVar5 + 0x26c) != '\0' ||
                      (*(int *)(iVar5 + 0x268) != *(int *)(iVar5 + 0x264))) ||
                     (*(int *)(iVar5 + 0x260) != *(int *)(iVar5 + 0x25c))))))) {
                  if (*(char *)(iVar5 + 0x1e9) == '\0') {
                    iVar1 = FUN_0041ee90();
                  }
                  else {
                    iVar1 = iVar5 + 0x198;
                  }
                  iVar2 = *param_1;
                  if (0x105ffff <
                      ((*(int *)(iVar1 + 8) - *(int *)(iVar1 + 4)) / 0x48 + iVar4) * iVar2) {
                    _memcpy((void *)(local_c + local_10),param_2,iVar2 * iVar4);
                    iVar2 = *param_1;
                    local_10 = local_10 + iVar2 * iVar4;
                    iVar4 = 0;
                    piVar3 = local_8;
                  }
                  FUN_00434290((void *)(iVar2 * iVar4 + (int)param_2),param_1 + 1);
                  *(int *)(iVar5 + 0x278) = param_1[2] + local_14;
                  *(undefined4 *)(iVar5 + 0x27c) = *(undefined4 *)(iVar5 + 0x270);
                  *(int *)(iVar5 + 0x280) = param_1[3];
                  *(undefined4 *)(iVar5 + 0x268) = *(undefined4 *)(iVar5 + 0x264);
                  *(undefined4 *)(iVar5 + 0x260) = *(undefined4 *)(iVar5 + 0x25c);
                  *(undefined1 *)(iVar5 + 0x26c) = 0;
                  iVar5 = *piVar3;
                  if (*(char *)(iVar5 + 0x1e9) == '\0') {
                    iVar1 = FUN_0041ee90();
                  }
                  else {
                    iVar1 = iVar5 + 0x198;
                  }
                  iVar4 = iVar4 + (*(int *)(iVar1 + 8) - *(int *)(iVar1 + 4)) / 0x48;
                  if (*(char *)(iVar5 + 0x1e9) == '\0') {
                    iVar5 = FUN_0041ee90();
                  }
                  else {
                    iVar5 = iVar5 + 0x198;
                  }
                  local_14 = local_14 + (*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4)) / 0x48;
                }
                local_8 = piVar3 + 1;
              } while (local_8 != (int *)param_1[0x2c]);
            }
            _memcpy((void *)(local_c + local_10),param_2,*param_1 * iVar4);
            (**(code **)(*(int *)param_1[0x2e] + 0x30))((int *)param_1[0x2e]);
            param_1[2] = param_1[2] + unaff_EBX;
          }
          else {
            piVar3 = (int *)param_1[0x2b];
            param_1[3] = param_1[3] + 1;
            iVar5 = 0;
            local_14 = 0;
            if (piVar3 != (int *)param_1[0x2c]) {
              do {
                if (*(char *)(*piVar3 + 0x1e9) == '\0') {
                  iVar1 = FUN_0041ee90();
                }
                else {
                  iVar1 = *piVar3 + 0x198;
                }
                piVar3 = piVar3 + 1;
                iVar5 = iVar5 + (*(int *)(iVar1 + 8) - *(int *)(iVar1 + 4)) / 0x48;
              } while (piVar3 != (int *)param_1[0x2c]);
            }
            if (param_1[0x28] < iVar5) {
              if (DAT_008619a8 != 0) {
                (**(code **)(PTR_vftable_008617a0 + 0x28))("HERR_BUFFER_CAPACITY_EXECCEDED\n");
              }
              goto LAB_004374c9;
            }
            iVar5 = (**(code **)(*(int *)param_1[0x2e] + 0x2c))
                              ((int *)param_1[0x2e],0,0,&local_c,0x2000);
            if (iVar5 < 0) {
LAB_004372ab:
              if (param_1[0x29] == 0) {
                FUN_00436f40();
                FUN_00436e30(1);
              }
              param_1[3] = param_1[3] + 1;
              return (iVar5 != -0x7ff8fff2) - 0xc143f;
            }
            piVar3 = (int *)param_1[0x2b];
            if (piVar3 != (int *)param_1[0x2c]) {
              do {
                iVar5 = *piVar3;
                if (*(char *)(iVar5 + 0x1e9) == '\0') {
                  iVar1 = FUN_0041ee90();
                }
                else {
                  iVar1 = iVar5 + 0x198;
                }
                iVar2 = *param_1;
                if (0x105ffff < ((*(int *)(iVar1 + 8) - *(int *)(iVar1 + 4)) / 0x48 + iVar4) * iVar2
                   ) {
                  _memcpy((void *)(local_c + local_10),param_2,iVar2 * iVar4);
                  iVar2 = *param_1;
                  local_10 = local_10 + iVar2 * iVar4;
                  iVar4 = 0;
                }
                FUN_00434290((void *)(iVar2 * iVar4 + (int)param_2),param_1 + 1);
                *(int *)(iVar5 + 0x278) = local_14;
                *(undefined4 *)(iVar5 + 0x27c) = *(undefined4 *)(iVar5 + 0x270);
                *(int *)(iVar5 + 0x280) = param_1[3];
                *(undefined4 *)(iVar5 + 0x268) = *(undefined4 *)(iVar5 + 0x264);
                *(undefined4 *)(iVar5 + 0x260) = *(undefined4 *)(iVar5 + 0x25c);
                *(undefined1 *)(iVar5 + 0x26c) = 0;
                iVar5 = *piVar3;
                if (*(char *)(iVar5 + 0x1e9) == '\0') {
                  iVar1 = FUN_0041ee90();
                }
                else {
                  iVar1 = iVar5 + 0x198;
                }
                local_14 = local_14 + (*(int *)(iVar1 + 8) - *(int *)(iVar1 + 4)) / 0x48;
                if (*(char *)(iVar5 + 0x1e9) == '\0') {
                  iVar5 = FUN_0041ee90();
                }
                else {
                  iVar5 = iVar5 + 0x198;
                }
                piVar3 = piVar3 + 1;
                iVar4 = iVar4 + (*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4)) / 0x48;
              } while (piVar3 != (int *)param_1[0x2c]);
            }
            _memcpy((void *)(local_c + local_10),param_2,*param_1 * iVar4);
            (**(code **)(*(int *)param_1[0x2e] + 0x30))((int *)param_1[0x2e]);
            param_1[2] = unaff_EBX;
            param_1[0x32] = unaff_EBX;
          }
        }
      }
    }
  }
  else {
    piVar3 = (int *)param_1[0x2b];
    iVar5 = 0;
    if (piVar3 != (int *)param_1[0x2c]) {
      do {
        if (*(char *)(*piVar3 + 0x1e9) == '\0') {
          iVar1 = FUN_0041ee90();
        }
        else {
          iVar1 = *piVar3 + 0x198;
        }
        piVar3 = piVar3 + 1;
        iVar5 = iVar5 + (*(int *)(iVar1 + 8) - *(int *)(iVar1 + 4)) / 0x48;
      } while (piVar3 != (int *)param_1[0x2c]);
    }
    if (param_1[0x28] < iVar5) {
LAB_004374c9:
      iVar4 = (int)(iVar5 + (iVar5 >> 0x1f & 3U)) >> 2;
      if (iVar4 < 0x21) {
        iVar4 = 0x20;
      }
      param_1[0x28] = ((int)(iVar4 + iVar5 + (iVar4 + iVar5 >> 0x1f & 0x1fU)) >> 5) << 5;
      FUN_00436f40();
      FUN_00436e30(0);
      return -0xc143d;
    }
    if (0 < iVar5) {
      iVar5 = 0;
      do {
        iVar1 = (**(code **)(*(int *)param_1[0x2e] + 0x2c))
                          ((int *)param_1[0x2e],0,0,&local_c,0x2000);
        if (-1 < iVar1) break;
        iVar5 = iVar5 + 1;
        Sleep(10);
        if (0x5a < iVar5) {
          if (param_1[0x29] == 0) {
            FUN_00436f40();
            FUN_00436e30(1);
          }
          param_1[3] = param_1[3] + 1;
          return (iVar1 != -0x7ff8fff2) - 0xc143f;
        }
      } while (iVar5 < 100);
      piVar3 = (int *)param_1[0x2b];
      if (piVar3 != (int *)param_1[0x2c]) {
        do {
          iVar5 = *piVar3;
          if (*(char *)(iVar5 + 0x1e9) == '\0') {
            iVar1 = FUN_0041ee90();
          }
          else {
            iVar1 = iVar5 + 0x198;
          }
          iVar2 = *param_1;
          if (0x105ffff < ((*(int *)(iVar1 + 8) - *(int *)(iVar1 + 4)) / 0x48 + iVar4) * iVar2) {
            _memcpy((void *)(local_c + local_10),param_2,iVar2 * iVar4);
            iVar2 = *param_1;
            local_10 = local_10 + iVar2 * iVar4;
            iVar4 = 0;
          }
          FUN_00434290((void *)(iVar2 * iVar4 + (int)param_2),param_1 + 1);
          *(int *)(iVar5 + 0x278) = local_14;
          *(undefined4 *)(iVar5 + 0x27c) = *(undefined4 *)(iVar5 + 0x270);
          *(int *)(iVar5 + 0x280) = param_1[3];
          *(undefined4 *)(iVar5 + 0x268) = *(undefined4 *)(iVar5 + 0x264);
          *(undefined4 *)(iVar5 + 0x260) = *(undefined4 *)(iVar5 + 0x25c);
          iVar5 = *piVar3;
          if (*(char *)(iVar5 + 0x1e9) == '\0') {
            iVar1 = FUN_0041ee90();
          }
          else {
            iVar1 = iVar5 + 0x198;
          }
          local_14 = local_14 + (*(int *)(iVar1 + 8) - *(int *)(iVar1 + 4)) / 0x48;
          if (*(char *)(iVar5 + 0x1e9) == '\0') {
            iVar5 = FUN_0041ee90();
          }
          else {
            iVar5 = iVar5 + 0x198;
          }
          piVar3 = piVar3 + 1;
          iVar4 = iVar4 + (*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4)) / 0x48;
        } while (piVar3 != (int *)param_1[0x2c]);
      }
      _memcpy((void *)(local_c + local_10),param_2,*param_1 * iVar4);
      (**(code **)(*(int *)param_1[0x2e] + 0x30))((int *)param_1[0x2e]);
    }
  }
  if ((char)param_1[0x34] != '\0') {
    *(undefined1 *)(param_1 + 0x34) = 0;
  }
  return 0;
}

