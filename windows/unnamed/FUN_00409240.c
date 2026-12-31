// FUN_00409240  Windows 0x409240

/* WARNING: Removing unreachable block (ram,0x0040935c) */
/* WARNING: Removing unreachable block (ram,0x0040936d) */
/* WARNING: Removing unreachable block (ram,0x00409376) */
/* WARNING: Removing unreachable block (ram,0x00409379) */
/* WARNING: Removing unreachable block (ram,0x00409369) */
/* WARNING: Removing unreachable block (ram,0x00409386) */
/* WARNING: Removing unreachable block (ram,0x00409393) */
/* WARNING: Removing unreachable block (ram,0x0040939e) */
/* WARNING: Removing unreachable block (ram,0x0040939a) */
/* WARNING: Removing unreachable block (ram,0x0040938e) */
/* WARNING: Removing unreachable block (ram,0x004093a1) */
/* WARNING: Removing unreachable block (ram,0x004093b1) */

void __thiscall FUN_00409240(int param_1,undefined4 *param_2,int *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  undefined1 local_44 [4];
  undefined1 local_40;
  undefined4 local_30;
  undefined4 local_2c;
  undefined **local_28 [4];
  undefined1 local_18;
  undefined4 local_8;
  undefined4 local_4;
  
  if (*(char *)((int)param_3 + 0x69) != '\0') {
    local_2c = 0xf;
    local_30 = 0;
    local_40 = 0;
    FUN_004072b0("invalid map/set<T> iterator",0x1b);
    FUN_0062423e();
    local_28[0] = std::logic_error::vftable;
    local_4 = 0xf;
    local_8 = 0;
    local_18 = 0;
    FUN_00407150(local_44,0,0xffffffff);
    local_28[0] = std::out_of_range::vftable;
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(local_28,&DAT_00856fec);
  }
  FUN_004062a0();
  piVar6 = (int *)*param_3;
  if (*(char *)((int)piVar6 + 0x69) == '\0') {
    if (*(char *)(param_3[2] + 0x69) == '\0') {
      piVar6 = (int *)param_3[2];
    }
  }
  else {
    piVar6 = (int *)param_3[2];
  }
  piVar5 = (int *)param_3[1];
  if (*(char *)((int)piVar6 + 0x69) == '\0') {
    piVar6[1] = (int)piVar5;
  }
  if (*(int **)(*(int *)(param_1 + 4) + 4) == param_3) {
    *(int **)(*(int *)(param_1 + 4) + 4) = piVar6;
  }
  else if ((int *)*piVar5 == param_3) {
    *piVar5 = (int)piVar6;
  }
  else {
    piVar5[2] = (int)piVar6;
  }
  puVar1 = *(undefined4 **)(param_1 + 4);
  if ((int *)*puVar1 == param_3) {
    if (*(char *)((int)piVar6 + 0x69) == '\0') {
      piVar3 = (int *)FUN_00406180(piVar6);
    }
    else {
      piVar3 = piVar5;
    }
    *puVar1 = piVar3;
  }
  iVar2 = *(int *)(param_1 + 4);
  if (*(int **)(iVar2 + 8) == param_3) {
    if (*(char *)((int)piVar6 + 0x69) == '\0') {
      uVar4 = FUN_00406160((int)piVar6);
      *(undefined4 *)(iVar2 + 8) = uVar4;
    }
    else {
      *(int **)(iVar2 + 8) = piVar5;
    }
  }
  if ((char)param_3[0x1a] == '\x01') {
    if (piVar6 != *(int **)(*(int *)(param_1 + 4) + 4)) {
      do {
        piVar3 = piVar5;
        if ((char)piVar6[0x1a] != '\x01') break;
        piVar5 = (int *)*piVar3;
        if (piVar6 == piVar5) {
          piVar5 = (int *)piVar3[2];
          if ((char)piVar5[0x1a] == '\0') {
            *(undefined1 *)(piVar5 + 0x1a) = 1;
            *(undefined1 *)(piVar3 + 0x1a) = 0;
            FUN_00406110(piVar3);
            piVar5 = (int *)piVar3[2];
          }
          if (*(char *)((int)piVar5 + 0x69) == '\0') {
            if ((*(char *)(*piVar5 + 0x68) == '\x01') && (*(char *)(piVar5[2] + 0x68) == '\x01'))
            goto LAB_00409478;
            if (*(char *)(piVar5[2] + 0x68) == '\x01') {
              *(undefined1 *)(*piVar5 + 0x68) = 1;
              *(undefined1 *)(piVar5 + 0x1a) = 0;
              FUN_004061a0(piVar5);
              piVar5 = (int *)piVar3[2];
            }
            *(char *)(piVar5 + 0x1a) = (char)piVar3[0x1a];
            *(undefined1 *)(piVar3 + 0x1a) = 1;
            *(undefined1 *)(piVar5[2] + 0x68) = 1;
            FUN_00406110(piVar3);
            break;
          }
        }
        else {
          if ((char)piVar5[0x1a] == '\0') {
            *(undefined1 *)(piVar5 + 0x1a) = 1;
            *(undefined1 *)(piVar3 + 0x1a) = 0;
            FUN_004061a0(piVar3);
            piVar5 = (int *)*piVar3;
          }
          if (*(char *)((int)piVar5 + 0x69) == '\0') {
            if ((*(char *)(piVar5[2] + 0x68) != '\x01') || (*(char *)(*piVar5 + 0x68) != '\x01')) {
              if (*(char *)(*piVar5 + 0x68) == '\x01') {
                *(undefined1 *)(piVar5[2] + 0x68) = 1;
                *(undefined1 *)(piVar5 + 0x1a) = 0;
                FUN_00406110(piVar5);
                piVar5 = (int *)*piVar3;
              }
              *(char *)(piVar5 + 0x1a) = (char)piVar3[0x1a];
              *(undefined1 *)(piVar3 + 0x1a) = 1;
              *(undefined1 *)(*piVar5 + 0x68) = 1;
              FUN_004061a0(piVar3);
              break;
            }
LAB_00409478:
            *(undefined1 *)(piVar5 + 0x1a) = 0;
          }
        }
        piVar5 = (int *)piVar3[1];
        piVar6 = piVar3;
      } while (piVar3 != *(int **)(*(int *)(param_1 + 4) + 4));
    }
    *(undefined1 *)(piVar6 + 0x1a) = 1;
  }
  if (0xf < (uint)param_3[9]) {
    FUN_00624159(param_3[4]);
  }
  param_3[9] = 0xf;
  param_3[8] = 0;
  *(undefined1 *)(param_3 + 4) = 0;
  FUN_00624159(param_3);
  if (*(int *)(param_1 + 8) != 0) {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
  }
  *param_2 = param_3;
  return;
}

