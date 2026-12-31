// Tableau_manager::~Tableau_manager()  macOS 0x1009200b2

void FUN_1009200b2(long *param_1)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  
  lVar2 = *param_1;
  lVar8 = param_1[1];
  if (lVar8 - lVar2 != 0) {
    uVar4 = 0;
    do {
      plVar1 = (long *)(lVar2 + 0x170 + uVar4 * 0x188);
      lVar3 = plVar1[-1];
      lVar5 = *plVar1 - lVar3;
      lVar7 = *plVar1;
      if (lVar5 != 0) {
        uVar6 = 0;
        do {
          lVar7 = *(long *)(lVar3 + uVar6 * 8);
          *(undefined4 *)(lVar7 + 0x1a0) = 0;
          *(undefined4 *)(lVar7 + 0xa0) = 0;
          uVar6 = uVar6 + 1;
        } while (uVar6 < (ulong)(lVar5 >> 3));
        lVar7 = lVar3;
      }
      *plVar1 = lVar7;
      *(undefined8 *)(lVar2 + 0x180 + uVar4 * 0x188) = 0;
      uVar4 = uVar4 + 1;
    } while (uVar4 < (ulong)((lVar8 - lVar2 >> 3) * 0x7d6343eb1a1f58d1));
  }
  while (lVar2 != lVar8) {
    lVar8 = lVar8 + -0x188;
    FUN_1009201f2(lVar8);
  }
  param_1[1] = lVar2;
  param_1[4] = param_1[3];
  return;
}

