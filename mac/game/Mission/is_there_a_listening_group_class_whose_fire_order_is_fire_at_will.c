// Mission::is_there_a_listening_group_class_whose_fire_order_is_fire_at_will()  macOS 0x100a393c2

undefined8 FUN_100a393c2(long param_1)

{
  long *plVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  ulong uVar10;
  
  uVar2 = *(uint *)(DAT_1018450c8 + 0xd0);
  if (((-1 < (int)uVar2) && ((int)uVar2 < *(int *)(DAT_1018450c8 + 0xc))) &&
     (*(int *)(*(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar2 >> 4) * 8) + 8 +
              (ulong)(uVar2 & 0xf) * 0x94a0) != 0)) {
    uVar2 = *(uint *)(*(long *)(*(long *)(DAT_1018450c8 + 0x28) +
                               (ulong)(*(uint *)(param_1 + 0xd0) >> 4) * 8) + 0x984 +
                     (ulong)(*(uint *)(param_1 + 0xd0) & 0xf) * 0x94a0);
    uVar5 = 0xfa;
    if (DAT_101464ca8 == 0) {
      uVar5 = 7;
    }
    if (uVar2 < uVar5) {
      uVar5 = uVar2;
    }
    lVar6 = (ulong)uVar5 * 0x20;
    lVar4 = *(long *)(DAT_1018450c8 + 0xa6f8 + lVar6) - *(long *)(DAT_1018450c8 + 0xa6f0 + lVar6);
    if (lVar4 != 0) {
      plVar1 = (long *)(param_1 + 0xa6f8 + lVar6);
      lVar6 = plVar1[-1];
      uVar10 = 0;
      do {
        iVar3 = *(int *)(lVar6 + uVar10 * 0x10c0);
        if ((iVar3 != -1) && (lVar7 = *plVar1 - lVar6, lVar7 != 0)) {
          uVar8 = 0;
          piVar9 = (int *)(lVar6 + 0x10);
          do {
            if ((piVar9[-4] == iVar3) && (*piVar9 == 1)) {
              return CONCAT71((uint7)(uint3)((uint)iVar3 >> 8),1);
            }
            uVar8 = uVar8 + 1;
            piVar9 = piVar9 + 0x430;
          } while (uVar8 < (ulong)((lVar7 >> 6) * -0xf4898d5f85bb395));
        }
        uVar10 = uVar10 + 1;
        if ((ulong)((lVar4 >> 6) * -0xf4898d5f85bb395) <= uVar10) {
          return 0;
        }
      } while( true );
    }
  }
  return 0;
}

