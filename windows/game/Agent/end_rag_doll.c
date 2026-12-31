// Agent::end_rag_doll(bool)  Windows 0x4d5010

void __thiscall FUN_004d5010(int param_1,undefined4 param_2)

{
  float fVar1;
  int iVar2;
  
  FUN_00427880(*(undefined4 *)(param_1 + 0x6144));
  *(undefined4 *)(param_1 + 0x60e8) = 0;
  *(undefined4 *)(param_1 + 0x610c) = 0;
  if (*(int *)(param_1 + 0x30) != 1) {
    if (*(int *)(param_1 + 0x28) == 0) {
      FUN_004b2970();
    }
    FUN_004b58a0(1);
    if ((DAT_00dd8048 != 1) &&
       ((DAT_00dd8048 != 0 || (*(int *)(param_1 + 8) != *(int *)(DAT_008b829c + 0x94))))) {
      iVar2 = *(int *)(param_1 + 0x868);
      fVar1 = *(float *)(iVar2 + 0x88);
      if ((!NAN(fVar1) && -1.0 < fVar1 != (fVar1 == -1.0)) &&
         ((fVar1 = *(float *)(iVar2 + 0x8c), !NAN(fVar1) && -1.0 < fVar1 != (fVar1 == -1.0) &&
          (fVar1 = *(float *)(iVar2 + 0x90), !NAN(fVar1) && -1.0 < fVar1 != (fVar1 == -1.0))))) {
        FUN_004d4920();
      }
    }
  }
  if ((*(char *)(param_1 + 0x60e0) == '\0') || ((char)param_2 != '\0')) {
    FUN_004f2b30(param_1,1,param_2);
    *(undefined4 *)(param_1 + 0x60dc) = 4;
    *(undefined4 *)(param_1 + 0x6050) = (&DAT_008b84c8)[*(int *)(param_1 + 0x6048) * 2];
    *(undefined4 *)(param_1 + 0x6054) = (&DAT_008b84cc)[*(int *)(param_1 + 0x6048) * 2];
    *(undefined1 *)(param_1 + 0x60e0) = 1;
  }
  return;
}

