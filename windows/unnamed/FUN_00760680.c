// FUN_00760680  Windows 0x760680

void FUN_00760680(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 **ppuVar5;
  int iStack_300;
  int iStack_2f8;
  int iStack_2f4;
  int iStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  int iStack_2e4;
  undefined2 uStack_2e0;
  undefined2 uStack_2de;
  undefined2 uStack_2dc;
  undefined2 uStack_2d8;
  undefined2 uStack_2d6;
  undefined2 uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  uint auStack_2bc [4];
  int aiStack_2ac [4];
  undefined4 uStack_29c;
  undefined4 *puStack_290;
  undefined1 *puStack_28c;
  int iStack_288;
  undefined1 *puStack_284;
  undefined1 *puStack_280;
  undefined1 *puStack_270;
  undefined1 *puStack_26c;
  undefined1 *puStack_268;
  undefined1 *puStack_264;
  undefined1 *puStack_260;
  undefined4 uStack_25c;
  int aiStack_250 [4];
  undefined1 auStack_240 [8];
  undefined1 auStack_238 [8];
  undefined1 auStack_230 [8];
  undefined1 auStack_228 [8];
  undefined1 *apuStack_220 [2];
  undefined4 uStack_218;
  undefined4 uStack_1ec;
  undefined1 *puStack_1e0;
  undefined4 uStack_1d8;
  undefined4 uStack_1ac;
  undefined1 *puStack_1a0;
  undefined4 uStack_198;
  undefined4 uStack_16c;
  undefined1 *puStack_160;
  undefined4 uStack_158;
  undefined4 uStack_12c;
  undefined1 auStack_120 [284];
  
  iVar1 = *param_2;
  iVar2 = (**(code **)(*param_1 + 0xc))();
  iStack_2f4 = iVar2;
  TlsGetValue(DAT_02dad240);
  uStack_2c8 = FUN_00645ab0(iVar2 << 4,0x18);
  iVar2 = (**(code **)(*param_1 + 0xc))();
  iStack_2e4 = iVar2;
  TlsGetValue(DAT_02dad240);
  uStack_2e8 = FUN_00645ab0(iVar2 << 4,0x18);
  uStack_2ec = uStack_2c8;
  uStack_29c = uStack_2e8;
  uVar3 = (**(code **)(*param_1 + 0xc))(uStack_2c8);
  FUN_00760520(param_1,0,uVar3);
  uStack_2dc = 0;
  uStack_2de = 0;
  uStack_2e0 = 0;
  uStack_2d4 = 0xffff;
  uStack_2d6 = 0xffff;
  uStack_2d8 = 0xffff;
  iVar4 = (**(code **)(*param_1 + 0xc))();
  if (iVar4 < 8) {
    iVar1 = param_2[1];
    iVar4 = param_2[7];
    iStack_2f8 = *param_2;
    uVar3 = (**(code **)(*param_1 + 0xc))(param_2[6],param_2 + 3);
    FUN_007602e0(&uStack_2ec,iStack_2f8,iVar4,iVar1,uVar3);
    if (iVar2 < 0) goto LAB_007609fb;
    TlsGetValue(DAT_02dad240);
  }
  else {
    iVar2 = param_2[1];
    uStack_218 = 0xffffffff;
    uStack_1d8 = 0xffffffff;
    uStack_198 = 0xffffffff;
    uStack_158 = 0xffffffff;
    uStack_1ec = 0xe;
    uStack_1ac = 0xe;
    uStack_16c = 0xe;
    uStack_12c = 0xe;
    puStack_1e0 = auStack_238;
    apuStack_220[0] = auStack_240;
    puStack_1a0 = auStack_230;
    puStack_160 = auStack_228;
    uVar3 = (**(code **)(*param_1 + 0xc))(apuStack_220,aiStack_2ac,&uStack_2e0);
    FUN_007749c0(&uStack_2ec,iVar1,iVar2,uVar3);
    iVar2 = param_2[6];
    auStack_2bc[1] = (int)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2;
    auStack_2bc[0] = auStack_2bc[1];
    auStack_2bc[2] = auStack_2bc[1];
    auStack_2bc[3] = iVar2 + auStack_2bc[1] * -3;
    iStack_300 = 8;
    ppuVar5 = apuStack_220;
    iVar2 = 0;
    do {
      uStack_2d0 = *(undefined4 *)*ppuVar5;
      uStack_2cc = *(undefined4 *)((int)*ppuVar5 + 4);
      puStack_28c = ppuVar5[1];
      puStack_284 = ppuVar5[3];
      puStack_290 = &uStack_2d0;
      puStack_280 = ppuVar5[4];
      puStack_26c = ppuVar5[9];
      puStack_268 = ppuVar5[10];
      puStack_270 = ppuVar5[8];
      iStack_288 = param_2[1];
      puStack_264 = ppuVar5[0xb];
      uStack_25c = 0xe;
      FUN_00774140();
      puStack_260 = auStack_120;
      iStack_2f0 = iVar1 + iStack_300 * 8;
      *(int *)((int)aiStack_2ac + iVar2) =
           *(int *)((int)aiStack_2ac + iVar2) +
           (*(uint *)((int)auStack_2bc + iVar2) & 1) + *(uint *)((int)auStack_2bc + iVar2);
      iStack_300 = iStack_300 + *(int *)((int)aiStack_2ac + iVar2);
      iStack_2f8 = 1;
      iVar4 = FUN_00776b50(&puStack_290,&iStack_2f0,param_2[7],&iStack_2f8,(int)auStack_2bc + iVar2)
      ;
      *(int *)((int)aiStack_250 + iVar2) = iVar4 + 2;
      FUN_007741a0();
      iVar2 = iVar2 + 4;
      ppuVar5 = ppuVar5 + 0x10;
    } while (iVar2 < 0x10);
    uVar3 = (**(code **)(*param_1 + 0xc))(aiStack_250,aiStack_2ac);
    FUN_007603c0(param_2,uVar3);
    iVar2 = iStack_2e4;
    if (iStack_2e4 < 0) goto LAB_007609fb;
    TlsGetValue(DAT_02dad240);
  }
  FUN_00645b20(uStack_29c,iVar2 << 4,0x18);
LAB_007609fb:
  iVar1 = iStack_2f4;
  if (-1 < iStack_2f4) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(uStack_2c8,iVar1 << 4,0x18);
  }
  return;
}

