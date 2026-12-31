// FUN_00605020  Windows 0x605020

void __fastcall FUN_00605020(int param_1)

{
  int iVar1;
  
  FUN_00452ed0();
  *(undefined4 *)(&DAT_00fc0858 + param_1) = 0;
  if (*(int *)(&DAT_00fc0860 + param_1) != 0) {
    FUN_00624159(*(int *)(&DAT_00fc0860 + param_1));
  }
  *(undefined4 *)(&DAT_00fc0860 + param_1) = 0;
  *(undefined4 *)(&DAT_00fc0864 + param_1) = 0;
  *(undefined4 *)(&DAT_00fc0868 + param_1) = 0;
  if (*(int *)(&DAT_00fc084c + param_1) != 0) {
    FUN_00624159(*(int *)(&DAT_00fc084c + param_1));
  }
  *(undefined4 *)(&DAT_00fc084c + param_1) = 0;
  *(undefined4 *)(&DAT_00fc0850 + param_1) = 0;
  *(undefined4 *)(&DAT_00fc0854 + param_1) = 0;
  if (*(int *)(&DAT_00fc083c + param_1) != 0) {
    FUN_00624159(*(int *)(&DAT_00fc083c + param_1));
  }
  *(undefined4 *)(&DAT_00fc083c + param_1) = 0;
  *(undefined4 *)(&DAT_00fc0840 + param_1) = 0;
  *(undefined4 *)(&DAT_00fc0844 + param_1) = 0;
  if (*(int *)(&DAT_00fc082c + param_1) != 0) {
    FUN_00624159(*(int *)(&DAT_00fc082c + param_1));
  }
  *(undefined4 *)(&DAT_00fc082c + param_1) = 0;
  *(undefined4 *)(&DAT_00fc0830 + param_1) = 0;
  *(undefined4 *)(&DAT_00fc0834 + param_1) = 0;
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_0047b0c0();
  FUN_0047b0c0();
  iVar1 = 0xf9;
  do {
    FUN_0047b820();
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  FUN_00452ed0();
  FUN_0047b5a0();
  FUN_0047b5a0();
  if (*(int *)(param_1 + 8) != 0) {
    FUN_0047c580(*(int *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),param_1 + 4,param_1);
    FUN_00624159(*(undefined4 *)(param_1 + 8));
  }
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}

