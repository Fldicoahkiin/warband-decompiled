// hkBinaryPackfileReader::loadEntireFileInplace(void*, int)  macOS 0x100092010

undefined4 FUN_100092010(long *param_1,long param_2,undefined4 param_3)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  undefined8 uVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  undefined1 local_90 [16];
  undefined8 local_80;
  undefined4 local_78;
  undefined4 local_74;
  undefined1 local_50;
  undefined4 local_40;
  long local_38;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080b930(local_90);
  FUN_10080c4d0(&local_78,0xffffffff,0x40);
  local_78 = 0x57e0e057;
  local_74 = 0x10c0c010;
  local_50 = 0;
  local_40 = 0;
  iVar2 = FUN_100091130(param_1,local_80,&local_78);
  uVar3 = 1;
  if (iVar2 != 1) {
    param_1[6] = param_2;
    lVar8 = param_2;
    if (0 < *(int *)(param_2 + 0x14)) {
      iVar2 = 0x30;
      if (10 < *(int *)(param_2 + 0xc)) {
        iVar2 = (uint)(*(int *)(param_2 + 0xc) == 0xb) << 6;
      }
      lVar4 = FUN_100855cc0(param_2,param_2,param_3);
      param_1[7] = lVar4;
      *(int *)(param_1 + 8) = iVar2;
      lVar8 = param_1[6];
      if ((*(int *)(lVar8 + 0xc) < 4) && (0 < *(int *)(lVar8 + 0x14))) {
        iVar6 = 1;
        while( true ) {
          lVar8 = (long)((iVar6 + -1) * iVar2);
          uVar3 = *(undefined4 *)(lVar8 + 0x28 + lVar4);
          *(undefined4 *)(lVar8 + 0x2c + lVar4) = uVar3;
          *(undefined4 *)(lVar8 + 0x24 + lVar4) = uVar3;
          lVar8 = param_1[6];
          if (*(int *)(lVar8 + 0x14) <= iVar6) break;
          lVar4 = param_1[7];
          iVar2 = (int)param_1[8];
          iVar6 = iVar6 + 1;
        }
      }
    }
    iVar2 = *(int *)(lVar8 + 0x14);
    uVar7 = *(uint *)((long)param_1 + 0x54) & 0x3fffffff;
    if ((int)uVar7 < iVar2) {
      iVar6 = uVar7 * 2;
      if (iVar6 < iVar2) {
        iVar6 = iVar2;
      }
      FUN_1007fb270(&DAT_103b87f60,param_1 + 9,iVar6,8);
      lVar8 = param_1[6];
    }
    *(int *)(param_1 + 10) = iVar2;
    if (0 < *(int *)(lVar8 + 0x14)) {
      lVar4 = 0;
      do {
        lVar8 = param_1[7];
        lVar12 = (long)((int)param_1[8] * (int)lVar4);
        lVar13 = (long)*(int *)(lVar12 + 0x14 + lVar8);
        iVar2 = *(int *)(lVar12 + 0x18 + lVar8);
        iVar6 = *(int *)(lVar12 + 0x1c + lVar8);
        if (3 < iVar6 - iVar2) {
          lVar11 = iVar2 + lVar13 + param_2 + 4;
          lVar10 = 0;
          do {
            lVar9 = (long)*(int *)(lVar11 + -4 + lVar10 * 4);
            if (lVar9 != -1) {
              *(long *)(param_2 + lVar9 + lVar13) = *(int *)(lVar11 + lVar10 * 4) + lVar13 + param_2
              ;
              iVar2 = *(int *)(lVar8 + 0x18 + lVar12);
              iVar6 = *(int *)(lVar8 + 0x1c + lVar12);
            }
            lVar10 = lVar10 + 2;
          } while ((int)lVar10 <
                   (int)(((uint)(iVar6 - iVar2 >> 0x1f) >> 0x1e) + (iVar6 - iVar2)) >> 2);
        }
        *(long *)(param_1[9] + lVar4 * 8) = lVar13 + param_2;
        lVar4 = lVar4 + 1;
        lVar8 = param_1[6];
      } while ((int)lVar4 < *(int *)(lVar8 + 0x14));
    }
    uVar7 = *(uint *)(lVar8 + 0x20);
    if ((-1 < (int)(*(uint *)(lVar8 + 0x24) | uVar7)) && (*(int *)(lVar8 + 0xc) < 3)) {
      uVar5 = (**(code **)(*param_1 + 0x90))(param_1,uVar7);
      iVar2 = FUN_10080e230(uVar5);
      *(int *)(param_1[6] + 0x24) = iVar2 - *(int *)(param_1[9] + (long)(int)uVar7 * 8);
    }
    uVar3 = FUN_1000917b0(param_1);
  }
  FUN_10080b9f0(local_90);
  if (*(long *)puVar1 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar3;
}

