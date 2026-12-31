// FUN_006ae300  Windows 0x6ae300

int * __fastcall FUN_006ae300(int param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int unaff_EBX;
  int unaff_EBP;
  int *piStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  undefined1 auStack_2c [4];
  int iStack_28;
  uint uStack_24;
  int iStack_20;
  uint uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  int iStack_10;
  uint auStack_c [3];
  
  TlsGetValue(DAT_02dad240);
  iVar2 = FUN_00645ab0(0x44,0x2f);
  *(undefined2 *)(iVar2 + 4) = 0x44;
  piVar3 = (int *)FUN_006adfb0();
  piVar3[0xe] = *(int *)(param_1 + 0x38);
  piVar3[0xf] = *(int *)(param_1 + 0x3c);
  *(undefined1 *)(piVar3 + 0x10) = *(undefined1 *)(param_1 + 0x40);
  iVar2 = *(int *)(param_1 + 0xc);
  if ((int)(piVar3[4] & 0x3fffffffU) < iVar2) {
    iVar7 = (piVar3[4] & 0x3fffffffU) * 2;
    if (iVar7 <= iVar2) {
      iVar7 = iVar2;
    }
    FUN_00645390(piVar3 + 2,iVar7,4);
  }
  piVar3[3] = iVar2;
  iVar2 = *(int *)(param_1 + 0x30);
  if ((int)(piVar3[0xd] & 0x3fffffffU) < iVar2) {
    iVar7 = (piVar3[0xd] & 0x3fffffffU) * 2;
    if (iVar7 <= iVar2) {
      iVar7 = iVar2;
    }
    FUN_00645390(piVar3 + 0xb,iVar7,4);
  }
  piVar3[0xc] = iVar2;
  iVar2 = *(int *)(param_1 + 0x18);
  if ((int)(piVar3[7] & 0x3fffffffU) < iVar2) {
    iVar7 = (piVar3[7] & 0x3fffffffU) * 2;
    if (iVar7 <= iVar2) {
      iVar7 = iVar2;
    }
    FUN_00645390(piVar3 + 5,iVar7,4);
  }
  piVar3[6] = iVar2;
  iVar2 = *(int *)(param_1 + 0x24);
  if ((int)(piVar3[10] & 0x3fffffffU) < iVar2) {
    iVar7 = (piVar3[10] & 0x3fffffffU) * 2;
    if (iVar7 <= iVar2) {
      iVar7 = iVar2;
    }
    FUN_00645390(piVar3 + 8,iVar7,4);
  }
  piVar3[9] = iVar2;
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0xc)) {
    do {
      iVar5 = piVar3[2];
      iVar7 = iVar2 * 4;
      uVar4 = (**(code **)(**(int **)(iVar7 + *(int *)(param_1 + 8)) + 0x18))();
      iVar2 = iVar2 + 1;
      *(undefined4 *)(iVar5 + iVar7) = uVar4;
    } while (iVar2 < *(int *)(param_1 + 0xc));
  }
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x30)) {
    do {
      iVar5 = piVar3[0xb];
      iVar7 = iVar2 * 4;
      uVar4 = (**(code **)(**(int **)(iVar7 + *(int *)(param_1 + 0x2c)) + 0x2c))();
      iVar2 = iVar2 + 1;
      *(undefined4 *)(iVar5 + iVar7) = uVar4;
    } while (iVar2 < *(int *)(param_1 + 0x30));
  }
  piStack_38 = (int *)0x0;
  if (0 < *(int *)(param_1 + 0x18)) {
    do {
      iVar2 = *(int *)((int)piStack_38 * 4 + *(int *)(param_1 + 0x14));
      iVar7 = *(int *)(param_1 + 0xc);
      iVar5 = 0;
      if (0 < iVar7) {
        piVar9 = *(int **)(param_1 + 8);
        do {
          if (*piVar9 == *(int *)(iVar2 + 0x14)) goto LAB_006ae47f;
          iVar5 = iVar5 + 1;
          piVar9 = piVar9 + 1;
        } while (iVar5 < iVar7);
      }
      iVar5 = -1;
LAB_006ae47f:
      if (0 < iVar7) {
        piVar9 = *(int **)(param_1 + 8);
        iVar8 = 0;
        do {
          if (*piVar9 == *(int *)(iVar2 + 0x18)) goto LAB_006ae49f;
          iVar8 = iVar8 + 1;
          piVar9 = piVar9 + 1;
        } while (iVar8 < iVar7);
      }
      iVar8 = -1;
LAB_006ae49f:
      uVar4 = *(undefined4 *)(piVar3[2] + iVar5 * 4);
      if (iVar8 < 0) {
        uVar6 = FUN_006d3820(*(undefined4 *)(iVar2 + 0xc));
        TlsGetValue(DAT_02dad240);
        iVar7 = FUN_00645ab0(0x38,0x2c);
        *(undefined2 *)(iVar7 + 4) = 0x38;
        uVar4 = FUN_006aeb70(uVar4,0,uVar6,*(undefined1 *)(iVar2 + 0x1c));
        *(undefined4 *)((int)piStack_38 * 4 + piVar3[5]) = uVar4;
        FUN_00644830();
      }
      else {
        iVar2 = piVar3[5];
        iVar7 = (int)piStack_38 * 4;
        uVar4 = FUN_006aec50(uVar4,*(undefined4 *)(piVar3[2] + iVar8 * 4),0);
        *(undefined4 *)(iVar2 + iVar7) = uVar4;
      }
      piStack_38 = (int *)((int)piStack_38 + 1);
    } while ((int)piStack_38 < *(int *)(param_1 + 0x18));
  }
  piStack_38 = (int *)0x0;
  if (*(int *)(param_1 + 0x24) < 1) {
    return piVar3;
  }
  do {
    piStack_34 = *(int **)((int)piStack_38 * 4 + *(int *)(param_1 + 0x20));
    iVar2 = 0;
    if (piStack_34 == (int *)0x0) {
      *(undefined4 *)((int)piStack_38 * 4 + piVar3[8]) = 0;
    }
    else {
      auStack_c[0] = 0;
      auStack_c[1] = 0;
      auStack_c[2] = -0x80000000;
      (**(code **)(*piStack_34 + 0x10))(auStack_c);
      uVar1 = auStack_c[0];
      iStack_20 = -0x80000000;
      iStack_28 = 0;
      uStack_24 = 0;
      if (0 < (int)auStack_c[0]) {
        FUN_00645390(&iStack_28,auStack_c[0] & ((int)auStack_c[0] < 0) - 1,4);
      }
      uStack_24 = uVar1;
      if (0 < (int)uVar1) {
        do {
          iVar7 = 0;
          if (0 < *(int *)(param_1 + 0xc)) {
            piVar9 = *(int **)(param_1 + 8);
            do {
              if (*piVar9 == *(int *)(iStack_10 + iVar2 * 4)) goto LAB_006ae602;
              iVar7 = iVar7 + 1;
              piVar9 = piVar9 + 1;
            } while (iVar7 < *(int *)(param_1 + 0xc));
          }
          iVar7 = -1;
LAB_006ae602:
          *(undefined4 *)(iStack_28 + iVar2 * 4) =
               *(undefined4 *)(*(int *)(unaff_EBX + 8) + iVar7 * 4);
          iVar2 = iVar2 + 1;
        } while (iVar2 < (int)uVar1);
      }
      iVar2 = 0;
      uStack_1c = 0;
      uStack_18 = 0;
      uStack_14 = 0x80000000;
      (**(code **)(*piStack_38 + 0x14))(&uStack_1c);
      uVar1 = uStack_1c;
      uStack_30 = 0x80000000;
      piStack_38 = (int *)0x0;
      piStack_34 = (int *)0x0;
      if (0 < (int)uStack_1c) {
        FUN_00645390(&piStack_38,uStack_1c & ((int)uStack_1c < 0) - 1,4);
      }
      piStack_34 = (int *)uVar1;
      if (0 < (int)uVar1) {
        do {
          iVar7 = 0;
          if (0 < *(int *)(param_1 + 0x30)) {
            piVar9 = *(int **)(param_1 + 0x2c);
            do {
              if (*piVar9 == *(int *)(iStack_20 + iVar2 * 4)) goto LAB_006ae697;
              iVar7 = iVar7 + 1;
              piVar9 = piVar9 + 1;
            } while (iVar7 < *(int *)(param_1 + 0x30));
          }
          iVar7 = -1;
LAB_006ae697:
          piStack_38[iVar2] = *(int *)(*(int *)(unaff_EBP + 0x2c) + iVar7 * 4);
          iVar2 = iVar2 + 1;
        } while (iVar2 < (int)uVar1);
      }
      iVar2 = *(int *)(unaff_EBP + 0x20);
      uVar4 = (**(code **)(*piVar3 + 0x1c))(auStack_2c,&piStack_38);
      iVar7 = iStack_28;
      *(undefined4 *)(iVar2 + unaff_EBX * 4) = uVar4;
      if (-1 < iStack_28) {
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(uStack_30,iVar7 * 4,0x18);
      }
      iVar2 = iStack_10;
      if (-1 < iStack_10) {
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(uStack_18,iVar2 * 4,0x18);
      }
      uVar1 = uStack_1c;
      if (-1 < (int)uStack_1c) {
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(uStack_24,uVar1 * 4,0x18);
      }
      uVar1 = auStack_c[2];
      if (-1 < (int)auStack_c[2]) {
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(auStack_c[0],uVar1 * 4,0x18);
      }
    }
    piStack_38 = (int *)((int)piStack_38 + 1);
    if (*(int *)(param_1 + 0x24) <= (int)piStack_38) {
      return piVar3;
    }
  } while( true );
}

