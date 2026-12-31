// hkpCollisionDispatcher::internalRegisterCollisionAgent(unsigned char (*) [35], int, hkcdShapeType::ShapeTypeEnum, hkcdShapeType::ShapeTypeEnum, hkcdShapeType::ShapeTypeEnum, hkcdShapeType::ShapeTypeEnum, hkpCollisionDispatcher::DebugEntry (*) [35][35], int)  macOS 0x10087e610

void FUN_10087e610(long param_1,long param_2,ulong param_3,undefined8 param_4,undefined8 param_5,
                  ulong param_6,undefined4 param_7,long param_8,int param_9)

{
  long lVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  int iVar8;
  ulong uVar9;
  ulong uVar10;
  int iVar11;
  char *pcVar12;
  int iVar13;
  long lVar14;
  char *pcVar15;
  int iVar16;
  ulong uVar17;
  undefined1 *puVar18;
  undefined1 *puVar19;
  bool bVar20;
  bool bVar21;
  undefined1 local_438 [1024];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  *(undefined1 *)(param_1 + 0x2920) = 1;
  iVar8 = (int)param_5;
  iVar2 = (int)param_4;
  uVar10 = param_3;
  uVar17 = param_6;
  if (0 < *(int *)(param_1 + 0x2930)) {
    lVar14 = 0;
    do {
      lVar1 = *(long *)(param_1 + 0x2928);
      iVar13 = *(int *)(lVar1 + 4 + lVar14 * 8);
      uVar9 = uVar10;
      if (iVar13 == iVar2) {
        uVar9 = uVar10 & 0xffffffff;
        FUN_10087e610(param_1,param_2,uVar10,*(undefined4 *)(lVar1 + lVar14 * 8),param_5,uVar17,
                      param_7,param_8,param_9 + 1);
        iVar13 = *(int *)(lVar1 + 4 + lVar14 * 8);
        uVar17 = uVar17 & 0xffffffff;
      }
      uVar10 = uVar9;
      if (iVar13 == iVar8) {
        uVar10 = uVar9 & 0xffffffff;
        FUN_10087e610(param_1,param_2,uVar9,param_4,*(undefined4 *)(lVar1 + lVar14 * 8),uVar17,
                      param_7,param_8,param_9 + 1);
        uVar17 = uVar17 & 0xffffffff;
      }
      lVar14 = lVar14 + 1;
    } while ((int)lVar14 < *(int *)(param_1 + 0x2930));
  }
  iVar13 = iVar2 + 1;
  iVar16 = iVar8 + 1;
  bVar20 = iVar2 == -1;
  if (bVar20) {
    iVar13 = 0x23;
    iVar2 = 0;
  }
  bVar21 = iVar8 == -1;
  if (bVar21) {
    iVar16 = 0x23;
  }
  iVar11 = 0;
  if (!bVar21) {
    iVar11 = iVar8;
  }
  if (iVar2 < iVar13) {
    param_9 = (uint)bVar21 + (uint)bVar20 + param_9;
    pcVar12 = (char *)((long)iVar2 * 0x69 + param_8 + 2 + (long)iVar11 * 3);
    puVar18 = (undefined1 *)(param_2 + (long)iVar2 * 0x23 + (long)iVar11);
    iVar3 = 0;
    iVar8 = iVar11;
    puVar19 = puVar18;
    pcVar15 = pcVar12;
    do {
      for (; iVar8 < iVar16; iVar8 = iVar8 + 1) {
        *puVar18 = (char)uVar10;
        if (param_8 != 0) {
          if ((*(char *)(param_1 + 0x2923) != '\0') && (*pcVar12 < param_9)) {
            uVar4 = FUN_1008ce8e0((int)pcVar12[-2]);
            uVar5 = FUN_1008ce8e0((int)pcVar12[-1]);
            uVar6 = FUN_1008ce8e0(param_4);
            uVar7 = FUN_1008ce8e0(param_5);
            FUN_10080c250(local_438,1000,
                          "Agent handling types <%s-%s> would override more specialized agent <%s-%s>\nMaybe the order of registering your collision agent is wrong, make sure you register your alternate type agents first"
                          ,uVar6,uVar7,uVar4,uVar5);
            uVar10 = param_3 & 0xffffffff;
            uVar17 = param_6 & 0xffffffff;
          }
          *pcVar12 = (char)param_9;
          pcVar12[-2] = (char)uVar17;
          pcVar12[-1] = (char)param_7;
        }
        pcVar12 = pcVar12 + 3;
        puVar18 = puVar18 + 1;
      }
      iVar3 = iVar3 + 1;
      pcVar12 = pcVar15 + 0x69;
      puVar18 = puVar19 + 0x23;
      iVar8 = iVar11;
      puVar19 = puVar18;
      pcVar15 = pcVar12;
    } while (iVar3 != iVar13 - iVar2);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

