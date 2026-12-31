// FUN_10078adb0  macOS 0x10078adb0

void FUN_10078adb0(long param_1,long *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  ushort uVar3;
  uint uVar4;
  long *plVar5;
  long lVar6;
  byte bVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  ushort uVar14;
  long lVar15;
  long lVar16;
  ushort uVar17;
  uint uVar18;
  
  plVar5 = *(long **)(param_1 + 400);
  if (plVar5 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00010078adeb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar5 + 0x88))(plVar5,param_2);
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  lVar13 = 0;
  do {
    uVar3 = *(ushort *)(param_1 + 0x44 + lVar13 * 0x28);
    if ((ulong)uVar3 != 0) {
      lVar16 = *(long *)(param_1 + 0x28 + lVar13 * 0x28);
      lVar15 = (ulong)uVar3 * 0x20;
      uVar17 = *(ushort *)(lVar16 + 0x1c + lVar15);
      if (uVar17 == 0) {
        puVar2 = (undefined4 *)(lVar16 + lVar15);
        uVar18 = *(uint *)(param_2 + 1);
        if (uVar18 == (*(uint *)((long)param_2 + 0xc) & 0x3fffffff)) {
          FUN_1007fb310(&DAT_103b87f60,param_2,0x20);
          uVar18 = *(uint *)(param_2 + 1);
        }
        *(uint *)(param_2 + 1) = uVar18 + 1;
        lVar6 = *param_2;
        lVar12 = (long)(int)uVar18 * 0x20;
        *(undefined4 *)(lVar6 + 0x10 + lVar12) = *(undefined4 *)(lVar16 + 0x10 + lVar15);
        *(undefined4 *)(lVar6 + 0x14 + lVar12) = *(undefined4 *)(lVar16 + 0x14 + lVar15);
        *(undefined4 *)(lVar6 + 0x18 + lVar12) = *(undefined4 *)(lVar16 + 0x18 + lVar15);
        *(undefined4 *)(lVar6 + 0x1c + lVar12) = 0;
        uVar8 = puVar2[1];
        uVar9 = puVar2[2];
        uVar10 = puVar2[3];
        puVar1 = (undefined4 *)(lVar6 + lVar12);
        *puVar1 = *puVar2;
        puVar1[1] = uVar8;
        puVar1[2] = uVar9;
        puVar1[3] = uVar10;
      }
      else {
        do {
          do {
            do {
              uVar18 = (uint)uVar17;
              lVar15 = (ulong)uVar17 * 0x20;
              uVar17 = *(ushort *)(lVar16 + 0x1c + lVar15);
            } while (uVar17 != 0);
            puVar2 = (undefined4 *)(lVar16 + lVar15);
            uVar11 = *(uint *)(param_2 + 1);
            if (uVar11 == (*(uint *)((long)param_2 + 0xc) & 0x3fffffff)) {
              FUN_1007fb310(&DAT_103b87f60,param_2,0x20);
              uVar11 = *(uint *)(param_2 + 1);
            }
            *(uint *)(param_2 + 1) = uVar11 + 1;
            lVar6 = *param_2;
            lVar12 = (long)(int)uVar11 * 0x20;
            *(undefined4 *)(lVar6 + 0x10 + lVar12) = *(undefined4 *)(lVar16 + 0x10 + lVar15);
            *(undefined4 *)(lVar6 + 0x14 + lVar12) = *(undefined4 *)(lVar16 + 0x14 + lVar15);
            *(undefined4 *)(lVar6 + 0x18 + lVar12) = *(undefined4 *)(lVar16 + 0x18 + lVar15);
            *(undefined4 *)(lVar6 + 0x1c + lVar12) = 0;
            uVar8 = puVar2[1];
            uVar9 = puVar2[2];
            uVar10 = puVar2[3];
            puVar1 = (undefined4 *)(lVar6 + lVar12);
            *puVar1 = *puVar2;
            puVar1[1] = uVar8;
            puVar1[2] = uVar9;
            puVar1[3] = uVar10;
            lVar16 = *(long *)(param_1 + 0x28 + lVar13 * 0x28);
            uVar17 = *(ushort *)(lVar16 + 0x1c + lVar15);
          } while (uVar17 != 0);
          uVar11 = *(uint *)(lVar16 + 0xc + lVar15);
          bVar7 = 1;
          uVar4 = uVar11;
          uVar14 = uVar3;
          if ((uVar11 & 0xffff) != (uint)uVar3) {
            do {
              uVar11 = uVar4;
              lVar15 = (ulong)(uVar11 & 0xffff) * 0x20;
              if (*(ushort *)(lVar16 + 0x1e + lVar15) != uVar18) {
                bVar7 = 0;
                uVar14 = (ushort)uVar11;
                goto LAB_10078af5a;
              }
              uVar4 = *(uint *)(lVar16 + 0xc + lVar15);
              uVar18 = uVar11 & 0xffff;
            } while ((uVar4 & 0xffff) != (uint)uVar3);
            uVar18 = uVar11 & 0xffff;
            uVar11 = uVar4;
          }
LAB_10078af5a:
          uVar17 = (ushort)uVar18;
          if (uVar14 != 0) {
            uVar17 = *(ushort *)(lVar16 + 0x1e + (ulong)(uVar11 & 0xffff) * 0x20);
          }
        } while ((!(bool)(bVar7 & uVar17 == uVar18)) && (uVar17 != 0));
      }
    }
    lVar13 = lVar13 + 1;
    if (lVar13 == 5) {
      return;
    }
  } while( true );
}

