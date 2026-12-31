// FUN_00422b00  Windows 0x422b00

undefined4 __thiscall FUN_00422b00(int param_1,int param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  char cVar12;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined4 *puVar17;
  uint uVar18;
  undefined4 *puVar19;
  undefined4 local_44;
  undefined1 local_40 [64];
  
  if ((*(uint *)(param_2 + 0x1f8) & *(uint *)(param_1 + 600)) != 0) {
    if (*(int *)(param_1 + 0x134) == 0) {
      uVar13 = FUN_0041ebf0();
      *(undefined4 *)(param_1 + 0x134) = uVar13;
    }
    uVar13 = FUN_00419b00();
    *(undefined4 *)(param_1 + 0x25c) = uVar13;
    if (*(char *)(param_1 + 0x1e9) == '\0') {
      iVar16 = *(int *)(param_1 + 0xa0);
      iVar14 = FUN_00419b00();
      iVar15 = FUN_00419b00();
      if (iVar14 == iVar15) {
        *(undefined4 *)(iVar16 + 0x25c) = uVar13;
      }
      else {
        FUN_0041c530();
      }
    }
    if ((*(uint *)(*(int *)(*(int *)(param_1 + 0x134) + 0x14c) + 0xa0) & 0x80000000) != 0) {
      if (*(char *)(param_1 + 0x1e9) == '\0') {
        iVar16 = FUN_0041ef20();
        iVar14 = FUN_0041ee90();
      }
      else {
        iVar16 = param_1 + 0x1a8;
        iVar14 = param_1 + 0x198;
      }
      if ((uint)((*(int *)(iVar16 + 8) - *(int *)(iVar16 + 4)) / 0x14) <
          (uint)((*(int *)(iVar14 + 8) - *(int *)(iVar14 + 4)) / 0x48)) {
        FUN_00420370();
      }
    }
    iVar16 = *(int *)(param_1 + 0x134);
    if ((-1 < *(int *)(iVar16 + 0x164)) && (*(int *)(*(int *)(iVar16 + 0x150) + 0xf8) == 0)) {
      thunk_FUN_005690b0(iVar16);
    }
    if ((*(int *)(param_1 + 0xa0) != 0) && (*(char *)(param_1 + 0x1e9) == '\0')) {
      FUN_00421690();
    }
    FUN_00421690();
    if ((((*(char *)(param_2 + 0x1aa) == '\0') || (iVar16 = FUN_0041f230(), iVar16 == 0)) ||
        (iVar16 = FUN_00417a40(), iVar14 = *(int *)(iVar16 + 8) - *(int *)(iVar16 + 4),
        iVar16 = iVar14 >> 0x1f, iVar14 / 0x18 + iVar16 == iVar16)) ||
       (cVar12 = FUN_00422380(param_1,param_3), cVar12 == '\0')) {
      if (*(char *)(param_1 + 0x1e8) == '\0') {
        iVar16 = FUN_0041eef0();
      }
      else {
        iVar16 = param_1 + 0x1d8;
      }
      iVar14 = *(int *)(iVar16 + 8) - *(int *)(iVar16 + 4);
      iVar16 = iVar14 >> 0x1f;
      if (iVar14 / 6 + iVar16 != iVar16) {
        puVar17 = (undefined4 *)FUN_00417920(local_40,param_1 + 0x218);
        puVar19 = (undefined4 *)(param_1 + 0x2ac);
        for (iVar16 = 0x10; iVar16 != 0; iVar16 = iVar16 + -1) {
          *puVar19 = *puVar17;
          puVar17 = puVar17 + 1;
          puVar19 = puVar19 + 1;
        }
        FUN_004307e0(param_2,param_1);
      }
    }
    iVar16 = *(int *)(param_1 + 500);
    if (iVar16 != *(int *)(param_1 + 0x1f8)) {
      do {
        FUN_00425c90(param_2);
        iVar16 = iVar16 + 4;
      } while (iVar16 != *(int *)(param_1 + 0x1f8));
    }
    iVar16 = *(int *)(param_1 + 0x200);
    if (iVar16 != 0) {
      fVar9 = *(float *)(param_1 + 0x238) * *(float *)(iVar16 + 0x3c) +
              *(float *)(iVar16 + 0x34) * *(float *)(param_1 + 0x218) +
              *(float *)(param_1 + 0x228) * *(float *)(iVar16 + 0x38) + *(float *)(param_1 + 0x248);
      fVar10 = *(float *)(param_1 + 0x23c) * *(float *)(iVar16 + 0x3c) +
               *(float *)(param_1 + 0x22c) * *(float *)(iVar16 + 0x38) +
               *(float *)(param_1 + 0x21c) * *(float *)(iVar16 + 0x34) + *(float *)(param_1 + 0x24c)
      ;
      fVar11 = *(float *)(param_1 + 0x240) * *(float *)(iVar16 + 0x3c) +
               *(float *)(param_1 + 0x230) * *(float *)(iVar16 + 0x38) +
               *(float *)(param_1 + 0x220) * *(float *)(iVar16 + 0x34) + *(float *)(param_1 + 0x250)
      ;
      fVar1 = param_3[5];
      fVar2 = param_3[1];
      fVar3 = param_3[9];
      fVar4 = param_3[0xd];
      fVar5 = param_3[6];
      fVar6 = param_3[2];
      fVar7 = param_3[10];
      fVar8 = param_3[0xe];
      *(float *)(iVar16 + 0x24) =
           fVar10 * param_3[4] + fVar9 * *param_3 + fVar11 * param_3[8] + param_3[0xc];
      *(float *)(iVar16 + 0x28) = fVar3 * fVar11 + fVar2 * fVar9 + fVar1 * fVar10 + fVar4;
      *(float *)(iVar16 + 0x2c) = fVar11 * fVar7 + fVar5 * fVar10 + fVar6 * fVar9 + fVar8;
      *(undefined4 *)(iVar16 + 0x30) = local_44;
      iVar16 = *(int *)(param_2 + 0x1e8);
      if (iVar16 == 0) {
        uVar18 = 0;
      }
      else {
        uVar18 = *(int *)(param_2 + 0x1f0) - iVar16 >> 2;
      }
      puVar17 = *(undefined4 **)(param_2 + 0x1ec);
      if ((uint)((int)puVar17 - iVar16 >> 2) < uVar18) {
        *puVar17 = *(undefined4 *)(param_1 + 0x200);
        *(undefined4 **)(param_2 + 0x1ec) = puVar17 + 1;
        return 0;
      }
      FUN_00438900(puVar17,1,(undefined4 *)(param_1 + 0x200));
    }
  }
  return 0;
}

