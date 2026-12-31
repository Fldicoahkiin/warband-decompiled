// Achievement_manager::store_stats()  Windows 0x49b710

void __fastcall FUN_0049b710(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iStack_8c;
  uint local_84;
  char local_80 [128];
  
  local_84 = 0;
  iVar4 = param_1 + 0x40;
  do {
    if (*(char *)(iVar4 + 0x91) != '\0') {
      iVar5 = 0;
      if (0 < *(int *)(iVar4 + 0x94)) {
        do {
          uVar1 = FUN_00452f30(iVar5);
          _sprintf(local_80,"%s_%d",uVar1);
          (**(code **)(**(int **)(param_1 + 0x36b4) + 0x10))
                    (local_80,*(undefined4 *)(*(int *)(iVar4 + 0x9c) + iVar5 * 4));
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)(iVar4 + 0x94));
      }
      if ((((local_84 == 7) || (local_84 == 0x1a)) || (local_84 == 0x2d)) || (local_84 == 0x26)) {
        uVar1 = FUN_00452f30();
        _sprintf(local_80,"%s_SUM",uVar1);
        iVar6 = 0;
        iVar5 = *(int *)(iVar4 + 0x94) * 0x1e;
        iStack_8c = 0;
        if (0 < iVar5) {
          do {
            iVar3 = iVar6 % 0x1e;
            if (iVar3 < 0) {
              iVar3 = iVar3 + 0x1e + ((-iVar3 - 1U) / 0x1e) * 0x1e;
            }
            uVar2 = *(int *)(*(int *)(iVar4 + 0x9c) + (iVar6 / 0x1e) * 4) >> ((byte)iVar3 & 0x1f) &
                    0x80000001;
            if ((int)uVar2 < 0) {
              uVar2 = (uVar2 - 1 | 0xfffffffe) + 1;
            }
            iStack_8c = iStack_8c + (uint)(uVar2 != 0);
            iVar6 = iVar6 + 1;
          } while (iVar6 < iVar5);
        }
        (**(code **)(**(int **)(param_1 + 0x36b4) + 0x10))(local_80,iStack_8c);
      }
      *(undefined1 *)(iVar4 + 0x91) = 0;
    }
    local_84 = local_84 + 1;
    iVar4 = iVar4 + 0xac;
  } while (local_84 < 0x51);
                    /* WARNING: Could not recover jumptable at 0x0049b88a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x36b4) + 0x28))();
  return;
}

