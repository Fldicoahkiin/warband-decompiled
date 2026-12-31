// FUN_0074a230  Windows 0x74a230

undefined4 FUN_0074a230(int *param_1,int param_2,int param_3,int *param_4,int *param_5)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iStack_684;
  uint uStack_680;
  uint uStack_67c;
  int iStack_678;
  int iStack_674;
  int iStack_66c;
  int iStack_668;
  int aiStack_664 [4];
  int aiStack_654 [4];
  int iStack_644;
  undefined1 *puStack_63c;
  uint auStack_638 [2];
  undefined1 auStack_630 [128];
  undefined1 *puStack_5b0;
  uint uStack_5ac;
  uint uStack_5a8;
  undefined1 auStack_5a4 [128];
  undefined1 *puStack_524;
  int iStack_520;
  int iStack_51c;
  undefined1 auStack_518 [128];
  undefined1 *puStack_498;
  undefined4 uStack_494;
  int iStack_490;
  undefined1 auStack_48c [128];
  undefined1 *puStack_40c;
  uint uStack_408;
  int iStack_404;
  undefined1 auStack_400 [512];
  undefined1 auStack_200 [512];
  
  if (param_2 == param_3) {
    FUN_00651c90(auStack_200,0x200);
    FUN_00651600("Specify two different end bodies.");
    (**(code **)(*DAT_02dad2d0 + 0xc))
              (1,0xabba3bb3,auStack_200,".\\Constraint\\Chain\\hkpConstraintChainUtil.cpp",0xfa);
    FUN_00651520();
    return 1;
  }
  iStack_684 = 0;
  uStack_680 = 0;
  uStack_67c = 0x80000000;
  FUN_00655ad0();
  iVar8 = 0;
  if (0 < param_1[1]) {
    do {
      iVar7 = *(int *)(*param_1 + iVar8 * 4);
      iVar5 = FUN_00655620(*(undefined4 *)(iVar7 + 0x14));
      if (iStack_66c < iVar5) {
        FUN_006555a0(*(undefined4 *)(iVar7 + 0x14),uStack_680);
        uVar1 = *(undefined4 *)(iVar7 + 0x14);
        if (uStack_680 == (uStack_67c & 0x3fffffff)) {
          FUN_00645410(&iStack_684,4);
        }
        *(undefined4 *)(iStack_684 + uStack_680 * 4) = uVar1;
        uStack_680 = uStack_680 + 1;
      }
      iVar5 = FUN_00655620(*(undefined4 *)(iVar7 + 0x18));
      if (iStack_66c < iVar5) {
        FUN_006555a0(*(undefined4 *)(iVar7 + 0x18),uStack_680);
        uVar1 = *(undefined4 *)(iVar7 + 0x18);
        if (uStack_680 == (uStack_67c & 0x3fffffff)) {
          FUN_00645410(&iStack_684,4);
        }
        *(undefined4 *)(iStack_684 + uStack_680 * 4) = uVar1;
        uStack_680 = uStack_680 + 1;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < param_1[1]);
  }
  uVar2 = uStack_680;
  puStack_40c = auStack_400;
  uStack_408 = 0;
  iStack_404 = -0x7fffffe0;
  if (0x20 < (int)uStack_680) {
    uVar6 = uStack_680;
    if ((int)uStack_680 < 0x40) {
      uVar6 = 0x40;
    }
    FUN_00645390(&puStack_40c,uVar6,0x10);
  }
  iVar8 = 0;
  uStack_408 = uVar2;
  if (0 < (int)uVar2) {
    iVar7 = 0;
    do {
      *(undefined4 *)(puStack_40c + iVar7) = 0xffffffff;
      iVar8 = iVar8 + 1;
      iVar7 = iVar7 + 0x10;
    } while (iVar8 < (int)uVar2);
  }
  puStack_5b0 = auStack_5a4;
  puStack_63c = auStack_630;
  auStack_638[0] = 0;
  auStack_638[1] = 0x80000020;
  uStack_5ac = 0;
  uStack_5a8 = 0x80000020;
  aiStack_654[0] = -1;
  aiStack_654[1] = 0xffffffff;
  iVar8 = FUN_00655620(param_2);
  iVar8 = *(int *)(iStack_674 + 4 + iVar8 * 8);
  iVar7 = FUN_00655620(param_3);
  iVar7 = *(int *)(iStack_674 + 4 + iVar7 * 8);
  iVar5 = iVar8 * 0x10;
  *(undefined4 *)(puStack_40c + iVar5) = 0;
  *(undefined4 *)(puStack_40c + iVar5 + 4) = 0xffffffff;
  *(undefined4 *)(puStack_40c + iVar5 + 8) = 0;
  *(undefined4 *)(puStack_40c + iVar5 + 0xc) = 0;
  iVar5 = iVar7 * 0x10;
  *(undefined4 *)(puStack_40c + iVar5) = 1;
  *(undefined4 *)(puStack_40c + iVar5 + 4) = 0xffffffff;
  *(undefined4 *)(puStack_40c + iVar5 + 8) = 0;
  *(undefined4 *)(puStack_40c + iVar5 + 0xc) = 0;
  if (auStack_638[0] == (auStack_638[1] & 0x3fffffff)) {
    FUN_00645410(&puStack_63c,4);
  }
  *(int *)(puStack_63c + auStack_638[0] * 4) = iVar8;
  auStack_638[0] = auStack_638[0] + 1;
  if (uStack_5ac == (uStack_5a8 & 0x3fffffff)) {
    FUN_00645410(&puStack_5b0,4);
  }
  *(int *)(puStack_5b0 + uStack_5ac * 4) = iVar7;
  uStack_5ac = uStack_5ac + 1;
  aiStack_664[2] = 0;
  puStack_524 = auStack_518;
  iStack_520 = 0;
  iStack_51c = -0x7fffffe0;
  puStack_498 = auStack_48c;
  uStack_494 = 0;
  iStack_490 = -0x7fffffe0;
  iStack_668 = 0;
  iVar8 = 0;
  do {
    aiStack_654[iVar8] = aiStack_654[iVar8] + 1;
    iVar7 = iStack_490;
    aiStack_654[2] = 1 - iVar8;
    if ((int)auStack_638[iVar8 * 0x23] <= aiStack_654[iVar8]) {
      if (-1 < iStack_490) {
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(puStack_498,iVar7 * 4,0x18);
      }
      iVar8 = iStack_51c;
      if (-1 < iStack_51c) {
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(puStack_524,iVar8 * 4,0x18);
      }
      iVar8 = 1;
      piVar10 = &iStack_51c;
      do {
        iVar7 = piVar10[-0x23];
        if (-1 < iVar7) {
          TlsGetValue(DAT_02dad240);
          FUN_00645b20(piVar10[-0x25],iVar7 * 4,0x18);
        }
        iVar7 = iStack_404;
        iVar8 = iVar8 + -1;
        piVar10 = piVar10 + -0x23;
      } while (-1 < iVar8);
      if (-1 < iStack_404) {
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(puStack_40c,iVar7 << 4,0x18);
      }
      FUN_00655b10();
      uVar2 = uStack_67c;
      if (-1 < (int)uStack_67c) {
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(iStack_684,uVar2 * 4,0x18);
      }
      return 1;
    }
    piVar10 = aiStack_654 + iVar8 * 0x23 + 6;
    aiStack_664[3] = *(int *)(*piVar10 + aiStack_654[iVar8] * 4);
    iStack_520 = 0;
    uStack_494 = 0;
    FUN_0074a180(param_1,*(undefined4 *)(iStack_684 + aiStack_664[3] * 4),&puStack_524,&puStack_498)
    ;
    iStack_678 = 0;
    if (0 < iStack_520) {
      do {
        if (iStack_668 != 0) break;
        iVar7 = FUN_00655620(*(undefined4 *)(puStack_524 + iStack_678 * 4));
        puVar4 = puStack_40c;
        iVar3 = aiStack_654[2];
        iVar5 = aiStack_664[3];
        iVar7 = *(int *)(iStack_674 + 4 + iVar7 * 8);
        iVar9 = iVar7 * 0x10;
        if (*(int *)(puStack_40c + iVar9) != iVar8) {
          if (*(int *)(puStack_40c + iVar9) == aiStack_654[2]) {
            aiStack_664[iVar8] = *(int *)(puStack_40c + aiStack_664[3] * 0x10 + 0xc) + 1;
            iVar9 = *(int *)(puVar4 + iVar7 * 0x10 + 0xc);
            aiStack_654[iVar8 + 3] = iVar5;
            puVar4 = puStack_498;
            aiStack_664[iVar3] = iVar9 + 1;
            aiStack_654[iVar3 + 3] = iVar7;
            aiStack_664[2] = *(int *)(puVar4 + iStack_678 * 4);
            iStack_668 = 1;
            break;
          }
          if (auStack_638[iVar8 * 0x23] == (auStack_638[iVar8 * 0x23 + 1] & 0x3fffffff)) {
            FUN_00645410(piVar10,4);
          }
          *(int *)(*piVar10 + auStack_638[iVar8 * 0x23] * 4) = iVar7;
          auStack_638[iVar8 * 0x23] = auStack_638[iVar8 * 0x23] + 1;
          iVar7 = aiStack_654[iVar8];
          *(int *)(puStack_40c + iVar9) = iVar8;
          *(undefined4 *)(puStack_40c + iVar9 + 4) = *(undefined4 *)(*piVar10 + iVar7 * 4);
          *(undefined4 *)(puStack_40c + iVar9 + 8) = *(undefined4 *)(puStack_498 + iStack_678 * 4);
          *(int *)(puStack_40c + iVar9 + 0xc) =
               *(int *)(puStack_40c + aiStack_664[3] * 0x10 + 0xc) + 1;
        }
        iStack_678 = iStack_678 + 1;
      } while (iStack_678 < iStack_520);
    }
    iVar8 = aiStack_654[2];
    if (iStack_668 != 0) {
      iVar8 = aiStack_664[1] + aiStack_664[0];
      param_4[1] = 0;
      if ((int)(param_4[2] & 0x3fffffffU) < iVar8) {
        iVar7 = (param_4[2] & 0x3fffffffU) * 2;
        if (iVar7 <= iVar8) {
          iVar7 = iVar8;
        }
        FUN_00645390(param_4,iVar7,4);
      }
      param_4[1] = iVar8;
      param_5[1] = 0;
      if ((int)(param_5[2] & 0x3fffffffU) < iVar8) {
        iVar7 = (param_5[2] & 0x3fffffffU) * 2;
        if (iVar7 <= iVar8) {
          iVar7 = iVar8;
        }
        FUN_00645390(param_5,iVar7,4);
      }
      iVar7 = iStack_490;
      param_5[1] = iVar8;
      iVar8 = aiStack_664[0];
      while (iVar8 = iVar8 + -1, 0 < iVar8) {
        *(undefined4 *)(*param_4 + iVar8 * 4) = *(undefined4 *)(iStack_684 + aiStack_654[3] * 4);
        *(undefined4 *)(*param_5 + -4 + iVar8 * 4) =
             *(undefined4 *)(puStack_40c + aiStack_654[3] * 0x10 + 8);
        aiStack_654[3] = *(int *)(puStack_40c + aiStack_654[3] * 0x10 + 4);
      }
      *(undefined4 *)*param_4 = *(undefined4 *)(iStack_684 + aiStack_654[3] * 4);
      aiStack_664[0] = aiStack_664[0] * 4;
      *(int *)(aiStack_664[0] + -4 + *param_5) = aiStack_664[2];
      if (0 < aiStack_664[1]) {
        do {
          *(undefined4 *)(aiStack_664[0] + *param_4) = *(undefined4 *)(iStack_684 + iStack_644 * 4);
          *(undefined4 *)(aiStack_664[0] + *param_5) =
               *(undefined4 *)(puStack_40c + iStack_644 * 0x10 + 8);
          iStack_644 = *(int *)(puStack_40c + iStack_644 * 0x10 + 4);
          aiStack_664[0] = aiStack_664[0] + 4;
          aiStack_664[1] = aiStack_664[1] + -1;
        } while (aiStack_664[1] != 0);
      }
      param_5[1] = param_5[1] + -1;
      if (-1 < iStack_490) {
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(puStack_498,iVar7 * 4,0x18);
      }
      iVar8 = iStack_51c;
      if (-1 < iStack_51c) {
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(puStack_524,iVar8 * 4,0x18);
      }
      iVar8 = 1;
      piVar10 = &iStack_51c;
      do {
        iVar7 = piVar10[-0x23];
        if (-1 < iVar7) {
          TlsGetValue(DAT_02dad240);
          FUN_00645b20(piVar10[-0x25],iVar7 * 4,0x18);
        }
        iVar7 = iStack_404;
        iVar8 = iVar8 + -1;
        piVar10 = piVar10 + -0x23;
      } while (-1 < iVar8);
      if (-1 < iStack_404) {
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(puStack_40c,iVar7 << 4,0x18);
      }
      FUN_00655b10();
      uVar2 = uStack_67c;
      if (-1 < (int)uStack_67c) {
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(iStack_684,uVar2 * 4,0x18);
      }
      return 0;
    }
  } while( true );
}

