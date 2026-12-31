// Game::Game()  Windows 0x597c30

/* WARNING: Removing unreachable block (ram,0x00597e0c) */
/* WARNING: Removing unreachable block (ram,0x00597f79) */
/* WARNING: Removing unreachable block (ram,0x00597f80) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00597c30(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  float10 fVar4;
  undefined4 local_34;
  undefined1 local_30 [48];
  
  *param_1 = 0xffffffff;
  FUN_00453000(&DAT_007c0dd8);
  param_1[0x50d3] = 0x3f800000;
  param_1[0x5894] = 0;
  param_1[0x1b4] = 1;
  *(undefined1 *)(param_1 + 0x1b7) = 1;
  param_1[0x64eb] = 0x3f800000;
  param_1[0x5089] = 1;
  param_1[0x1c3] = 1;
  param_1[0x64f4] = 0x40000000;
  param_1[0x1c4] = 1;
  param_1[0x64f6] = 0x40000000;
  *(undefined1 *)(param_1 + 0x27) = 0;
  param_1[0x64f5] = 0x40000000;
  *(undefined1 *)((int)param_1 + 0x6e9) = 0;
  param_1[0x1b3] = 0;
  param_1[0x1b6] = 0;
  *(undefined1 *)(param_1 + 0x1bf) = 0;
  param_1[0x64f7] = 0x3f800000;
  *(undefined1 *)(param_1 + 0x5088) = 0;
  param_1[0x64f9] = 0x3f800000;
  *(undefined1 *)(param_1 + 0x50d2) = 0;
  param_1[0x64f8] = 0x3f800000;
  param_1[0x4c] = 0;
  param_1[0x64fa] = 0x3f800000;
  param_1[0x52] = 0;
  param_1[0x64fc] = 0x3f800000;
  param_1[0x5035] = 0;
  param_1[0x64fd] = 0x3f800000;
  param_1[0x64fb] = 0x3f800000;
  param_1[0x64fe] = 0x3f800000;
  param_1[0x6502] = 0;
  param_1[0x64ff] = 0x3f800000;
  *(undefined1 *)(param_1 + 0x504b) = 0;
  param_1[0x504d] = 0xffffffff;
  param_1[0x504c] = 0xffffffff;
  param_1[0x5116] = 0xffffffff;
  param_1[0x50da] = 0;
  param_1[0x6496] = 0;
  param_1[0x6497] = 0;
  param_1[0x64e3] = 0;
  param_1[0x64e2] = 0;
  param_1[0x64e4] = 0;
  param_1[0x64ec] = 0;
  param_1[0x6540] = 0;
  param_1[0x64e5] = 0;
  param_1[0x64f2] = 0;
  param_1[0x64f3] = 0;
  param_1[0x64ed] = 0xffffffff;
  param_1[0x64ee] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x64f1) = 0;
  param_1[0x64ef] = 0xffffffff;
  param_1[0x64f0] = 0xffffffff;
  param_1[0x6524] = 0;
  param_1[0x6500] = local_34;
  param_1[0x6501] = 0;
  puVar1 = (undefined4 *)FUN_00414630(local_30);
  puVar3 = param_1 + 0x6503;
  for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  param_1[0x6539] = 0xffffffff;
  if (param_1[0x653b] != param_1[0x653c]) {
    param_1[0x653c] = param_1[0x653b];
  }
  param_1[0x653e] = 0;
  param_1[0x50d4] = 0xc1200000;
  param_1[0x653f] = 0;
  param_1[0x50dc] = 0xffffffff;
  param_1[0x504a] = 0x3f800000;
  param_1[0x50dd] = 0xffffffff;
  param_1[0x50de] = 0;
  param_1[0x50ed] = 0x3f000000;
  param_1[0x50df] = 0;
  param_1[0x50ee] = 0x3f000000;
  param_1[0x50e0] = 0;
  param_1[0x50e1] = 0xffffffff;
  param_1[0x50ef] = 0x42c80000;
  param_1[0x50e2] = 0xffffffff;
  param_1[0x503e] = 0;
  param_1[0x50f0] = 0;
  *(undefined1 *)(param_1 + 0x5042) = 0;
  param_1[0x5041] = 0;
  param_1[0x5045] = 0;
  param_1[0x5046] = 0;
  param_1[0x5047] = 0;
  param_1[0x50d8] = 0;
  param_1[0x50d9] = 100;
  param_1[0x50d5] = 0;
  param_1[0x50d6] = 0;
  param_1[0x50d7] = 0;
  *(undefined1 *)(param_1 + 0x1ba) = 0;
  param_1[0x5044] = 0x14;
  param_1[0x1c0] = 0;
  param_1[0x1c1] = 0xffffffff;
  param_1[0x6574] = 0xffffffff;
  param_1[0x5049] = 1;
  param_1[0x503f] = 0xfffe7960;
  param_1[0x5040] = 0xfffe7960;
  fVar4 = (float10)_DAT_008b84c8;
  param_1[0x6541] = 0;
  param_1[0x6542] = 0;
  param_1[0x6543] = 0;
  param_1[0x6544] = 0;
  param_1[0x6545] = 0;
  param_1[0x6546] = 0;
  param_1[0x50db] = 0xffffffff;
  param_1[0x50f1] = (float)(fVar4 / (float10)100000.0);
  param_1[0x6547] = 0xffffffff;
  param_1[0x654e] = 0;
  param_1[0x654f] = 0;
  if (param_1[0x1ea] != param_1[0x1eb]) {
    param_1[0x1eb] = param_1[0x1ea];
  }
  param_1[0x654d] = 0xffffffff;
  param_1[0x657a] = 0;
  param_1[0x657b] = 0;
  iVar2 = 5;
  do {
    FUN_00453200();
    iVar2 = iVar2 + -1;
    *(undefined1 *)(param_1 + 0x6630) = 0;
  } while (iVar2 != 0);
  param_1[0x5086] = (&DAT_008b84c8)[param_1[0x5084] * 2];
  param_1[0x5087] = (&DAT_008b84cc)[param_1[0x5084] * 2];
  param_1[0x6498] = 0;
  param_1[0x64e6] = 0x3f800000;
  param_1[0x64e7] = 0x3f800000;
  param_1[0x64e8] = 0x3f800000;
  param_1[0x64e9] = local_34;
  return;
}

