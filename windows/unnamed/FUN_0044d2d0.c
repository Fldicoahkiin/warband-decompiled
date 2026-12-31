// FUN_0044d2d0  Windows 0x44d2d0

void __thiscall FUN_0044d2d0(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  bool bVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  float local_10 [4];
  
  if (*(char *)(param_1 + 0x134) != '\0') {
    if (*(int *)(param_1 + 0x2d4) != 0) {
      FUN_00419650(param_2,param_1 + 0x58,param_1 + 0x138);
    }
    FUN_00418550(param_2,param_3);
    if ((((*(byte *)(param_2 + 0x1f8) & 1) != 0) && ((*(byte *)(param_1 + 0x13c) & 3) != 0)) &&
       (DAT_0086190c != 0)) {
      iVar5 = *(int *)(param_1 + 4);
      iVar4 = FUN_00449510(iVar5);
      if ((iVar4 != 0) && ((*(byte *)(iVar4 + 0x6c) & 2) == 0)) {
        bVar2 = 0.05 < *(float *)(param_1 + 0x158) * *(float *)(param_1 + 0x2b4);
        fVar3 = *(float *)(param_1 + 0x15c) * *(float *)(param_1 + 0x2b4);
        if ((bVar2) || (0.05 < fVar3)) {
          FUN_00410ae0((void *)(param_2 + 0x170),local_10,(float *)(param_1 + 0x88));
          fVar6 = (float10)FUN_00410a80();
          if (fVar6 < (float10)*(float *)(iVar5 + 0x98)) {
            FUN_0044c050(param_2,bVar2,0.05 < fVar3);
            piVar1 = (int *)(*(int *)(param_1 + 4) + 0x94);
            *piVar1 = *piVar1 + 1;
          }
        }
      }
    }
    iVar5 = *(int *)(param_1 + 0x2c4);
    if (iVar5 != *(int *)(param_1 + 0x2c8)) {
      do {
        FUN_00425c90(param_2);
        iVar5 = iVar5 + 4;
      } while (iVar5 != *(int *)(param_1 + 0x2c8));
    }
    *(int *)(param_1 + 0x2d0) = *(int *)(param_1 + 0x2d0) + 1;
  }
  return;
}

