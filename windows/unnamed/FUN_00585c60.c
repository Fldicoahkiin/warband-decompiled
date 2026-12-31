// FUN_00585c60  Windows 0x585c60

void __thiscall FUN_00585c60(int param_1,char param_2)

{
  bool bVar1;
  bool bVar2;
  HWND hWnd;
  uint uVar3;
  HWND pHVar4;
  LPARAM LVar5;
  LRESULT LVar6;
  WPARAM WVar7;
  int iVar8;
  code *pcVar9;
  int iVar10;
  int iStack_248;
  int *piStack_244;
  int *piStack_240;
  uint uStack_23c;
  undefined4 uStack_238;
  int iStack_234;
  undefined1 auStack_230 [4];
  int iStack_22c;
  int *piStack_228;
  int *piStack_224;
  uint uStack_220;
  undefined4 uStack_21c;
  int iStack_218;
  undefined4 uStack_214;
  int iStack_210;
  int *piStack_20c;
  int *piStack_208;
  uint uStack_204;
  undefined4 uStack_200;
  int iStack_1fc;
  undefined4 uStack_1f8;
  int iStack_1f4;
  undefined1 *puStack_1f0;
  int *piStack_1ec;
  uint uStack_1e8;
  undefined4 uStack_1e4;
  UINT UVar11;
  undefined1 *lParam;
  char cStack_1bf;
  int iStack_1bc;
  uint uStack_1b0;
  undefined1 auStack_110 [272];
  
  if (DAT_008613dd != '\0') {
    FUN_0046b610();
  }
  pcVar9 = GetDlgItem_exref;
  hWnd = GetDlgItem(*(HWND *)(param_1 + 0x39c),0x465);
  if (hWnd == (HWND)0x0) goto LAB_005860c1;
  uStack_1e4 = 0x585cb5;
  SendMessageA(hWnd,0x14b,0,0);
  uVar3 = (**(code **)(**(int **)(param_1 + 8) + 0x10))();
  bVar2 = true;
  uStack_1b0 = 0;
  if (uVar3 != 0) {
    do {
      if (param_2 == '\0') {
        uStack_1e4 = *(undefined4 *)(param_1 + 0x39c);
        LVar5 = 0;
        WVar7 = 0;
        UVar11 = 0x147;
        uStack_1e8 = 0x585d62;
        pHVar4 = (HWND)(*pcVar9)();
        uStack_1e4 = 0x585d65;
        WVar7 = SendMessageA(pHVar4,UVar11,WVar7,LVar5);
        if (WVar7 == 0) goto LAB_00585d0e;
        uStack_1e4 = *(undefined4 *)(param_1 + 0x39c);
        lParam = auStack_110;
        UVar11 = 0x148;
        uStack_1e8 = 0x585d85;
        pHVar4 = (HWND)(*pcVar9)();
        uStack_1e4 = 0x585d88;
        SendMessageA(pHVar4,UVar11,WVar7,(LPARAM)lParam);
        FUN_00452e60();
        cStack_1bf = ' ';
        FUN_004535f0();
        FUN_00453c40();
        FUN_00452f30();
        iVar10 = FUN_00626c10();
        FUN_00452ed0();
        FUN_00452ed0();
      }
      else {
        iVar10 = DAT_00861b3c;
        if (DAT_00861b3c == 0) {
LAB_00585d0e:
          iVar10 = *(int *)(param_1 + 0x3bc);
          if ((((iVar10 == 0x17) || (iVar10 == 0x19)) || (iVar10 == 0x1a)) ||
             ((iVar10 == 0x18 || (iVar10 == 0x1e)))) {
            iVar10 = 0x10;
          }
          else {
            iVar10 = 0x20;
          }
        }
      }
      iVar10 = (iVar10 == 0x10) + 0x16;
      FUN_00452e60();
      FUN_0045b0b0();
      LVar5 = FUN_00452f30();
      uStack_1e4 = 0x585e38;
      LVar6 = SendMessageA(hWnd,0x14c,0,LVar5);
      FUN_00452ed0();
      if (LVar6 < 0) {
        FUN_00452e60();
        FUN_0045b0b0();
        LVar5 = FUN_00452f30();
        uStack_1e4 = 0x585e7d;
        WVar7 = SendMessageA(hWnd,0x14a,0,LVar5);
        FUN_00452ed0();
        uStack_1e4 = 0x585e97;
        SendMessageA(hWnd,0x151,WVar7,1);
      }
      piStack_1ec = *(int **)(param_1 + 8);
      uStack_1e4 = 1;
      uStack_1e8 = uStack_1b0;
      puStack_1f0 = (undefined1 *)0x585eb3;
      (**(code **)(*piStack_1ec + 0x2c))();
      piStack_208 = *(int **)(param_1 + 8);
      puStack_1f0 = auStack_230 + 0x58;
      iStack_1f4 = 2;
      uStack_1f8 = 1;
      uStack_200 = 1;
      uStack_204 = uStack_1b0;
      piStack_20c = (int *)0x585ee0;
      iStack_1fc = iVar10;
      iVar8 = (**(code **)(*piStack_208 + 0x2c))();
      if ((iVar8 < 0) || (iStack_1f4 == 0)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if ((uStack_1f8._1_1_ == '\0') || (!bVar1)) {
        puStack_1f0 = (undefined1 *)((uint)puStack_1f0 & 0xffffff);
      }
      piStack_224 = *(int **)(param_1 + 8);
      piStack_20c = &iStack_1f4;
      iStack_210 = 4;
      uStack_214 = 0;
      uStack_21c = 1;
      uStack_220 = uStack_1b0;
      piStack_228 = (int *)0x585f23;
      iStack_218 = iVar10;
      iVar8 = (**(code **)(*piStack_224 + 0x2c))();
      if (iVar8 < 0) {
LAB_00585f33:
        uStack_214._0_2_ = (ushort)(byte)uStack_214;
      }
      else {
        uStack_214._0_2_ = CONCAT11(1,(byte)uStack_214);
        if (iStack_210 == 0) goto LAB_00585f33;
      }
      piStack_240 = *(int **)(param_1 + 8);
      piStack_228 = &iStack_210;
      iStack_22c = 4;
      auStack_230 = (undefined1  [4])0x1;
      uStack_238 = 1;
      uStack_23c = uStack_1b0;
      piStack_244 = (int *)0x585f50;
      iStack_234 = iVar10;
      iVar8 = (**(code **)(*piStack_240 + 0x2c))();
      if ((iVar8 < 0) || (iStack_22c == 0)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if ((auStack_230[1] == '\0') || (!bVar1)) {
        auStack_230[2] = 0;
      }
      piStack_244 = &iStack_22c;
      iStack_248 = 8;
      (**(code **)(**(int **)(param_1 + 8) + 0x2c))(*(int **)(param_1 + 8),uStack_1b0,1,iVar10,0);
      iVar10 = (**(code **)(**(int **)(param_1 + 8) + 0x2c))
                         (*(int **)(param_1 + 8),uStack_1b0,1,iVar10,1,8,&iStack_248);
      if ((iVar10 < 0) || (iStack_1bc == 0)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if ((cStack_1bf == '\0') || (!bVar1)) {
        bVar2 = false;
      }
      uStack_1b0 = uStack_1b0 + 1;
      if (uVar3 <= uStack_1b0) break;
      pcVar9 = GetDlgItem_exref;
    } while( true );
  }
  uStack_1e4 = 0x586000;
  LVar6 = SendMessageA(hWnd,0x14c,0,0x818bc0);
  if (LVar6 < 0) {
    uStack_1e4 = 0x586013;
    WVar7 = SendMessageA(hWnd,0x14a,1,0x818bc0);
    uStack_1e4 = 0x58601e;
    SendMessageA(hWnd,0x151,WVar7,2);
  }
  uStack_1e4 = 0x586034;
  LVar6 = SendMessageA(hWnd,0x14c,0,0x818bbc);
  if (LVar6 < 0) {
    uStack_1e4 = 0x586047;
    WVar7 = SendMessageA(hWnd,0x14a,2,0x818bbc);
    uStack_1e4 = 0x586052;
    SendMessageA(hWnd,0x151,WVar7,4);
  }
  if (bVar2) {
    uStack_1e4 = 0x586068;
    LVar6 = SendMessageA(hWnd,0x14c,0,0x818bb8);
    if (LVar6 < 0) {
      uStack_1e4 = 0x58607b;
      WVar7 = SendMessageA(hWnd,0x14a,3,0x818bb8);
      uStack_1e4 = 0x586086;
      SendMessageA(hWnd,0x151,WVar7,8);
    }
  }
  if (param_2 == '\0') {
switchD_0058609b_caseD_1:
    WVar7 = 0;
  }
  else {
    switch(DAT_00861b40) {
    default:
      goto switchD_0058609b_caseD_1;
    case 2:
      WVar7 = 1;
      break;
    case 4:
      WVar7 = 2;
      break;
    case 8:
      WVar7 = 3;
    }
  }
  uStack_1e4 = 0x5860c0;
  SendMessageA(hWnd,0x14e,WVar7,0);
LAB_005860c1:
  if (DAT_008613dd == '\0') {
    return;
  }
  FUN_0046b630();
  return;
}

