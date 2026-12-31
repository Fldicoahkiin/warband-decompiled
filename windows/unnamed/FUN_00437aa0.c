// FUN_00437aa0  Windows 0x437aa0

int __thiscall FUN_00437aa0(int *param_1,void *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_EBX;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int unaff_ESI;
  int unaff_EDI;
  int iVar7;
  int local_10;
  int local_c;
  int local_8;
  int *local_4;
  
  iVar7 = 0;
  local_10 = 0;
  local_c = 0;
  if (param_1[0x29] == 0) {
    piVar4 = (int *)param_1[0x2b];
    iVar6 = 0;
    if (piVar4 != (int *)param_1[0x2c]) {
      do {
        iVar1 = *piVar4;
        if (((*(int *)(iVar1 + 0x2a8) != param_1[3]) || (*(char *)(iVar1 + 0x294) != '\0')) ||
           (*(int *)(iVar1 + 0x290) != *(int *)(iVar1 + 0x28c))) {
          if (*(char *)(iVar1 + 0x1e8) == '\0') {
            iVar1 = FUN_0041eef0();
          }
          else {
            iVar1 = iVar1 + 0x1d8;
          }
          iVar6 = ((*(int *)(iVar1 + 8) - *(int *)(iVar1 + 4)) / 6) * 3 + iVar6;
        }
        piVar4 = piVar4 + 1;
      } while (piVar4 != (int *)param_1[0x2c]);
      iVar1 = 0;
      if (iVar6 != 0) {
        if (param_1[2] + iVar6 < param_1[0x28]) {
          local_4 = (int *)(iVar6 * 2);
          iVar1 = 0;
          do {
            iVar6 = (**(code **)(*(int *)param_1[0x2f] + 0x2c))
                              ((int *)param_1[0x2f],param_1[2] * 2,local_4,&local_8,0x1000);
            if (-1 < iVar6) break;
            iVar1 = iVar1 + 1;
            Sleep(10);
            if (0x5a < iVar1) {
              if (param_1[0x29] == 0) {
                FUN_00436db0();
                FUN_00436cd0(1);
              }
              param_1[3] = param_1[3] + 1;
              return (iVar6 != -0x7ff8fff2) - 0xc143f;
            }
          } while (iVar1 < 100);
          local_4 = (int *)param_1[0x2b];
          if (local_4 != (int *)param_1[0x2c]) {
            do {
              piVar4 = local_4;
              iVar1 = *local_4;
              if (((*(int *)(iVar1 + 0x2a8) != param_1[3]) || (*(char *)(iVar1 + 0x294) != '\0')) ||
                 (*(int *)(iVar1 + 0x290) != *(int *)(iVar1 + 0x28c))) {
                if (*(char *)(iVar1 + 0x1e8) == '\0') {
                  iVar6 = FUN_0041eef0();
                }
                else {
                  iVar6 = iVar1 + 0x1d8;
                }
                iVar2 = *param_1;
                if (0x105ffff <
                    (iVar7 + ((*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4)) / 6) * 3) * iVar2) {
                  _memcpy((void *)(local_8 + local_c),param_2,iVar2 * iVar7);
                  iVar2 = *param_1;
                  local_c = local_c + iVar2 * iVar7;
                  iVar7 = 0;
                  piVar4 = local_4;
                }
                FUN_00434630((void *)(iVar2 * iVar7 + (int)param_2));
                *(int *)(iVar1 + 0x2a0) = param_1[2] + local_10;
                *(undefined4 *)(iVar1 + 0x2a4) = *(undefined4 *)(iVar1 + 0x298);
                *(int *)(iVar1 + 0x2a8) = param_1[3];
                *(undefined4 *)(iVar1 + 0x290) = *(undefined4 *)(iVar1 + 0x28c);
                *(undefined4 *)(iVar1 + 0x288) = *(undefined4 *)(iVar1 + 0x284);
                *(undefined1 *)(iVar1 + 0x294) = 0;
                iVar1 = *piVar4;
                if (*(char *)(iVar1 + 0x1e8) == '\0') {
                  iVar6 = FUN_0041eef0();
                }
                else {
                  iVar6 = iVar1 + 0x1d8;
                }
                iVar7 = ((*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4)) / 6) * 3 + iVar7;
                if (*(char *)(iVar1 + 0x1e8) == '\0') {
                  iVar1 = FUN_0041eef0();
                }
                else {
                  iVar1 = iVar1 + 0x1d8;
                }
                local_10 = ((*(int *)(iVar1 + 8) - *(int *)(iVar1 + 4)) / 6) * 3 + local_10;
              }
              local_4 = piVar4 + 1;
            } while (local_4 != (int *)param_1[0x2c]);
          }
          _memcpy((void *)(local_8 + local_c),param_2,*param_1 * iVar7);
          (**(code **)(*(int *)param_1[0x2f] + 0x30))((int *)param_1[0x2f]);
          param_1[2] = param_1[2] + unaff_EBX;
        }
        else {
          piVar4 = (int *)param_1[0x2b];
          param_1[3] = param_1[3] + 1;
          if (piVar4 != (int *)param_1[0x2c]) {
            iVar1 = 0;
            do {
              if (*(char *)(*piVar4 + 0x1e8) == '\0') {
                iVar6 = FUN_0041eef0();
              }
              else {
                iVar6 = *piVar4 + 0x1d8;
              }
              piVar4 = piVar4 + 1;
              iVar1 = ((*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4)) / 6) * 3 + iVar1;
            } while (piVar4 != (int *)param_1[0x2c]);
          }
          if (param_1[0x28] < iVar1) {
            if (DAT_008619a8 != 0) {
              (**(code **)(PTR_vftable_008617a0 + 0x28))("HERR_BUFFER_CAPACITY_EXECCEDED\n");
            }
            goto LAB_00437e17;
          }
          iVar1 = 0x2000;
          piVar4 = &local_8;
          iVar6 = (**(code **)(*(int *)param_1[0x2f] + 0x2c))((int *)param_1[0x2f],0,0);
          if (iVar6 < 0) goto LAB_00437e81;
          piVar5 = (int *)param_1[0x2b];
          if (piVar5 != (int *)param_1[0x2c]) {
            do {
              iVar6 = *piVar5;
              if (*(char *)(iVar6 + 0x1e8) == '\0') {
                iVar2 = FUN_0041eef0();
              }
              else {
                iVar2 = iVar6 + 0x1d8;
              }
              iVar3 = *param_1;
              if (0x105ffff <
                  (iVar7 + ((*(int *)(iVar2 + 8) - *(int *)(iVar2 + 4)) / 6) * 3) * iVar3) {
                _memcpy((void *)(unaff_ESI + unaff_EDI),(void *)0x0,iVar3 * iVar7);
                iVar3 = *param_1;
                unaff_EDI = unaff_EDI + iVar3 * iVar7;
                iVar7 = 0;
              }
              FUN_00434630(iVar3 * iVar7);
              *(int *)(iVar6 + 0x2a0) = iVar1;
              *(undefined4 *)(iVar6 + 0x2a4) = *(undefined4 *)(iVar6 + 0x298);
              *(int *)(iVar6 + 0x2a8) = param_1[3];
              *(undefined4 *)(iVar6 + 0x290) = *(undefined4 *)(iVar6 + 0x28c);
              *(undefined4 *)(iVar6 + 0x288) = *(undefined4 *)(iVar6 + 0x284);
              *(undefined1 *)(iVar6 + 0x294) = 0;
              iVar6 = *piVar5;
              if (*(char *)(iVar6 + 0x1e8) == '\0') {
                iVar2 = FUN_0041eef0();
              }
              else {
                iVar2 = iVar6 + 0x1d8;
              }
              iVar1 = ((*(int *)(iVar2 + 8) - *(int *)(iVar2 + 4)) / 6) * 3 + iVar1;
              if (*(char *)(iVar6 + 0x1e8) == '\0') {
                iVar6 = FUN_0041eef0();
              }
              else {
                iVar6 = iVar6 + 0x1d8;
              }
              piVar5 = piVar5 + 1;
              iVar7 = ((*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4)) / 6) * 3 + iVar7;
            } while (piVar5 != (int *)param_1[0x2c]);
          }
          _memcpy((void *)(unaff_ESI + unaff_EDI),(void *)0x0,*param_1 * iVar7);
          (**(code **)(*(int *)param_1[0x2f] + 0x30))((int *)param_1[0x2f]);
          param_1[2] = (int)piVar4;
          param_1[0x32] = (int)piVar4;
        }
      }
    }
  }
  else {
    piVar4 = (int *)param_1[0x2b];
    iVar1 = 0;
    if (piVar4 != (int *)param_1[0x2c]) {
      do {
        if (*(char *)(*piVar4 + 0x1e8) == '\0') {
          iVar6 = FUN_0041eef0();
        }
        else {
          iVar6 = *piVar4 + 0x1d8;
        }
        piVar4 = piVar4 + 1;
        iVar1 = ((*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4)) / 6) * 3 + iVar1;
      } while (piVar4 != (int *)param_1[0x2c]);
    }
    if (param_1[0x28] < iVar1) {
LAB_00437e17:
      iVar7 = (int)(iVar1 + (iVar1 >> 0x1f & 3U)) >> 2;
      if (iVar7 < 0x21) {
        iVar7 = 0x20;
      }
      param_1[0x28] = ((int)(iVar7 + iVar1 + (iVar7 + iVar1 >> 0x1f & 0x1fU)) >> 5) << 5;
      FUN_00436db0();
      FUN_00436cd0(0);
      return -0xc143d;
    }
    if (0 < iVar1) {
      iVar1 = 0x2000;
      iVar6 = (**(code **)(*(int *)param_1[0x2f] + 0x2c))((int *)param_1[0x2f],0,0,&local_8);
      if (iVar6 < 0) {
LAB_00437e81:
        if (param_1[0x29] == 0) {
          FUN_00436db0();
          FUN_00436cd0(1);
        }
        param_1[3] = param_1[3] + 1;
        return (iVar6 != -0x7ff8fff2) - 0xc143f;
      }
      piVar4 = (int *)param_1[0x2b];
      if (piVar4 != (int *)param_1[0x2c]) {
        do {
          iVar6 = *piVar4;
          if (*(char *)(iVar6 + 0x1e8) == '\0') {
            iVar2 = FUN_0041eef0();
          }
          else {
            iVar2 = iVar6 + 0x1d8;
          }
          iVar3 = *param_1;
          if (0x105ffff < (iVar7 + ((*(int *)(iVar2 + 8) - *(int *)(iVar2 + 4)) / 6) * 3) * iVar3) {
            _memcpy((void *)(unaff_ESI + unaff_EDI),(void *)0x0,iVar3 * iVar7);
            iVar3 = *param_1;
            unaff_EDI = unaff_EDI + iVar3 * iVar7;
            iVar7 = 0;
          }
          FUN_00434630(iVar3 * iVar7);
          *(int *)(iVar6 + 0x2a0) = iVar1;
          *(undefined4 *)(iVar6 + 0x2a4) = *(undefined4 *)(iVar6 + 0x298);
          *(int *)(iVar6 + 0x2a8) = param_1[3];
          *(undefined4 *)(iVar6 + 0x290) = *(undefined4 *)(iVar6 + 0x28c);
          *(undefined4 *)(iVar6 + 0x288) = *(undefined4 *)(iVar6 + 0x284);
          iVar6 = *piVar4;
          if (*(char *)(iVar6 + 0x1e8) == '\0') {
            iVar2 = FUN_0041eef0();
          }
          else {
            iVar2 = iVar6 + 0x1d8;
          }
          iVar1 = ((*(int *)(iVar2 + 8) - *(int *)(iVar2 + 4)) / 6) * 3 + iVar1;
          if (*(char *)(iVar6 + 0x1e8) == '\0') {
            iVar6 = FUN_0041eef0();
          }
          else {
            iVar6 = iVar6 + 0x1d8;
          }
          piVar4 = piVar4 + 1;
          iVar7 = ((*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4)) / 6) * 3 + iVar7;
        } while (piVar4 != (int *)param_1[0x2c]);
      }
      _memcpy((void *)(unaff_ESI + unaff_EDI),(void *)0x0,*param_1 * iVar7);
      (**(code **)(*(int *)param_1[0x2f] + 0x30))((int *)param_1[0x2f]);
    }
  }
  if ((char)param_1[0x34] != '\0') {
    *(undefined1 *)(param_1 + 0x34) = 0;
  }
  return 0;
}

