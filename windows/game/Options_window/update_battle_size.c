// Options_window::update_battle_size()  Windows 0x580cb0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00580cb0(int param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  float10 extraout_ST0;
  float10 fVar5;
  float local_d8 [2];
  undefined1 local_d0 [64];
  undefined1 local_90 [144];
  
  iVar2 = DAT_00a6f334;
  fVar1 = (float)(DAT_00a6f338 - DAT_00a6f334) * _DAT_00861964;
  fVar4 = (float10)FUN_00626f90((double)fVar1);
  local_d8[0] = (float)fVar4;
  iVar3 = FUN_00624870();
  fVar5 = (float10)fVar1 - extraout_ST0;
  fVar4 = (float10)0.5;
  if ((NAN(fVar5) || NAN(fVar4)) || fVar5 < fVar4 == (fVar5 == fVar4)) {
    iVar3 = iVar3 + 1;
  }
  FUN_00404380(local_d0,0x40,&DAT_007c0be4,iVar2 + iVar3);
  FUN_00452e60();
  (**(code **)(**(int **)(param_1 + 0x148) + 200))(local_d8,local_90);
  FUN_00452ed0();
  return;
}

