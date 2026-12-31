// FUN_0057e240  Windows 0x57e240

/* WARNING: Removing unreachable block (ram,0x0057e4dc) */

void __thiscall FUN_0057e240(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int *unaff_EBX;
  int iVar3;
  float *pfVar4;
  int iVar5;
  float fStack_20;
  
  (**(code **)(*param_2 + 0x54))();
  (**(code **)(*param_2 + 0x54))();
  FUN_00453530();
  (**(code **)(*param_2 + 0x54))();
  FUN_00453530();
  if (*unaff_EBX < 2) {
    fStack_20 = 8.071007e-39;
    FUN_00453000();
  }
  else {
    fStack_20 = 8.070982e-39;
    (**(code **)(*param_2 + 0x54))();
  }
  fStack_20 = (float)(param_1 + 0x248);
  (**(code **)(*param_2 + 0x40))();
  iVar2 = param_1 + 0x5d4;
  (**(code **)(*param_2 + 0x4c))();
  (**(code **)(*param_2 + 0x4c))(param_1 + 0x250);
  (**(code **)(*param_2 + 0x4c))(param_1 + 0x264);
  (**(code **)(*param_2 + 0x4c))(param_1 + 0x268);
  (**(code **)(*param_2 + 0x4c))(param_1 + 0x26c);
  iVar3 = param_1 + 0x2d0;
  iVar5 = 0x40;
  do {
    (**(code **)(*param_2 + 0x4c))(iVar3);
    (**(code **)(*param_2 + 0x4c))(iVar3 + 4);
    iVar3 = iVar3 + 8;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  *(undefined4 *)(param_1 + 0xf68) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xf6c) = 0;
  *(undefined4 *)(param_1 + 0xf70) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xf74) = 0;
  *(undefined4 *)(param_1 + 0xf78) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xf7c) = 0;
  *(undefined4 *)(param_1 + 0xf80) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xf84) = 0;
  *(undefined4 *)(param_1 + 0xf88) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xf8c) = 0;
  *(undefined4 *)(param_1 + 0xf90) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xf94) = 0;
  *(undefined4 *)(param_1 + 0xf98) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xf9c) = 0;
  *(undefined4 *)(param_1 + 4000) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xfa4) = 0;
  *(undefined4 *)(param_1 + 0xfa8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xfac) = 0;
  *(undefined4 *)(param_1 + 0xfb0) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xfb4) = 0;
  iVar3 = param_1 + 0x270;
  iVar5 = 4;
  do {
    (**(code **)(*param_2 + 0x4c))(iVar3);
    iVar3 = iVar3 + 4;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  (**(code **)(*param_2 + 0x4c))(&fStack_20);
  if (iVar2 < 1) {
    iVar2 = 1;
  }
  *(int *)(param_1 + 0x2c8) = iVar2;
  DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
  iVar3 = *(int *)(&DAT_00814f10 + iVar2 * 4);
  fStack_20 = ((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) *
              (float)((&DAT_00814f14)[iVar2] - iVar3);
  if (fStack_20 <= 0.0) {
    iVar2 = FUN_00624870();
  }
  else {
    iVar2 = FUN_00624870();
  }
  *(int *)(param_1 + 0x2b4) = iVar3 + iVar2;
  iVar2 = 7;
  pfVar4 = (float *)(param_1 + 0x298);
  do {
    (**(code **)(*param_2 + 0x4c))(&fStack_20);
    iVar2 = iVar2 + -1;
    *pfVar4 = (float)(int)fStack_20;
    pfVar4 = pfVar4 + 1;
  } while (iVar2 != 0);
  iVar2 = param_1 + 0x280;
  iVar3 = 6;
  do {
    (**(code **)(*param_2 + 0x44))(iVar2);
    iVar2 = iVar2 + 4;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  uVar1 = *(ushort *)(param_1 + 0x292) & 0xf;
  if ((int)DAT_02da7524 < (int)uVar1) {
    uVar1 = DAT_02da7524;
  }
  fStack_20 = (float)(*(int *)(param_1 + 0x270) + 0x23 + uVar1 * 2);
  iVar2 = param_1 + 0x5e0;
  *(float *)(param_1 + 0x2b8) = (float)(int)fStack_20;
  iVar3 = 4;
  do {
    iVar5 = iVar3;
    (**(code **)(*param_2 + 0x40))(iVar2);
    iVar2 = iVar2 + 8;
    iVar3 = iVar5 + -1;
  } while (iVar3 != 0);
  iVar5 = iVar5 + 3;
  param_1 = param_1 + 0x600;
  do {
    (**(code **)(*param_2 + 0x40))(param_1);
    param_1 = param_1 + 8;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  return;
}

