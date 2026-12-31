// Party::add_experience_to_stack(int, int)  macOS 0x100910048

void FUN_100910048(long param_1,int param_2,int param_3)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  bool bVar7;
  float fVar8;
  
  lVar5 = *(long *)(DAT_1018450c0 + 0x141a8);
  lVar2 = *(long *)(param_1 + 0x260);
  lVar6 = (long)param_2 * 0x20;
  lVar4 = (long)*(int *)(lVar2 + 4 + lVar6) * 0x1070;
  if ((*(byte *)(lVar5 + 0x268 + lVar4) & 0x10) == 0) {
    if (*(int *)(lVar5 + 0x288 + lVar4) != 0) {
      fVar8 = (float)param_3 + *(float *)(lVar2 + 0x18 + lVar6);
      *(float *)(lVar2 + 0x18 + lVar6) = fVar8;
      iVar3 = FUN_10090ffca();
      bVar7 = fVar8 < (float)iVar3;
      lVar5 = *(long *)(param_1 + 0x260);
      while ((iVar3 = *(int *)(lVar5 + 0x14 + lVar6), !bVar7 && (iVar3 < *(int *)(lVar5 + lVar6))))
      {
        *(int *)(lVar5 + 0x14 + lVar6) = iVar3 + 1;
        iVar3 = FUN_10090ffca(DAT_1018450c0,*(undefined4 *)(lVar5 + 4 + lVar6));
        lVar5 = *(long *)(param_1 + 0x260);
        fVar8 = *(float *)(lVar5 + 0x18 + lVar6) - (float)iVar3;
        *(float *)(lVar5 + 0x18 + lVar6) = fVar8;
        iVar3 = FUN_10090ffca(DAT_1018450c0,*(undefined4 *)(lVar5 + 4 + lVar6));
        bVar7 = fVar8 < (float)iVar3;
        lVar5 = *(long *)(param_1 + 0x260);
      }
      if ((float)*(int *)(lVar5 + lVar6) <= (float)iVar3) {
        ((int *)(lVar5 + lVar6))[6] = 0;
      }
    }
  }
  else {
    piVar1 = (int *)(lVar5 + 0x2d4 + lVar4);
    *piVar1 = *piVar1 + param_3;
  }
  return;
}

