// hkpContinuousSimulation::handleSimpleToi(hkpWorld*, hkpToiEvent&, float, float)  macOS 0x1007da200

/* WARNING: Removing unreachable block (ram,0x0001007da47f) */

void FUN_1007da200(undefined8 param_1,undefined4 param_2,long *param_3,long param_4,
                  undefined4 *param_5)

{
  int *piVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int iVar13;
  void *pvVar14;
  long lVar15;
  int iVar16;
  long lVar17;
  long lVar18;
  int iVar19;
  long lVar20;
  int local_68;
  long local_60 [2];
  undefined1 *local_50;
  undefined4 local_48;
  int local_44;
  undefined1 local_40 [16];
  
  pvVar14 = _pthread_getspecific(DAT_103b87b40);
  puVar5 = *(undefined8 **)((long)pvVar14 + 8);
  if (puVar5 < *(undefined8 **)((long)pvVar14 + 0x18)) {
    *puVar5 = "TtSimpleTOI";
    uVar9 = rdtsc();
    *(int *)(puVar5 + 1) = (int)uVar9;
    *(undefined8 **)((long)pvVar14 + 8) = puVar5 + 2;
  }
  *(int *)(param_3[2] + 0xe8) = *(int *)(param_3[2] + 0xe8) + 1;
  local_50 = local_40;
  local_48 = 0;
  local_44 = -0x7ffffffe;
  (**(code **)(**(long **)(param_5 + 8) + 0xa0))(param_2,*(long **)(param_5 + 8),param_5,&local_50);
  local_68 = 0;
  lVar17 = 0;
  do {
    lVar6 = *(long *)(param_5 + lVar17 * 2 + 4);
    if (*(char *)(lVar6 + 0x4a) == '\x03') {
      FUN_100802ec0(*param_5,lVar6 + 0x170);
      FUN_1007a9960(lVar6,*(undefined8 *)(param_4 + 0xb8));
      iVar19 = (int)param_3[9];
      lVar20 = (long)iVar19;
      if (0 < lVar20) {
        lVar18 = lVar20 << 7;
        do {
          iVar19 = iVar19 + -1;
          lVar20 = lVar20 + -1;
          lVar7 = param_3[8];
          lVar15 = *(long *)(lVar7 + -0x70 + lVar18);
          if ((lVar15 == lVar6) || (iVar16 = iVar19, *(long *)(lVar7 + -0x68 + lVar18) == lVar6)) {
            if (*(char *)(lVar15 + 0x15c) == '\x05') {
              lVar15 = *(long *)(lVar7 + -0x68 + lVar18);
            }
            plVar8 = *(long **)(lVar7 + -0x60 + lVar18);
            (**(code **)(*plVar8 + 0x50))
                      (plVar8,*(undefined8 *)(lVar15 + 0x128),lVar7 + -0x58 + lVar18);
            iVar13 = (int)param_3[9] + -1;
            *(int *)(param_3 + 9) = iVar13;
            iVar16 = (int)lVar20;
            if (iVar19 != iVar13) {
              lVar7 = param_3[8];
              lVar15 = (long)iVar13 * 0x80;
              uVar9 = ((undefined8 *)(lVar7 + lVar15))[1];
              puVar5 = (undefined8 *)(lVar7 + -0x80 + lVar18);
              *puVar5 = *(undefined8 *)(lVar7 + lVar15);
              puVar5[1] = uVar9;
              puVar5 = (undefined8 *)(lVar7 + 0x10 + lVar15);
              uVar9 = puVar5[1];
              puVar2 = (undefined8 *)(lVar7 + -0x70 + lVar18);
              *puVar2 = *puVar5;
              puVar2[1] = uVar9;
              *(undefined8 *)(lVar7 + -0x60 + lVar18) = *(undefined8 *)(lVar7 + 0x20 + lVar15);
              puVar5 = (undefined8 *)(lVar7 + 0x28 + lVar15);
              uVar9 = puVar5[1];
              puVar2 = (undefined8 *)(lVar7 + -0x58 + lVar18);
              *puVar2 = *puVar5;
              puVar2[1] = uVar9;
              puVar5 = (undefined8 *)(lVar7 + 0x38 + lVar15);
              uVar9 = puVar5[1];
              puVar2 = (undefined8 *)(lVar7 + -0x48 + lVar18);
              *puVar2 = *puVar5;
              puVar2[1] = uVar9;
              puVar5 = (undefined8 *)(lVar7 + 0x48 + lVar15);
              uVar9 = puVar5[1];
              puVar2 = (undefined8 *)(lVar7 + -0x38 + lVar18);
              *puVar2 = *puVar5;
              puVar2[1] = uVar9;
              puVar5 = (undefined8 *)(lVar7 + 0x58 + lVar15);
              uVar9 = puVar5[1];
              puVar2 = (undefined8 *)(lVar7 + -0x28 + lVar18);
              *puVar2 = *puVar5;
              puVar2[1] = uVar9;
              puVar3 = (undefined4 *)(lVar7 + 0x68 + lVar15);
              uVar10 = puVar3[1];
              uVar11 = puVar3[2];
              uVar12 = puVar3[3];
              puVar4 = (undefined4 *)(lVar7 + -0x18 + lVar18);
              *puVar4 = *puVar3;
              puVar4[1] = uVar10;
              puVar4[2] = uVar11;
              puVar4[3] = uVar12;
              *(undefined8 *)(lVar7 + -8 + lVar18) = *(undefined8 *)(lVar7 + 0x78 + lVar15);
            }
          }
          lVar18 = lVar18 + -0x80;
        } while (0 < iVar16);
      }
      local_60[local_68] = lVar6;
      local_68 = local_68 + 1;
    }
    lVar17 = lVar17 + 1;
  } while (lVar17 != 2);
  lVar17 = *(long *)(param_5 + 4);
  if (*(char *)(lVar17 + 0x15c) == '\x05') {
    lVar17 = *(long *)(param_5 + 6);
  }
  (**(code **)(**(long **)(param_5 + 8) + 0x50))
            (*(long **)(param_5 + 8),*(undefined8 *)(lVar17 + 0x128),param_5 + 10);
  if (local_68 != 0) {
    (**(code **)(*param_3 + 0xa8))
              (param_3,local_60,CONCAT44(0x80000002,local_68),*(undefined8 *)(param_4 + 0xb8),
               param_3 + 10);
  }
  local_48 = 0;
  if (-1 < local_44) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_50,local_44 << 3);
  }
  local_50 = (undefined1 *)0x0;
  local_44 = 0x80000000;
  lVar17 = param_3[2];
  piVar1 = (int *)(lVar17 + 0xe8);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (*(char *)(lVar17 + 0xf0) == '\0')) {
    if (*(int *)(lVar17 + 0xe0) != 0) {
      FUN_1007c1bc0(lVar17);
    }
    if ((*(int *)(lVar17 + 0x100) == 1) && (*(int *)(lVar17 + 0xe4) != 0)) {
      FUN_1007c1be0(lVar17);
    }
  }
  pvVar14 = _pthread_getspecific(DAT_103b87b40);
  puVar5 = *(undefined8 **)((long)pvVar14 + 8);
  if (puVar5 < *(undefined8 **)((long)pvVar14 + 0x18)) {
    *puVar5 = "Et";
    uVar9 = rdtsc();
    *(int *)(puVar5 + 1) = (int)uVar9;
    *(undefined8 **)((long)pvVar14 + 8) = puVar5 + 2;
  }
  return;
}

