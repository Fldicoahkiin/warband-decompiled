// FUN_006ae300  Windows 0x6ae300

int * __fastcall FUN_006ae300(int param_1)

{
  uint uVar1;
  LPVOID pvVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int unaff_EBX;
  int unaff_EBP;
  int iVar10;
  int *piStack_38;
  int *piStack_34;
  undefined4 *puStack_30;
  undefined1 auStack_2c [4];
  int iStack_28;
  undefined4 *puStack_24;
  int iStack_20;
  uint uStack_1c;
  undefined4 *puStack_18;
  undefined4 uStack_14;
  int iStack_10;
  undefined4 *puStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  pvVar2 = TlsGetValue(DAT_02dad240);
  puVar3 = (undefined4 *)FUN_00645ab0(pvVar2,0x44,0x2f);
  *(undefined2 *)(puVar3 + 1) = 0x44;
  piVar4 = (int *)FUN_006adfb0(puVar3);
  piVar4[0xe] = *(int *)(param_1 + 0x38);
  piVar4[0xf] = *(int *)(param_1 + 0x3c);
  *(undefined1 *)(piVar4 + 0x10) = *(undefined1 *)(param_1 + 0x40);
  iVar10 = *(int *)(param_1 + 0xc);
  if ((int)(piVar4[4] & 0x3fffffffU) < iVar10) {
    iVar7 = (piVar4[4] & 0x3fffffffU) * 2;
    if (iVar7 <= iVar10) {
      iVar7 = iVar10;
    }
    FUN_00645390(piVar4 + 2,iVar7,4);
  }
  piVar4[3] = iVar10;
  iVar10 = *(int *)(param_1 + 0x30);
  if ((int)(piVar4[0xd] & 0x3fffffffU) < iVar10) {
    iVar7 = (piVar4[0xd] & 0x3fffffffU) * 2;
    if (iVar7 <= iVar10) {
      iVar7 = iVar10;
    }
    FUN_00645390(piVar4 + 0xb,iVar7,4);
  }
  piVar4[0xc] = iVar10;
  iVar10 = *(int *)(param_1 + 0x18);
  if ((int)(piVar4[7] & 0x3fffffffU) < iVar10) {
    iVar7 = (piVar4[7] & 0x3fffffffU) * 2;
    if (iVar7 <= iVar10) {
      iVar7 = iVar10;
    }
    FUN_00645390(piVar4 + 5,iVar7,4);
  }
  piVar4[6] = iVar10;
  iVar10 = *(int *)(param_1 + 0x24);
  if ((int)(piVar4[10] & 0x3fffffffU) < iVar10) {
    iVar7 = (piVar4[10] & 0x3fffffffU) * 2;
    if (iVar7 <= iVar10) {
      iVar7 = iVar10;
    }
    FUN_00645390(piVar4 + 8,iVar7,4);
  }
  piVar4[9] = iVar10;
  iVar10 = 0;
  if (0 < *(int *)(param_1 + 0xc)) {
    do {
      iVar6 = piVar4[2];
      iVar7 = iVar10 * 4;
      uVar5 = (**(code **)(**(int **)(iVar7 + *(int *)(param_1 + 8)) + 0x18))();
      iVar10 = iVar10 + 1;
      *(undefined4 *)(iVar6 + iVar7) = uVar5;
    } while (iVar10 < *(int *)(param_1 + 0xc));
  }
  iVar10 = 0;
  if (0 < *(int *)(param_1 + 0x30)) {
    do {
      iVar6 = piVar4[0xb];
      iVar7 = iVar10 * 4;
      uVar5 = (**(code **)(**(int **)(iVar7 + *(int *)(param_1 + 0x2c)) + 0x2c))();
      iVar10 = iVar10 + 1;
      *(undefined4 *)(iVar6 + iVar7) = uVar5;
    } while (iVar10 < *(int *)(param_1 + 0x30));
  }
  piStack_38 = (int *)0x0;
  if (0 < *(int *)(param_1 + 0x18)) {
    do {
      iVar10 = *(int *)((int)piStack_38 * 4 + *(int *)(param_1 + 0x14));
      iVar7 = *(int *)(param_1 + 0xc);
      iVar6 = 0;
      if (0 < iVar7) {
        piVar9 = *(int **)(param_1 + 8);
        do {
          if (*piVar9 == *(int *)(iVar10 + 0x14)) goto LAB_006ae47f;
          iVar6 = iVar6 + 1;
          piVar9 = piVar9 + 1;
        } while (iVar6 < iVar7);
      }
      iVar6 = -1;
LAB_006ae47f:
      if (0 < iVar7) {
        piVar9 = *(int **)(param_1 + 8);
        iVar8 = 0;
        do {
          if (*piVar9 == *(int *)(iVar10 + 0x18)) goto LAB_006ae49f;
          iVar8 = iVar8 + 1;
          piVar9 = piVar9 + 1;
        } while (iVar8 < iVar7);
      }
      iVar8 = -1;
LAB_006ae49f:
      uVar5 = *(undefined4 *)(piVar4[2] + iVar6 * 4);
      if (iVar8 < 0) {
        puVar3 = (undefined4 *)FUN_006d3820(*(undefined4 *)(iVar10 + 0xc));
        pvVar2 = TlsGetValue(DAT_02dad240);
        iVar7 = FUN_00645ab0(pvVar2,0x38,0x2c);
        *(undefined2 *)(iVar7 + 4) = 0x38;
        uVar5 = FUN_006aeb70(uVar5,0,puVar3,*(undefined1 *)(iVar10 + 0x1c));
        *(undefined4 *)((int)piStack_38 * 4 + piVar4[5]) = uVar5;
        FUN_00644830(puVar3);
      }
      else {
        iVar10 = piVar4[5];
        iVar7 = (int)piStack_38 * 4;
        uVar5 = FUN_006aec50(uVar5,*(undefined4 *)(piVar4[2] + iVar8 * 4),0);
        *(undefined4 *)(iVar10 + iVar7) = uVar5;
      }
      piStack_38 = (int *)((int)piStack_38 + 1);
    } while ((int)piStack_38 < *(int *)(param_1 + 0x18));
  }
  piStack_38 = (int *)0x0;
  if (*(int *)(param_1 + 0x24) < 1) {
    return piVar4;
  }
  do {
    piStack_34 = *(int **)((int)piStack_38 * 4 + *(int *)(param_1 + 0x20));
    iVar10 = 0;
    if (piStack_34 == (int *)0x0) {
      *(undefined4 *)((int)piStack_38 * 4 + piVar4[8]) = 0;
    }
    else {
      puStack_c = (undefined4 *)0x0;
      uStack_8 = 0;
      iStack_4 = -0x80000000;
      (**(code **)(*piStack_34 + 0x10))(&puStack_c);
      puVar3 = puStack_c;
      iStack_20 = -0x80000000;
      iStack_28 = 0;
      puStack_24 = (undefined4 *)0x0;
      if (0 < (int)puStack_c) {
        FUN_00645390(&iStack_28,(uint)puStack_c & ((int)puStack_c < 0) - 1,4);
      }
      puStack_24 = puVar3;
      if (0 < (int)puVar3) {
        do {
          iVar7 = 0;
          if (0 < *(int *)(param_1 + 0xc)) {
            piVar9 = *(int **)(param_1 + 8);
            do {
              if (*piVar9 == *(int *)(iStack_10 + iVar10 * 4)) goto LAB_006ae602;
              iVar7 = iVar7 + 1;
              piVar9 = piVar9 + 1;
            } while (iVar7 < *(int *)(param_1 + 0xc));
          }
          iVar7 = -1;
LAB_006ae602:
          *(undefined4 *)(iStack_28 + iVar10 * 4) =
               *(undefined4 *)(*(int *)(unaff_EBX + 8) + iVar7 * 4);
          iVar10 = iVar10 + 1;
        } while (iVar10 < (int)puVar3);
      }
      iVar10 = 0;
      uStack_1c = 0;
      puStack_18 = (undefined4 *)0x0;
      uStack_14 = 0x80000000;
      (**(code **)(*piStack_38 + 0x14))(&uStack_1c);
      uVar1 = uStack_1c;
      puStack_30 = (undefined4 *)0x80000000;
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
              if (*piVar9 == *(int *)(iStack_20 + iVar10 * 4)) goto LAB_006ae697;
              iVar7 = iVar7 + 1;
              piVar9 = piVar9 + 1;
            } while (iVar7 < *(int *)(param_1 + 0x30));
          }
          iVar7 = -1;
LAB_006ae697:
          piStack_38[iVar10] = *(int *)(*(int *)(unaff_EBP + 0x2c) + iVar7 * 4);
          iVar10 = iVar10 + 1;
        } while (iVar10 < (int)uVar1);
      }
      iVar10 = *(int *)(unaff_EBP + 0x20);
      uVar5 = (**(code **)(*piVar4 + 0x1c))(auStack_2c,&piStack_38);
      iVar7 = iStack_28;
      *(undefined4 *)(iVar10 + unaff_EBX * 4) = uVar5;
      if (-1 < iStack_28) {
        pvVar2 = TlsGetValue(DAT_02dad240);
        FUN_00645b20(pvVar2,puStack_30,iVar7 * 4,0x18);
      }
      iVar10 = iStack_10;
      if (-1 < iStack_10) {
        pvVar2 = TlsGetValue(DAT_02dad240);
        FUN_00645b20(pvVar2,puStack_18,iVar10 * 4,0x18);
      }
      uVar1 = uStack_1c;
      if (-1 < (int)uStack_1c) {
        pvVar2 = TlsGetValue(DAT_02dad240);
        FUN_00645b20(pvVar2,puStack_24,uVar1 * 4,0x18);
      }
      iVar10 = iStack_4;
      if (-1 < iStack_4) {
        pvVar2 = TlsGetValue(DAT_02dad240);
        FUN_00645b20(pvVar2,puStack_c,iVar10 * 4,0x18);
      }
    }
    piStack_38 = (int *)((int)piStack_38 + 1);
    if (*(int *)(param_1 + 0x24) <= (int)piStack_38) {
      return piVar4;
    }
  } while( true );
}

