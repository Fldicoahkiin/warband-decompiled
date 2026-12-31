// FUN_005d4d00  Windows 0x5d4d00

void __thiscall
FUN_005d4d00(int param_1,int *param_2,float *param_3,int param_4,int param_5,undefined4 param_6,
            float param_7)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float10 fVar11;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  undefined4 local_14;
  float local_10;
  float local_c;
  float local_8;
  
  _memset(&DAT_00fb53d0 + param_1,0,0x177);
  pfVar3 = param_3;
  if (param_5 == 1) {
    param_4 = param_2[1];
  }
  else if (param_5 == 2) {
    param_4 = param_2[2];
  }
  if (*(int *)(DAT_008b82a0 + 0x19390) == 1) {
    fVar1 = *(float *)(DAT_008b82a0 + 0x193d0);
  }
  else if (*(int *)(DAT_008b82a0 + 0x19390) == 3) {
    fVar1 = *(float *)(DAT_008b82a0 + 0x193d8);
  }
  else {
    fVar1 = *(float *)(DAT_008b82a0 + 0x193d4);
  }
  local_1c = 0.0;
  fVar2 = *(float *)(&DAT_00f92040 + param_1) * 10.0 + fVar1;
  iVar10 = param_5;
  if (-1 < *(int *)(param_1 + 0x9fc)) {
    do {
      fVar6 = local_1c;
      local_20 = 0.0;
      if (-1 < *(int *)(param_1 + 0x9f8)) {
        do {
          fVar5 = local_20;
          iVar9 = ((int)local_20 * 0xfb + (int)fVar6) * 0x94;
          local_10 = *(float *)(iVar9 + 0xa08 + param_1) - *pfVar3;
          local_c = *(float *)(iVar9 + 0xa0c + param_1) - pfVar3[1];
          local_8 = *(float *)(iVar9 + param_1 + 0xa10) - pfVar3[2];
          param_3 = (float *)(local_8 * local_8 + local_10 * local_10 + local_c * local_c);
          if (((iVar10 == 0) && ((float)param_3 <= fVar2 * fVar2)) ||
             ((float)param_3 <= fVar1 * fVar1)) {
            fVar11 = (float10)FUN_00623ff0();
            pfVar4 = param_3;
            local_24 = (float)fVar11;
            param_3 = (float *)CONCAT31(param_3._1_3_,1);
            if (fVar1 * fVar1 < (float)pfVar4) {
              param_3 = (float *)((uint)param_3._1_3_ << 8);
            }
            if (param_4 < 0) {
              return;
            }
            if (*param_2 <= param_4) {
              return;
            }
            FUN_0059ef20(param_2,&param_4,&local_20,&local_24,&param_5,&param_7,&param_3);
            iVar10 = param_5;
          }
          local_20 = (float)((int)fVar5 + 1);
        } while ((int)local_20 <= *(int *)(param_1 + 0x9f8));
      }
      local_1c = (float)((int)fVar6 + 1);
    } while ((int)local_1c <= *(int *)(param_1 + 0x9fc));
  }
  iVar9 = 0;
  if (iVar10 == 0) {
    param_4 = 0;
    if (0 < *param_2 + -2) {
      do {
        iVar10 = 0;
        param_7 = (float)((uint)param_7 & 0xffffff00);
        if (-1 < *(int *)(&DAT_00fb4d20 + param_1)) {
          do {
            iVar8 = 0;
            if (-1 < *(int *)(&DAT_00fb4d24 + param_1)) {
              do {
                if ((param_4 + 4 < 0xf) &&
                   ((&DAT_00fb5434)[param_1 + iVar8 + (iVar9 + iVar10) * 5] != '\0')) {
                  param_7 = (float)CONCAT31(param_7._1_3_,1);
                }
                iVar8 = iVar8 + 1;
              } while (iVar8 <= *(int *)(&DAT_00fb4d24 + param_1));
            }
            iVar10 = iVar10 + 1;
          } while (iVar10 <= *(int *)(&DAT_00fb4d20 + param_1));
          if (param_7._0_1_ != '\0') {
            FUN_00501470(param_2,param_4);
          }
        }
        param_4 = param_4 + 1;
        iVar9 = iVar9 + 5;
      } while (param_4 < *param_2 + -2);
    }
  }
  else {
    if (iVar10 == 1) {
      iVar10 = param_2[1];
    }
    else {
      if (iVar10 != 2) goto LAB_005d4f90;
      iVar10 = param_2[2];
    }
    FUN_00501470(param_2,iVar10);
  }
LAB_005d4f90:
  iVar10 = *(int *)(&DAT_00f9203c + param_1);
  local_1c = *(float *)(iVar10 + 0x6c);
  local_20 = *(float *)(iVar10 + 0x68);
  local_18 = *(float *)(iVar10 + 0x70);
  local_14 = *(undefined4 *)(iVar10 + 0x74);
  iVar10 = 0;
  param_7 = (local_1c + local_20 + local_18) * 0.3;
  if (0 < *(int *)(&DAT_00fb4d20 + param_1)) {
    do {
      iVar9 = 0;
      if (0 < *(int *)(&DAT_00fb4d24 + param_1)) {
        do {
          iVar8 = 0;
          do {
            if ((&DAT_00fb53d0)[param_1 + iVar9 + (iVar10 + iVar8 * 5) * 5] != '\0') {
              uVar7 = 0xffffffff;
              if ((DAT_008b8270 != 0) && (*(int *)(param_1 + 0x160) != 0)) {
                if (iVar8 == 1) {
                  uVar7 = 2;
                }
                else if (iVar8 == 2) goto LAB_005d5033;
              }
              FUN_0056c4d0(iVar8,uVar7,iVar10,iVar9,param_7,param_6);
            }
LAB_005d5033:
            iVar8 = iVar8 + 1;
          } while (iVar8 < 0xf);
          iVar9 = iVar9 + 1;
        } while (iVar9 < *(int *)(&DAT_00fb4d24 + param_1));
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 < *(int *)(&DAT_00fb4d20 + param_1));
  }
  return;
}

