// FUN_00414e50  Windows 0x414e50

int * __fastcall FUN_00414e50(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  undefined4 auStack_70 [12];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 auStack_30 [12];
  
  piVar2 = (int *)FUN_00624936(0x4c);
  iVar7 = 0;
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    FUN_00410da0();
    *piVar2 = (int)rglComposite_body::vftable;
    piVar2[0x11] = 0;
    piVar2[0x12] = 0;
  }
  piVar2[0x12] = *(int *)(param_1 + 0x6c) - *(int *)(param_1 + 0x68) >> 5;
  iVar3 = FUN_00623e32();
  iVar6 = 0;
  piVar2[0x11] = iVar3;
  if (0 < piVar2[0x12]) {
    do {
      puVar4 = (undefined4 *)FUN_00624936(0x11c);
      if (puVar4 == (undefined4 *)0x0) {
        puVar4 = (undefined4 *)0x0;
      }
      else {
        FUN_00410da0();
        *puVar4 = rglQuad::vftable;
        puVar4[0x45] = 0;
        puVar4[0x46] = 0xffffffff;
      }
      *(undefined4 **)(piVar2[0x11] + iVar6 * 4) = puVar4;
      *(undefined4 *)(*(int *)(piVar2[0x11] + iVar6 * 4) + 4) =
           *(undefined4 *)(iVar7 + 0x1c + *(int *)(param_1 + 0x68));
      *(undefined4 *)(*(int *)(piVar2[0x11] + iVar6 * 4) + 8) =
           *(undefined4 *)(iVar7 + 4 + *(int *)(param_1 + 0x68));
      *(int **)(*(int *)(piVar2[0x11] + iVar6 * 4) + 0x20) = piVar2;
      *(undefined4 *)(*(int *)(piVar2[0x11] + iVar6 * 4) + 0x114) =
           *(undefined4 *)(iVar7 + 8 + *(int *)(param_1 + 0x68));
      iVar3 = *(int *)(param_1 + 0x68);
      iStack_8c = 0;
      if (0 < *(int *)(iVar7 + 8 + iVar3)) {
        iStack_88 = 0;
        iStack_84 = iVar7 + 0xc;
        do {
          piVar1 = (int *)(iStack_84 + iVar3);
          iStack_84 = iStack_84 + 4;
          puVar4 = (undefined4 *)(*(int *)(piVar2[0x11] + iVar6 * 4) + 0x84 + iStack_88);
          puVar5 = (undefined4 *)(*piVar1 * 0x10 + *(int *)(param_1 + 0x48));
          *puVar4 = *puVar5;
          puVar4[1] = puVar5[1];
          puVar4[2] = puVar5[2];
          puVar4[3] = puVar5[3];
          iVar3 = *(int *)(param_1 + 0x68);
          iStack_8c = iStack_8c + 1;
          iStack_88 = iStack_88 + 0x10;
        } while (iStack_8c < *(int *)(iVar7 + 8 + iVar3));
      }
      iVar6 = iVar6 + 1;
      iVar7 = iVar7 + 0x20;
    } while (iVar6 < piVar2[0x12]);
  }
  puVar4 = (undefined4 *)FUN_00414630(auStack_30);
  puVar5 = auStack_70;
  for (iVar7 = 0xc; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  uStack_40 = 0;
  uStack_38 = 0;
  uStack_3c = 0;
  (**(code **)(*piVar2 + 0x20))(auStack_70);
  (**(code **)(*piVar2 + 0x24))(param_1 + 0xc);
  piVar2[2] = *(int *)(param_1 + 8);
  return piVar2;
}

