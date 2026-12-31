// FUN_01266a50  Linux 0x1266a50

void FUN_01266a50(long param_1,hkpPhysicsSystem *param_2)

{
  ushort uVar1;
  long lVar2;
  long lVar3;
  ushort *puVar4;
  long *plVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  int iVar9;
  long *local_48;
  
  iVar9 = *(int *)(param_1 + 0x48);
  plVar5 = *(long **)(param_1 + 0x40);
  local_48 = plVar5;
  if (((long)iVar9 & 0x1fffffffffffffffU) != 0) {
    do {
      lVar6 = 0;
      lVar2 = *local_48;
      if (0 < *(int *)(lVar2 + 0x68)) {
        do {
          lVar8 = 0;
          iVar9 = 0;
          lVar3 = *(long *)(*(long *)(lVar2 + 0x60) + lVar6 * 8);
          if (*(short *)(lVar3 + 0x100) != 0) {
            do {
              puVar7 = (undefined8 *)(*(long *)(lVar3 + 0xf8) + lVar8);
              puVar4 = (ushort *)puVar7[3];
              uVar1 = *puVar4;
              while (0x1e < uVar1) {
                puVar4 = *(ushort **)(puVar4 + 0xc);
                uVar1 = *puVar4;
              }
              if (uVar1 != 0x1e) {
                hkpPhysicsSystem::addConstraint(param_2,(hkpConstraintInstance *)*puVar7);
              }
              iVar9 = iVar9 + 1;
              lVar8 = lVar8 + 0x50;
            } while (iVar9 < (int)(uint)*(ushort *)(lVar3 + 0x100));
          }
          iVar9 = (int)lVar6;
          lVar6 = lVar6 + 1;
        } while (iVar9 + 1 < *(int *)(lVar2 + 0x68));
        plVar5 = *(long **)(param_1 + 0x40);
        iVar9 = *(int *)(param_1 + 0x48);
      }
      local_48 = local_48 + 1;
    } while (local_48 != plVar5 + iVar9);
  }
  plVar5 = *(long **)(param_1 + 0x50);
  iVar9 = *(int *)(param_1 + 0x58);
  local_48 = plVar5;
  if (((long)iVar9 & 0x1fffffffffffffffU) != 0) {
    do {
      lVar6 = 0;
      lVar2 = *local_48;
      if (0 < *(int *)(lVar2 + 0x68)) {
        do {
          lVar8 = 0;
          iVar9 = 0;
          lVar3 = *(long *)(*(long *)(lVar2 + 0x60) + lVar6 * 8);
          if (*(short *)(lVar3 + 0x100) != 0) {
            do {
              puVar7 = (undefined8 *)(*(long *)(lVar3 + 0xf8) + lVar8);
              puVar4 = (ushort *)puVar7[3];
              uVar1 = *puVar4;
              while (0x1e < uVar1) {
                puVar4 = *(ushort **)(puVar4 + 0xc);
                uVar1 = *puVar4;
              }
              if (uVar1 != 0x1e) {
                hkpPhysicsSystem::addConstraint(param_2,(hkpConstraintInstance *)*puVar7);
              }
              iVar9 = iVar9 + 1;
              lVar8 = lVar8 + 0x50;
            } while (iVar9 < (int)(uint)*(ushort *)(lVar3 + 0x100));
          }
          iVar9 = (int)lVar6;
          lVar6 = lVar6 + 1;
        } while (iVar9 + 1 < *(int *)(lVar2 + 0x68));
        plVar5 = *(long **)(param_1 + 0x50);
        iVar9 = *(int *)(param_1 + 0x58);
      }
      local_48 = local_48 + 1;
    } while (local_48 != plVar5 + iVar9);
  }
  return;
}

