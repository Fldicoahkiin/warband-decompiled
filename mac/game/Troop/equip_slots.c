// Troop::equip_slots(int, int, bool, bool)  macOS 0x100946dd8

void FUN_100946dd8(long param_1,undefined4 param_2,undefined8 param_3,byte param_4,byte param_5)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  byte bVar9;
  char cVar10;
  int iVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  
  if ((*(byte *)(param_1 + 0x268) & 0x20) == 0) {
    lVar15 = 0x201;
    do {
      if ((-1 < *(int *)(param_1 + lVar15 * 8)) && (iVar11 = FUN_100947d74(param_1), -1 < iVar11)) {
        *(undefined8 *)(param_1 + 0x2f0 + (long)iVar11 * 8) = *(undefined8 *)(param_1 + lVar15 * 8);
        *(undefined4 *)(param_1 + lVar15 * 8) = 0xffffffff;
      }
      lVar15 = lVar15 + 1;
    } while (lVar15 != 0x20b);
    lVar15 = (ulong)param_4 << 0x1d;
    lVar17 = (ulong)param_5 << 0x1f;
    uVar16 = 0;
    if ((*(ulong *)(param_1 + 0x268) & 0x10) == 0) {
      lVar15 = 0;
      lVar17 = 0;
    }
    FUN_100947de4(param_1,param_2,4,lVar15,lVar17,0xffffffff,0xffffffff,0xffffffff,
                  ((uint)*(ulong *)(param_1 + 0x268) & 0x400000) >> 0x16);
    FUN_100947de4(param_1,param_2,5,lVar15,lVar17,0xffffffff,0xffffffff,0xffffffff,
                  (*(ulong *)(param_1 + 0x268) & 0x200000) >> 0x15);
    FUN_100947de4(param_1,param_2,6,lVar15,lVar17,0xffffffff,0xffffffff,0xffffffff,
                  (*(ulong *)(param_1 + 0x268) & 0x100000) >> 0x14);
    FUN_100947de4(param_1,param_2,7,lVar15,lVar17,0xffffffff,0xffffffff,0xffffffff,
                  (*(ulong *)(param_1 + 0x268) & 0x800000) >> 0x17);
    FUN_100947de4(param_1,param_2,8,0,lVar17,0xffffffff,0xffffffff,0xffffffff,
                  (*(ulong *)(param_1 + 0x268) & 0x1000000) >> 0x18);
    bVar4 = false;
    bVar8 = false;
    bVar14 = false;
    bVar2 = false;
    bVar6 = false;
    bVar3 = false;
    bVar7 = false;
    bVar1 = false;
    bVar12 = false;
    bVar13 = false;
    do {
      if (uVar16 != 0) {
        bVar9 = 0;
        goto switchD_10094713c_caseD_b;
      }
      cVar10 = FUN_100947de4(param_1,param_2,0,0,lVar17,0x10,0x11,0xffffffff,
                             ((uint)*(undefined8 *)(param_1 + 0x268) & 0x4000000) >> 0x1a);
      bVar5 = true;
      bVar9 = 1;
      if ((cVar10 == '\0') &&
         (bVar9 = FUN_100947de4(param_1,param_2,0,0,lVar17,8,9,10,
                                ((uint)*(undefined8 *)(param_1 + 0x268) & 0x4000000) >> 0x1a),
         bVar9 == 0)) goto switchD_10094713c_caseD_b;
      switch(*(undefined1 *)(DAT_1028261e8 + 0xcb0 + (long)*(int *)(param_1 + 0x1008) * 0xd28)) {
      case 8:
        goto switchD_10094713c_caseD_8;
      case 9:
        bVar6 = true;
        break;
      case 10:
        bVar12 = true;
        break;
      case 0x10:
      case 0x11:
        bVar7 = true;
      }
switchD_10094713c_caseD_b:
      bVar5 = bVar13;
switchD_10094713c_caseD_8:
      bVar13 = bVar1;
      if (((!bVar1) && (bVar5)) && (bVar9 == 0)) {
        bVar9 = FUN_100947de4(param_1,param_2,uVar16 & 0xffffffff,0,lVar17,5,0xffffffff,0xffffffff,1
                             );
        bVar13 = true;
        if (bVar9 == 0) {
          bVar13 = bVar1;
        }
      }
      bVar1 = bVar13;
      if (((!bVar2) && (bVar6)) && (bVar9 == 0)) {
        bVar9 = FUN_100947de4(param_1,param_2,uVar16 & 0xffffffff,0,lVar17,6,0xffffffff,0xffffffff,1
                             );
        bVar13 = true;
        if (bVar9 == 0) {
          bVar13 = bVar2;
        }
        bVar2 = bVar13;
      }
      if (((!bVar3) && (bVar7)) && (bVar9 == 0)) {
        bVar9 = FUN_100947de4(param_1,param_2,uVar16 & 0xffffffff,0,lVar17,0x12,0xffffffff,
                              0xffffffff,1);
        bVar13 = true;
        if (bVar9 == 0) {
          bVar13 = bVar3;
        }
        bVar3 = bVar13;
      }
      if ((bVar12) && ((bVar9 & 1) == 0 && !bVar4)) {
        bVar9 = FUN_100947de4(param_1,param_2,uVar16 & 0xffffffff,0,lVar17,7,0xffffffff,0xffffffff,
                              ((uint)*(undefined8 *)(param_1 + 0x268) & 0x2000000) >> 0x19);
        bVar13 = true;
        if (bVar9 == 0) {
          bVar13 = bVar4;
        }
        bVar4 = bVar13;
      }
      if (((bVar9 & 1) == 0 && !bVar8) &&
         (bVar9 = FUN_100947de4(param_1,param_2,uVar16 & 0xffffffff,0,lVar17,4,0xffffffff,0xffffffff
                                ,((uint)*(undefined8 *)(param_1 + 0x268) & 0x8000000) >> 0x1b),
         bVar9 != 0)) {
        bVar8 = true;
        bVar13 = true;
        if ((*(byte *)(DAT_1028261e8 + 0xcb2 + (long)*(int *)(param_1 + 0x1008 + uVar16 * 8) * 0xd28
                      ) & 0x20) != 0) {
          bVar13 = bVar12;
        }
        bVar12 = bVar13;
      }
      if (((bVar9 & 1) == 0 && !bVar14) &&
         (bVar9 = FUN_100947de4(param_1,param_2,uVar16 & 0xffffffff,0,lVar17,2,3,0xffffffffffffffff,
                                1), bVar9 != 0)) {
        bVar14 = true;
        bVar13 = true;
        if ((*(byte *)(DAT_1028261e8 + 0xcb2 + (long)*(int *)(param_1 + 0x1008 + uVar16 * 8) * 0xd28
                      ) & 0x20) != 0) {
          bVar13 = bVar12;
        }
        bVar12 = bVar13;
      }
      if (((!bVar14 && !bVar8) && (bVar9 & 1) == 0) &&
         (bVar9 = FUN_100947de4(param_1,param_2,uVar16 & 0xffffffff,0,lVar17,4,0xffffffff,0xffffffff
                                ,1), bVar9 != 0)) {
        bVar8 = true;
        bVar13 = true;
        if ((*(byte *)(DAT_1028261e8 + 0xcb2 + (long)*(int *)(param_1 + 0x1008 + uVar16 * 8) * 0xd28
                      ) & 0x20) != 0) {
          bVar13 = bVar12;
        }
        bVar12 = bVar13;
      }
      if (bVar9 == 0) {
        bVar9 = FUN_100947de4(param_1,param_2,uVar16 & 0xffffffff,0,lVar17,10,0xffffffff,0xffffffff,
                              0);
        bVar13 = true;
        if (bVar9 == 0) {
          bVar13 = bVar12;
        }
        bVar12 = bVar13;
      }
      if ((bVar9 == 0) &&
         (bVar9 = FUN_100947de4(param_1,param_2,uVar16 & 0xffffffff,0,lVar17,2,3,0xffffffffffffffff,
                                0), bVar9 != 0)) {
        bVar13 = true;
        if ((*(byte *)(DAT_1028261e8 + 0xcb2 + (long)*(int *)(param_1 + 0x1008 + uVar16 * 8) * 0xd28
                      ) & 0x20) != 0) {
          bVar13 = bVar12;
        }
        bVar12 = bVar13;
      }
      if ((bVar5) && (bVar9 == 0)) {
        bVar9 = FUN_100947de4(param_1,param_2,uVar16 & 0xffffffff,0,lVar17,5,0xffffffff,0xffffffff,0
                             );
      }
      if ((bVar6) && (bVar9 == 0)) {
        bVar9 = FUN_100947de4(param_1,param_2,uVar16 & 0xffffffff,0,lVar17,6,0xffffffff,0xffffffff,0
                             );
      }
      if ((bVar7) && (bVar9 == 0)) {
        bVar9 = FUN_100947de4(param_1,param_2,uVar16 & 0xffffffff,0,lVar17,0x12,0xffffffff,
                              0xffffffff,0);
      }
      bVar13 = bVar12;
      if ((*(byte *)(param_1 + 0x268) & 0x10) != 0) {
        if (bVar9 == 0) {
          bVar9 = FUN_100947de4(param_1,param_2,uVar16 & 0xffffffff,0,lVar17,10,0xffffffff,
                                0xffffffff,1);
        }
        if (((bVar9 == 0) &&
            (cVar10 = FUN_100947de4(param_1,param_2,uVar16 & 0xffffffff,0,lVar17,2,3,4,1),
            cVar10 != '\0')) &&
           (bVar13 = true,
           (*(byte *)(DAT_1028261e8 + 0xcb2 + (long)*(int *)(param_1 + 0x1008 + uVar16 * 8) * 0xd28)
           & 0x20) != 0)) {
          bVar13 = bVar12;
        }
      }
      uVar16 = uVar16 + 1;
      bVar12 = bVar13;
      bVar13 = bVar5;
    } while (uVar16 != 4);
  }
  return;
}

