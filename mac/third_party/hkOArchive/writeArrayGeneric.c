// hkOArchive::writeArrayGeneric(void const*, int, int)  macOS 0x100809f80

void FUN_100809f80(long param_1,long param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  undefined1 *puVar6;
  ulong uVar7;
  int iVar8;
  undefined1 local_238 [512];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if (*(char *)(param_1 + 0x18) == '\0') {
    (**(code **)(**(long **)(param_1 + 0x10) + 0x30))
              (*(long **)(param_1 + 0x10),param_2,param_4 * param_3);
  }
  else {
    param_4 = param_4 * param_3;
    iVar8 = 0x200;
    uVar7 = 0x200 / (long)param_3 & 0xffffffff;
    iVar2 = param_4 % 0x200;
    if (0 < param_4) {
      if (param_3 == 8) {
        uVar4 = 0x40;
        do {
          if (param_4 < 0x200) {
            iVar8 = iVar2;
            uVar4 = iVar2 / param_3;
          }
          FUN_10080c4b0(local_238,param_2,iVar8);
          puVar6 = local_238;
          uVar3 = uVar4;
          if (0 < (int)uVar4) {
            do {
              uVar1 = *puVar6;
              *puVar6 = puVar6[7];
              puVar6[7] = uVar1;
              uVar1 = puVar6[1];
              puVar6[1] = puVar6[6];
              puVar6[6] = uVar1;
              uVar1 = puVar6[2];
              puVar6[2] = puVar6[5];
              puVar6[5] = uVar1;
              uVar1 = puVar6[3];
              puVar6[3] = puVar6[4];
              puVar6[4] = uVar1;
              uVar3 = uVar3 - 1;
              puVar6 = puVar6 + 8;
            } while (uVar3 != 0);
          }
          (**(code **)(**(long **)(param_1 + 0x10) + 0x30))
                    (*(long **)(param_1 + 0x10),local_238,iVar8);
          param_4 = param_4 - iVar8;
          param_2 = param_2 + iVar8;
        } while (0 < param_4);
      }
      else {
        do {
          if (param_4 < 0x200) {
            uVar7 = (ulong)(uint)(iVar2 / param_3);
            iVar8 = iVar2;
          }
          FUN_10080c4b0(local_238,param_2,iVar8);
          if (param_3 == 4) {
            uVar5 = uVar7;
            puVar6 = local_238;
            if (0 < (int)uVar7) {
              do {
                uVar1 = *puVar6;
                *puVar6 = puVar6[3];
                puVar6[3] = uVar1;
                uVar1 = puVar6[1];
                puVar6[1] = puVar6[2];
                puVar6[2] = uVar1;
                uVar4 = (int)uVar5 - 1;
                uVar5 = (ulong)uVar4;
                puVar6 = puVar6 + 4;
              } while (uVar4 != 0);
            }
          }
          else if ((param_3 == 2) && (uVar5 = uVar7, puVar6 = local_238, 0 < (int)uVar7)) {
            do {
              uVar1 = *puVar6;
              *puVar6 = puVar6[1];
              puVar6[1] = uVar1;
              uVar4 = (int)uVar5 - 1;
              uVar5 = (ulong)uVar4;
              puVar6 = puVar6 + 2;
            } while (uVar4 != 0);
          }
          (**(code **)(**(long **)(param_1 + 0x10) + 0x30))
                    (*(long **)(param_1 + 0x10),local_238,iVar8);
          param_4 = param_4 - iVar8;
          param_2 = param_2 + iVar8;
        } while (0 < param_4);
      }
    }
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

