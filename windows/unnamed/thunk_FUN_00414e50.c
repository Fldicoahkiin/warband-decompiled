// thunk_FUN_00414e50  Windows 0x415590

int * __fastcall thunk_FUN_00414e50(int param_1)

{
  int *piVar1;
  longlong lVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  undefined4 auStack_70 [12];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined1 auStack_30 [48];
  
  piVar3 = (int *)FUN_00624936(0x4c);
  iVar9 = 0;
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    FUN_00410da0();
    *piVar3 = (int)rglComposite_body::vftable;
    piVar3[0x11] = 0;
    piVar3[0x12] = 0;
  }
  uVar7 = *(int *)(param_1 + 0x6c) - *(int *)(param_1 + 0x68) >> 5;
  lVar2 = (ulonglong)uVar7 * 4;
  piVar3[0x12] = uVar7;
  iVar4 = FUN_00623e32(-(uint)((int)((ulonglong)lVar2 >> 0x20) != 0) | (uint)lVar2);
  iVar8 = 0;
  piVar3[0x11] = iVar4;
  if (0 < piVar3[0x12]) {
    do {
      puVar5 = (undefined4 *)FUN_00624936(0x11c);
      if (puVar5 == (undefined4 *)0x0) {
        puVar5 = (undefined4 *)0x0;
      }
      else {
        FUN_00410da0();
        *puVar5 = rglQuad::vftable;
        puVar5[0x45] = 0;
        puVar5[0x46] = 0xffffffff;
      }
      *(undefined4 **)(piVar3[0x11] + iVar8 * 4) = puVar5;
      *(undefined4 *)(*(int *)(piVar3[0x11] + iVar8 * 4) + 4) =
           *(undefined4 *)(iVar9 + 0x1c + *(int *)(param_1 + 0x68));
      *(undefined4 *)(*(int *)(piVar3[0x11] + iVar8 * 4) + 8) =
           *(undefined4 *)(iVar9 + 4 + *(int *)(param_1 + 0x68));
      *(int **)(*(int *)(piVar3[0x11] + iVar8 * 4) + 0x20) = piVar3;
      *(undefined4 *)(*(int *)(piVar3[0x11] + iVar8 * 4) + 0x114) =
           *(undefined4 *)(iVar9 + 8 + *(int *)(param_1 + 0x68));
      iVar4 = *(int *)(param_1 + 0x68);
      iStack_8c = 0;
      if (0 < *(int *)(iVar9 + 8 + iVar4)) {
        iStack_88 = 0;
        iStack_84 = iVar9 + 0xc;
        do {
          piVar1 = (int *)(iStack_84 + iVar4);
          iStack_84 = iStack_84 + 4;
          puVar5 = (undefined4 *)(*(int *)(piVar3[0x11] + iVar8 * 4) + 0x84 + iStack_88);
          puVar6 = (undefined4 *)(*piVar1 * 0x10 + *(int *)(param_1 + 0x48));
          *puVar5 = *puVar6;
          puVar5[1] = puVar6[1];
          puVar5[2] = puVar6[2];
          puVar5[3] = puVar6[3];
          iVar4 = *(int *)(param_1 + 0x68);
          iStack_8c = iStack_8c + 1;
          iStack_88 = iStack_88 + 0x10;
        } while (iStack_8c < *(int *)(iVar9 + 8 + iVar4));
      }
      iVar8 = iVar8 + 1;
      iVar9 = iVar9 + 0x20;
    } while (iVar8 < piVar3[0x12]);
  }
  puVar5 = (undefined4 *)FUN_00414630(auStack_30);
  puVar6 = auStack_70;
  for (iVar9 = 0xc; iVar9 != 0; iVar9 = iVar9 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  uStack_40 = 0;
  uStack_38 = 0;
  uStack_3c = 0;
  (**(code **)(*piVar3 + 0x20))(auStack_70);
  (**(code **)(*piVar3 + 0x24))(param_1 + 0xc);
  piVar3[2] = *(int *)(param_1 + 8);
  return piVar3;
}

