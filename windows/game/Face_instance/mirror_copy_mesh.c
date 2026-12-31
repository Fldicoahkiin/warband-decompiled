// Face_instance::mirror_copy_mesh(int*, int&, rglMesh*, bool)  Windows 0x513c10

void FUN_00513c10(int param_1,int *param_2,int param_3,char param_4)

{
  undefined2 uVar1;
  ushort uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  float *pfVar8;
  ushort uVar9;
  uint uVar10;
  float *pfVar11;
  undefined4 *puVar12;
  bool bVar13;
  bool bVar14;
  int iStack_bc;
  int iStack_b8;
  undefined4 uStack_b0;
  float fStack_ac;
  float fStack_a8;
  undefined4 *puStack_a4;
  uint uStack_a0;
  uint uStack_9c;
  float afStack_98 [9];
  float fStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  float fStack_68;
  undefined2 uStack_60;
  undefined4 uStack_54;
  undefined4 auStack_50 [12];
  float fStack_20;
  undefined2 uStack_18;
  undefined4 uStack_c;
  
  if (*(char *)(param_3 + 0x1e8) == '\0') {
    FUN_0041bb50(*(int *)(param_3 + 0xa0) + 0x1d8);
    *(undefined1 *)(param_3 + 0x1e8) = 1;
  }
  FUN_0041c530();
  puVar3 = (undefined4 *)FUN_00623e32();
  puStack_a4 = puVar3;
  iVar4 = FUN_00623e32();
  iVar7 = *(int *)(param_3 + 0x1c0) - *(int *)(param_3 + 0x1bc);
  iVar5 = iVar7 >> 0x1f;
  uVar10 = 0;
  if (iVar7 / 0x18 + iVar5 != iVar5) {
    iVar5 = param_1 - (int)puVar3;
    do {
      *(uint *)(iVar5 + (int)puVar3) = uVar10;
      *puVar3 = 0xffffffff;
      uVar10 = uVar10 + 1;
      puVar3 = puVar3 + 1;
    } while (uVar10 < (uint)((*(int *)(param_3 + 0x1c0) - *(int *)(param_3 + 0x1bc)) / 0x18));
  }
  iVar5 = (*(int *)(param_3 + 0x1c0) - *(int *)(param_3 + 0x1bc)) / 0x18;
  iVar7 = 0;
  *param_2 = iVar5;
  if (0 < iVar5) {
    iStack_bc = 0;
    do {
      pfVar8 = (float *)(iStack_bc + *(int *)(param_3 + 0x1bc));
      if (0.001 < *(float *)(iStack_bc + *(int *)(param_3 + 0x1bc))) {
        fStack_ac = pfVar8[1];
        fStack_a8 = pfVar8[2];
        uStack_b0 = -*pfVar8;
        FUN_0041c5c0(&uStack_b0);
        *(int *)(param_1 + iVar5 * 4) = iVar7;
        puStack_a4[iVar7] = iVar5;
        iVar5 = iVar5 + 1;
      }
      iVar7 = iVar7 + 1;
      iStack_bc = iStack_bc + 0x18;
    } while (iVar7 < *param_2);
  }
  iVar7 = *(int *)(param_3 + 0x1a0) - *(int *)(param_3 + 0x19c);
  iVar5 = iVar7 >> 0x1f;
  uVar10 = 0;
  if (iVar7 / 0x48 + iVar5 != iVar5) {
    do {
      *(undefined4 *)(iVar4 + uVar10 * 4) = 0xffffffff;
      uVar10 = uVar10 + 1;
    } while (uVar10 < (uint)((*(int *)(param_3 + 0x1a0) - *(int *)(param_3 + 0x19c)) / 0x48));
  }
  uStack_b0 = (float)((*(int *)(param_3 + 0x1a0) - *(int *)(param_3 + 0x19c)) / 0x48);
  iStack_b8 = 0;
  uStack_a0 = (uint)uStack_b0;
  if (0 < (int)uStack_b0) {
    iStack_bc = 0;
    do {
      uStack_9c = (uint)*(ushort *)(iStack_bc + 0x38 + *(int *)(param_3 + 0x19c));
      pfVar8 = (float *)(iStack_bc + *(int *)(param_3 + 0x19c));
      if ((int)puStack_a4[uStack_9c] < 0) {
        *pfVar8 = 0.0;
        FUN_0040f340((float *)(*(int *)(param_3 + 0x19c) + iStack_bc));
        iVar5 = *(int *)(param_3 + 0x19c) + iStack_bc;
        *(undefined4 *)(iVar5 + 0x24) = *(undefined4 *)(*(int *)(param_3 + 0x19c) + iStack_bc);
        *(undefined4 *)(iVar5 + 0x28) = *(undefined4 *)(iVar5 + 4);
        *(undefined4 *)(iVar5 + 0x2c) = *(undefined4 *)(iVar5 + 8);
        if (0.51 < *(float *)(iStack_bc + 0x30 + *(int *)(param_3 + 0x19c))) {
          puVar3 = (undefined4 *)(iStack_bc + *(int *)(param_3 + 0x19c));
          puVar12 = auStack_50;
          for (iVar5 = 0x12; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar12 = *puVar3;
            puVar3 = puVar3 + 1;
            puVar12 = puVar12 + 1;
          }
          uStack_18 = (undefined2)uStack_9c;
          uStack_c = 0;
          if (param_4 != '\0') {
            fStack_20 = 1.0 - fStack_20;
          }
          FUN_0041fb00(auStack_50);
          *(uint *)(iVar4 + iStack_b8 * 4) = uStack_a0;
          goto LAB_00513f41;
        }
      }
      else {
        uVar1 = *(undefined2 *)(puStack_a4 + uStack_9c);
        pfVar11 = afStack_98;
        for (iVar5 = 0x12; iVar5 != 0; iVar5 = iVar5 + -1) {
          *pfVar11 = *pfVar8;
          pfVar8 = pfVar8 + 1;
          pfVar11 = pfVar11 + 1;
        }
        afStack_98[0] = afStack_98[0] * -1.0;
        uStack_70 = afStack_98[1];
        uStack_6c = afStack_98[2];
        uStack_54 = 0;
        if (param_4 != '\0') {
          fStack_68 = 1.0 - fStack_68;
        }
        fStack_74 = afStack_98[0];
        uStack_60 = uVar1;
        FUN_0041fb00(afStack_98);
        *(uint *)(iVar4 + iStack_b8 * 4) = uStack_a0;
LAB_00513f41:
        uStack_a0 = uStack_a0 + 1;
      }
      iStack_bc = iStack_bc + 0x48;
      iStack_b8 = iStack_b8 + 1;
    } while (iStack_b8 < (int)uStack_b0);
  }
  iStack_b8 = (*(int *)(param_3 + 0x1e0) - *(int *)(param_3 + 0x1dc)) / 6;
  iVar5 = 0;
  if (0 < iStack_b8) {
    iStack_bc = 0;
    do {
      puVar6 = (uint *)(*(int *)(param_3 + 0x1dc) + iStack_bc);
      uStack_b0 = (float)*puVar6;
      uVar9 = (ushort)puVar6[1];
      iVar7 = *(int *)(param_3 + 0x1dc);
      fStack_ac = (float)CONCAT22(fStack_ac._2_2_,uVar9);
      bVar13 = -1 < *(int *)(iVar4 + (uint)*(ushort *)(iVar7 + iVar5) * 4);
      if (bVar13) {
        uVar10 = (uint)uStack_b0 & 0xffff;
        uStack_b0._2_2_ = (ushort)((uint)uStack_b0 >> 0x10);
        uStack_b0 = (float)CONCAT22(uStack_b0._2_2_,*(undefined2 *)(iVar4 + uVar10 * 4));
      }
      bVar14 = *(int *)(iVar4 + (uint)*(ushort *)(iVar7 + 2 + iVar5) * 4) < 0;
      if (bVar14) {
        uVar2 = uStack_b0._2_2_;
      }
      else {
        uVar2 = *(ushort *)(iVar4 + (uint)uStack_b0._2_2_ * 4);
      }
      if (*(int *)(iVar4 + (uint)*(ushort *)(iVar7 + 4 + iVar5) * 4) < 0) {
        if (!bVar14 || bVar13) goto LAB_00514005;
      }
      else {
        uVar9 = *(ushort *)(iVar4 + (uint)uVar9 * 4);
LAB_00514005:
        fStack_ac = (float)CONCAT22(fStack_ac._2_2_,uVar2);
        uStack_b0 = (float)CONCAT22(uVar9,(undefined2)uStack_b0);
        FUN_0050c800(&uStack_b0);
      }
      iStack_bc = iStack_bc + 6;
      iVar5 = iVar5 + 6;
      iStack_b8 = iStack_b8 + -1;
    } while (iStack_b8 != 0);
  }
  *(undefined1 *)(param_3 + 0x26c) = 1;
  *(undefined1 *)(param_3 + 0x294) = 1;
  if (puStack_a4 != (undefined4 *)0x0) {
    FUN_00625b52(puStack_a4);
  }
  if (iVar4 != 0) {
    FUN_00625b52(iVar4);
  }
  return;
}

