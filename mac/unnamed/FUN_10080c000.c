// FUN_10080c000  macOS 0x10080c000

long FUN_10080c000(long *param_1,undefined1 *param_2)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  byte bVar8;
  long lVar9;
  byte local_138 [264];
  long local_30;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_30 = *(long *)PTR____stack_chk_guard_100c10798;
  iVar2 = (**(code **)(*param_1 + 0x40))(param_1,local_138,0x40);
  while (iVar2 != 0) {
    lVar5 = 0;
    if (0 < iVar2) {
      do {
        if ((0x20 < (ulong)local_138[lVar5]) ||
           ((0x100002600U >> ((ulong)local_138[lVar5] & 0x3f) & 1) == 0)) {
          (**(code **)(*param_1 + 0x38))(param_1);
          goto LAB_10080c09b;
        }
        lVar5 = lVar5 + 1;
      } while ((int)lVar5 < iVar2);
    }
    (**(code **)(*param_1 + 0x38))(param_1,iVar2);
    iVar2 = (**(code **)(*param_1 + 0x40))(param_1,local_138,0x40);
  }
LAB_10080c09b:
  *param_2 = 0;
  iVar2 = (**(code **)(*param_1 + 0x40))(param_1,local_138,0xff);
  if (iVar2 == 0) {
    (**(code **)(*param_1 + 0x38))(param_1,1);
    lVar5 = 0;
    goto LAB_10080c1fe;
  }
  uVar4 = 1;
  if ((local_138[0] != 0x2b) && (uVar4 = 0, local_138[0] == 0x2d)) {
    *param_2 = 1;
    uVar4 = 1;
  }
  iVar3 = (int)uVar4;
  if (((iVar3 + 3 < iVar2) && (local_138[uVar4] == 0x30)) && ((local_138[iVar3 + 1] | 0x20) == 0x78)
     ) {
    uVar6 = (ulong)(iVar3 + 2);
    lVar9 = 0x10;
    if ((9 < (byte)(local_138[uVar6] - 0x30)) &&
       ((bVar8 = local_138[uVar6] + 0xbf, 0x25 < bVar8 ||
        ((0x3f0000003fU >> ((ulong)bVar8 & 0x3f) & 1) == 0)))) goto LAB_10080c13f;
  }
  else {
LAB_10080c13f:
    if ((iVar3 + 2 < iVar2) && (*(char *)((ulong)local_138 | uVar4) == '0')) {
      lVar9 = 8;
      uVar6 = (ulong)(iVar3 + 1);
      if ((byte)(local_138[iVar3 + 1] - 0x30) < 10) goto LAB_10080c170;
    }
    lVar9 = 10;
    uVar6 = uVar4;
  }
LAB_10080c170:
  lVar5 = 0;
  if ((int)uVar6 < iVar2) {
    lVar7 = (long)(int)uVar6;
    lVar5 = 0;
    do {
      bVar8 = local_138[lVar7];
      iVar3 = (int)(char)bVar8;
      if ((byte)(bVar8 - 0x30) < 10) {
        uVar4 = (ulong)(iVar3 - 0x30);
      }
      else if ((byte)(bVar8 + 0xbe) < 5) {
        uVar4 = (ulong)(iVar3 - 0x37);
      }
      else {
        if (4 < (byte)(bVar8 + 0x9e)) break;
        uVar4 = (ulong)(iVar3 - 0x57);
      }
      if ((uint)lVar9 <= (uint)uVar4) break;
      lVar5 = lVar5 * lVar9 + uVar4;
      lVar7 = lVar7 + 1;
    } while ((int)lVar7 < iVar2);
  }
  (**(code **)(*param_1 + 0x38))(param_1);
LAB_10080c1fe:
  if (*(long *)puVar1 != local_30) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return lVar5;
}

