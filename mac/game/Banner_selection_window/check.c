// Banner_selection_window::check(float)  macOS 0x100949e8c

void FUN_100949e8c(long param_1)

{
  void *pvVar1;
  void *pvVar2;
  long lVar3;
  long lVar4;
  size_t sVar5;
  undefined4 uVar6;
  long lVar7;
  long lVar8;
  float fVar9;
  
  FUN_100939418(param_1 + 0x158);
  fVar9 = (float)((&DAT_101843d90)[*(int *)(param_1 + 0x178)] - *(long *)(param_1 + 0x180)) /
          100000.0;
  if (*(float *)(param_1 + 0x188) <= fVar9 && fVar9 != *(float *)(param_1 + 0x188)) {
    DAT_1018450d0 = 0;
    *(undefined8 *)(param_1 + 0x160) = *(undefined8 *)(param_1 + 0x158);
    if (*(long **)(param_1 + 400) != (long *)0x0) {
      (**(code **)(**(long **)(param_1 + 400) + 0x1e0))();
    }
    lVar4 = DAT_1018450c0;
    lVar8 = *(long *)(DAT_1018450c0 + 0x818);
    lVar3 = *(long *)(DAT_1018450c0 + 0x820);
    if ((lVar3 - lVar8 == 0) || (*(int *)(lVar3 + -8) != 0xf)) {
      FUN_1009249b0(&DAT_101846b18,0x19);
    }
    else {
      uVar6 = *(undefined4 *)(lVar3 + -4);
      *(undefined4 *)(param_1 + 8) = uVar6;
      lVar7 = lVar3 - lVar8 >> 3;
      if (lVar7 != 0) {
        pvVar1 = (void *)(lVar8 + lVar7 * 8);
        pvVar2 = (void *)(lVar8 + -8 + lVar7 * 8);
        sVar5 = lVar3 - (long)pvVar1;
        lVar8 = (long)sVar5 >> 3;
        if (lVar8 != 0) {
          _memmove(pvVar2,pvVar1,sVar5);
          uVar6 = *(undefined4 *)(param_1 + 8);
        }
        *(void **)(lVar4 + 0x820) = (void *)((long)pvVar2 + lVar8 * 8);
      }
      FUN_100939b00(param_1 + 0x158,*(undefined8 *)(param_1 + 0x150),uVar6,0);
    }
  }
  return;
}

