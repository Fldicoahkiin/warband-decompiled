// rglString::subdivide(char const&, int&) const  macOS 0x100ab1f5c

ulong * FUN_100ab1f5c(long param_1,char *param_2,int *param_3)

{
  int *piVar1;
  undefined1 auVar2 [16];
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  ulong *puVar6;
  long lVar7;
  char *pcVar8;
  int iVar9;
  ulong uVar10;
  undefined4 local_dc;
  ulong *local_d8;
  undefined1 local_d0 [8];
  undefined1 *local_c8;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  lVar7 = (long)*(int *)(param_1 + 0x14);
  if (lVar7 < 1) {
    iVar3 = 1;
  }
  else {
    pcVar8 = *(char **)(param_1 + 8);
    iVar3 = 0;
    do {
      iVar3 = iVar3 + (uint)(*pcVar8 == *param_2);
      pcVar8 = pcVar8 + 1;
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
    iVar3 = iVar3 + 1;
  }
  piVar1 = (int *)(param_1 + 0x14);
  uVar10 = (ulong)iVar3;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uVar10;
  uVar4 = SUB168(auVar2 * ZEXT816(0x98),0);
  uVar5 = uVar4 + 8;
  if (0xfffffffffffffff7 < uVar4) {
    uVar5 = 0xffffffffffffffff;
  }
  *param_3 = iVar3;
  uVar4 = 0xffffffffffffffff;
  if (!SCARRY1(SUB168(auVar2 * ZEXT816(0x98),8) != 0,'\x7f')) {
    uVar4 = uVar5;
  }
  local_d8 = operator_new__(uVar4);
  *local_d8 = uVar10;
  if (iVar3 != 0) {
    lVar7 = uVar10 * 0x98;
    puVar6 = local_d8 + 4;
    do {
      puVar6[-2] = (ulong)puVar6;
      puVar6[-1] = 0x80;
      *(undefined1 *)puVar6 = 0;
      *(undefined4 *)(puVar6 + -3) = 0;
      puVar6 = puVar6 + 0x13;
      lVar7 = lVar7 + -0x98;
    } while (lVar7 != 0);
  }
  local_d8 = local_d8 + 1;
  local_dc = 0;
  iVar3 = *piVar1;
  uVar4 = 0;
  if (iVar3 < 1) {
    iVar9 = 0;
  }
  else {
    lVar7 = 0;
    iVar9 = 0;
    do {
      if (*(char *)(*(long *)(param_1 + 8) + lVar7) == *param_2) {
        FUN_100ab1e02(local_d0,param_1,uVar4,&local_dc);
        FUN_100ab1816(local_d8 + (long)iVar9 * 0x13,local_d0);
        if (local_c8 != local_b8) {
          _free(local_c8);
        }
        iVar9 = iVar9 + 1;
        iVar3 = *piVar1;
        uVar4 = lVar7 + 1U & 0xffffffff;
      }
      lVar7 = lVar7 + 1;
      local_dc = (undefined4)lVar7;
    } while (lVar7 < iVar3);
  }
  FUN_100ab1e02(local_d0,param_1,uVar4,piVar1);
  FUN_100ab1816(local_d8 + (long)iVar9 * 0x13,local_d0);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return local_d8;
}

