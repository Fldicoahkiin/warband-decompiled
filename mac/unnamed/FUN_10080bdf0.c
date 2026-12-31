// FUN_10080bdf0  macOS 0x10080bdf0

void FUN_10080bdf0(long *param_1)

{
  undefined *puVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  long lVar5;
  undefined4 uVar6;
  byte local_128 [256];
  long local_28;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_28 = *(long *)PTR____stack_chk_guard_100c10798;
  iVar2 = (**(code **)(*param_1 + 0x40))(param_1,local_128,0x40);
  while (iVar2 != 0) {
    lVar5 = 0;
    if (0 < iVar2) {
      do {
        if ((0x20 < (ulong)local_128[lVar5]) ||
           ((0x100002600U >> ((ulong)local_128[lVar5] & 0x3f) & 1) == 0)) {
          (**(code **)(*param_1 + 0x38))(param_1);
          goto LAB_10080be8e;
        }
        lVar5 = lVar5 + 1;
      } while ((int)lVar5 < iVar2);
    }
    (**(code **)(*param_1 + 0x38))(param_1,iVar2);
    iVar2 = (**(code **)(*param_1 + 0x40))(param_1,local_128,0x40);
  }
LAB_10080be8e:
  iVar2 = (**(code **)(*param_1 + 0x40))(param_1,local_128,0xff);
  if ((iVar2 == 0) || ((9 < (byte)(local_128[0] - 0x30) && (3 < (byte)(local_128[0] - 0x2b))))) {
    (**(code **)(*param_1 + 0x38))(param_1,1);
    local_128[0] = 0;
    uVar6 = 0xbf800000;
  }
  else {
    iVar4 = 1;
    lVar5 = 1;
    if (1 < iVar2) {
      do {
        if (9 < (byte)(local_128[lVar5] - 0x30)) {
          bVar3 = local_128[lVar5] - 0x2b;
          if (0x3a < bVar3) break;
          if ((0x400000004000005U >> ((ulong)bVar3 & 0x3f) & 1) == 0) {
            if ((10UL >> ((ulong)bVar3 & 0x3f) & 1) == 0) break;
            local_128[lVar5] = 0x2e;
          }
        }
        lVar5 = lVar5 + 1;
      } while ((int)lVar5 < iVar2);
      iVar4 = (int)lVar5;
    }
    (**(code **)(*param_1 + 0x38))(param_1,iVar4);
    local_128[iVar4] = 0;
    if (iVar4 < 1) {
      uVar6 = 0xbf800000;
    }
    else {
      uVar6 = FUN_10080c3c0(local_128);
    }
  }
  if (*(long *)puVar1 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(uVar6);
  }
  return;
}

