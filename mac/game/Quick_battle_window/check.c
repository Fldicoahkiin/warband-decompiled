// Quick_battle_window::check(float)  macOS 0x100939256

void FUN_100939256(long param_1)

{
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  long lVar4;
  void *pvVar5;
  undefined4 uVar6;
  long lVar7;
  size_t sVar8;
  undefined8 uVar9;
  long lVar10;
  undefined1 *puVar11;
  float fVar12;
  undefined1 local_32;
  undefined1 local_31;
  
  FUN_100939418(param_1 + 0x158);
  fVar12 = (float)((&DAT_101843d90)[*(int *)(param_1 + 0x178)] - *(long *)(param_1 + 0x180)) /
           100000.0;
  if (fVar12 < *(float *)(param_1 + 0x188) || fVar12 == *(float *)(param_1 + 0x188)) {
    return;
  }
  DAT_1018450d0 = 0;
  *(undefined8 *)(param_1 + 0x160) = *(undefined8 *)(param_1 + 0x158);
  if (*(long **)(param_1 + 400) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 400) + 0x1e0))();
  }
  pvVar5 = DAT_1018450c0;
  lVar7 = *(long *)((long)DAT_1018450c0 + 0x818);
  lVar4 = *(long *)((long)DAT_1018450c0 + 0x820);
  if (lVar4 - lVar7 != 0) {
    iVar3 = *(int *)(lVar4 + -8);
    if (0xe < iVar3) {
      if (iVar3 != 0x12) {
        if (iVar3 != 0xf) {
          return;
        }
        uVar6 = *(undefined4 *)(lVar4 + -4);
        *(undefined4 *)(param_1 + 8) = uVar6;
        lVar10 = lVar4 - lVar7 >> 3;
        if (lVar10 != 0) {
          pvVar1 = (void *)(lVar7 + lVar10 * 8);
          pvVar2 = (void *)(lVar7 + -8 + lVar10 * 8);
          sVar8 = lVar4 - (long)pvVar1;
          lVar7 = (long)sVar8 >> 3;
          if (lVar7 != 0) {
            _memmove(pvVar2,pvVar1,sVar8);
            uVar6 = *(undefined4 *)(param_1 + 8);
          }
          *(void **)((long)pvVar5 + 0x820) = (void *)((long)pvVar2 + lVar7 * 8);
        }
        FUN_100939b00(param_1 + 0x158,*(undefined8 *)(param_1 + 0x150),uVar6,0);
        return;
      }
      *(long *)((long)DAT_1018450c0 + 0x820) = lVar7;
      *(undefined4 *)((long)pvVar5 + 0x14470) = 0;
      if (*(int *)(param_1 + 0x1c) == 100) {
        puVar11 = &local_31;
LAB_1009393f5:
        FUN_100939e46(puVar11);
        return;
      }
      uVar9 = 0x12;
      goto LAB_100939347;
    }
    if (iVar3 != 0) {
      if (iVar3 != 0xd) {
        return;
      }
      *(long *)((long)DAT_1018450c0 + 0x820) = lVar7;
      DAT_10184511c._0_1_ = (byte)DAT_10184511c | 8;
      puVar11 = &local_32;
      goto LAB_1009393f5;
    }
  }
  lVar7 = 0;
  do {
    *(undefined8 *)(*(long *)((long)&DAT_101846b18 + lVar7) + 8) = 0x6300000000;
    lVar7 = lVar7 + 8;
  } while (lVar7 != 0x100);
  if (pvVar5 != (void *)0x0) {
    FUN_10091f786(pvVar5);
    operator_delete(pvVar5);
    DAT_1018450c0 = (void *)0x0;
  }
  uVar9 = 4;
LAB_100939347:
  FUN_1009249b0(&DAT_101846b18,uVar9);
  return;
}

