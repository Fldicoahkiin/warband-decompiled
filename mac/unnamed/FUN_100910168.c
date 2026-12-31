// FUN_100910168  macOS 0x100910168

float FUN_100910168(int param_1,long param_2,int param_3)

{
  ulong uVar1;
  int iVar2;
  long lVar3;
  int *piVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  
  if (param_1 != -1) {
    return 1.0;
  }
  if (param_3 < 1) {
    iVar5 = 0;
    iVar2 = 0;
  }
  else {
    lVar3 = (long)param_3;
    piVar4 = (int *)(param_2 + 4);
    iVar2 = 0;
    iVar5 = 0;
    do {
      uVar1 = *(ulong *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x268 + (long)*piVar4 * 0x1070);
      if ((uVar1 & 0x10) == 0) {
        if ((uVar1 & 0x400) == 0) {
          iVar5 = iVar5 + piVar4[-1];
        }
        else {
          iVar2 = iVar2 + piVar4[-1];
        }
      }
      else {
        iVar2 = iVar2 + 1;
      }
      piVar4 = piVar4 + 8;
      lVar3 = lVar3 + -1;
    } while (lVar3 != 0);
  }
  fVar7 = ((float)iVar5 + (float)iVar2 * 3.0) * 0.02 + 0.4;
  fVar6 = 0.0;
  if ((0.0 <= fVar7) && (fVar6 = 1.0, fVar7 <= 1.0)) {
    fVar6 = fVar7;
  }
  return fVar6;
}

