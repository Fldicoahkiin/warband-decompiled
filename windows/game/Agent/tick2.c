// Agent::tick2()  Windows 0x4dbc30

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_004dbc30(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  float10 fVar5;
  undefined4 local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  float local_10 [4];
  
  if (*(int *)(param_1 + 0x868) != 0) {
    FUN_004caad0(_DAT_008613b0);
    if (-1 < *(int *)(param_1 + 0x114)) {
      FUN_004a9ad0();
    }
    if ((((DAT_00dd8048 != 1) && (*(int *)(param_1 + 0x60f0) != 0)) &&
        (*(int *)(param_1 + 0x60dc) == 2)) && (*(int *)(param_1 + 0x118) == -1)) {
      fVar5 = (float10)FUN_00448e90();
      if (((float10)10.0 < fVar5) &&
         (((*(float *)(param_1 + 0x40) - *(float *)(DAT_008b829c + 0xc5d4) < 2.5 ||
           (*(float *)(param_1 + 0x44) - *(float *)(DAT_008b829c + 0xc5d8) < 2.5)) ||
          ((*(float *)(DAT_008b829c + 0xc5dc) - *(float *)(param_1 + 0x40) < 2.5 ||
           (*(float *)(DAT_008b829c + 0xc5e0) - *(float *)(param_1 + 0x44) < 2.5)))))) {
        *(undefined1 *)(param_1 + 0x602c) = 1;
        *(undefined4 *)(param_1 + 0x60dc) = 3;
        *(undefined4 *)(param_1 + 0x6050) = (&DAT_008b84c8)[*(int *)(param_1 + 0x6048) * 2];
        *(undefined4 *)(param_1 + 0x6054) = (&DAT_008b84cc)[*(int *)(param_1 + 0x6048) * 2];
        FUN_004b44d0();
      }
    }
    FUN_004d8ce0();
    FUN_004ba650();
    if ((-1 < *(int *)(param_1 + 0x6180)) && (*(int *)(param_1 + 0x30) == 1)) {
      local_30 = *(float *)(param_1 + 0x6184) / 100.0;
      local_34 = 0;
      local_2c = *(float *)(param_1 + 0x6188) / 100.0;
      local_28 = *(float *)(param_1 + 0x618c) / 100.0;
      iVar2 = FUN_004accb0(&local_34);
      local_20 = *(float *)(iVar2 + 0x30) + local_30;
      local_1c = *(float *)(iVar2 + 0x34) + local_2c;
      local_18 = *(float *)(iVar2 + 0x38) + local_28;
      iVar2 = (*(uint *)(param_1 + 0x6180) & 0xf) * 0x298 +
              *(int *)(*(int *)(DAT_008b829c + 0xc778) + (*(uint *)(param_1 + 0x6180) >> 4) * 4);
      puVar3 = (undefined4 *)
               FUN_0040f400((void *)(*(int *)(param_1 + 0x868) + 0x58),local_10,&local_20);
      *(undefined4 *)(iVar2 + 0x48) = *puVar3;
      *(undefined4 *)(iVar2 + 0x4c) = puVar3[1];
      *(undefined4 *)(iVar2 + 0x50) = puVar3[2];
      *(undefined4 *)(iVar2 + 0x54) = puVar3[3];
      puVar3 = (undefined4 *)(*(int *)(param_1 + 0x868) + 0x58);
      puVar4 = (undefined4 *)
               (*(int *)(*(int *)(DAT_008b829c + 0xc778) + (*(uint *)(param_1 + 0x6180) >> 4) * 4) +
                0x18 + (*(uint *)(param_1 + 0x6180) & 0xf) * 0x298);
      for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
      uVar1 = *(uint *)(param_1 + 0x6180);
      iVar2 = *(int *)(DAT_008b829c + 0xc778);
      if (*(int *)(*(int *)(iVar2 + (uVar1 >> 4) * 4) + 0x254 + (uVar1 & 0xf) * 0x298) != 0) {
        puVar3 = (undefined4 *)(*(int *)(iVar2 + (uVar1 >> 4) * 4) + 0x48 + (uVar1 & 0xf) * 0x298);
        iVar2 = *(int *)(*(int *)(iVar2 + (uVar1 >> 4) * 4) + 0x254 + (uVar1 & 0xf) * 0x298);
        *(undefined4 *)(iVar2 + 0x88) = *puVar3;
        *(undefined4 *)(iVar2 + 0x8c) = puVar3[1];
        *(undefined4 *)(iVar2 + 0x90) = puVar3[2];
        *(undefined4 *)(iVar2 + 0x94) = puVar3[3];
        uVar1 = *(uint *)(param_1 + 0x6180);
        puVar3 = (undefined4 *)
                 (*(int *)(*(int *)(DAT_008b829c + 0xc778) + (uVar1 >> 4) * 4) + 0x18 +
                 (uVar1 & 0xf) * 0x298);
        puVar4 = (undefined4 *)
                 (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0xc778) + (uVar1 >> 4) * 4) + 0x254 +
                          (uVar1 & 0xf) * 0x298) + 0x58);
        for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar4 = *puVar3;
          puVar3 = puVar3 + 1;
          puVar4 = puVar4 + 1;
        }
        *(undefined1 *)
         (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0xc778) + (*(uint *)(param_1 + 0x6180) >> 4) * 4
                           ) + 0x254 + (*(uint *)(param_1 + 0x6180) & 0xf) * 0x298) + 0x135) = 1;
      }
    }
    if ((-1 < *(int *)(param_1 + 0x60f4)) && (*(int *)(param_1 + 0x868) != 0)) {
      FUN_00450890(param_1 + 0x60f4,*(int *)(param_1 + 0x868) + 0x88);
    }
    if ((-1 < *(int *)(param_1 + 0x60f8)) && (*(int *)(param_1 + 0x868) != 0)) {
      FUN_00450890(param_1 + 0x60f8,*(int *)(param_1 + 0x868) + 0x88);
    }
  }
  return;
}

