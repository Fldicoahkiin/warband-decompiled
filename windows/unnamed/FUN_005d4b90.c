// FUN_005d4b90  Windows 0x5d4b90

void __thiscall FUN_005d4b90(int param_1,undefined4 param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  undefined4 uVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  
  FUN_004fedb0();
  iVar8 = 0;
  if (-1 < *(int *)(param_1 + 0x9fc)) {
    pfVar7 = (float *)(param_1 + 0xa8c);
    do {
      iVar6 = 0;
      if (-1 < *(int *)(param_1 + 0x9f8)) {
        pfVar4 = pfVar7;
        do {
          pfVar4[1] = 0.0;
          pfVar4[2] = -NAN;
          iVar6 = iVar6 + 1;
          pfVar4[-0x1f] = pfVar4[1] + *pfVar4;
          pfVar4[-0xb] = 0.0;
          pfVar4[-10] = 0.0;
          pfVar4[-9] = 0.0;
          pfVar4[-8] = 0.0;
          pfVar4[-7] = 0.0;
          pfVar4[-6] = 0.0;
          pfVar4[-5] = 0.0;
          pfVar4[-4] = 0.0;
          pfVar4[-3] = 0.0;
          pfVar4[-2] = 0.0;
          pfVar4[-1] = 0.0;
          pfVar4 = pfVar4 + 0x2447;
        } while (iVar6 <= *(int *)(param_1 + 0x9f8));
      }
      iVar8 = iVar8 + 1;
      pfVar7 = pfVar7 + 0x25;
    } while (iVar8 <= *(int *)(param_1 + 0x9fc));
  }
  iVar8 = *(int *)(&DAT_00f9203c + param_1);
  fVar1 = *(float *)(iVar8 + 0x6c);
  fVar2 = *(float *)(iVar8 + 0x68);
  fVar3 = *(float *)(iVar8 + 0x70);
  iVar8 = 0;
  if (0 < *(int *)(&DAT_00fb4d20 + param_1)) {
    do {
      iVar6 = 0;
      if (0 < *(int *)(&DAT_00fb4d24 + param_1)) {
        do {
          iVar9 = 0;
          do {
            uVar5 = 0xffffffff;
            if ((DAT_008b8270 == 0) || (*(int *)(param_1 + 0x160) == 0)) {
LAB_005d4cb6:
              FUN_0056c4d0(iVar9,uVar5,iVar8,iVar6,(fVar1 + fVar2 + fVar3) * 0.3,param_3);
            }
            else {
              if (iVar9 == 1) {
                uVar5 = 2;
                goto LAB_005d4cb6;
              }
              if (iVar9 != 2) goto LAB_005d4cb6;
            }
            iVar9 = iVar9 + 1;
          } while (iVar9 < 0xf);
          iVar6 = iVar6 + 1;
        } while (iVar6 < *(int *)(&DAT_00fb4d24 + param_1));
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(int *)(&DAT_00fb4d20 + param_1));
  }
  FUN_00500050(param_2);
  return;
}

