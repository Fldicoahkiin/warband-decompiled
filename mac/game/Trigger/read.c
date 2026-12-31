// Trigger::read(rglIO_Stream&, char const*, int)  macOS 0x1009e0690

void FUN_1009e0690(int *param_1,long *param_2,char *param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  ulong uVar4;
  ulong uVar5;
  ulong *puVar6;
  long lVar7;
  ulong *puVar8;
  int iVar9;
  ulong uVar10;
  long lVar11;
  undefined1 local_2d0 [8];
  undefined1 *local_2c8;
  undefined1 local_2b8 [128];
  char local_238 [512];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  (**(code **)(*param_2 + 0x88))(param_2,param_1);
  lVar11 = *(long *)(param_1 + 2);
  if (lVar11 != 0) {
    if (*(long *)(lVar11 + -8) != 0) {
      lVar7 = *(long *)(lVar11 + -8) * 400;
      do {
        FUN_1008db236(lVar11 + -0xd8 + lVar7);
        FUN_1008db236(lVar11 + -0x180 + lVar7);
        lVar7 = lVar7 + -400;
      } while (lVar7 != 0);
    }
    operator_delete__((void *)(lVar11 + -8));
    param_1[2] = 0;
    param_1[3] = 0;
  }
  uVar10 = (ulong)*param_1;
  auVar3._8_8_ = 0;
  auVar3._0_8_ = uVar10;
  uVar4 = SUB168(auVar3 * ZEXT816(400),0);
  uVar5 = uVar4 + 8;
  if (0xfffffffffffffff7 < uVar4) {
    uVar5 = 0xffffffffffffffff;
  }
  uVar4 = 0xffffffffffffffff;
  if (!SCARRY1(SUB168(auVar3 * ZEXT816(400),8) != 0,'\x7f')) {
    uVar4 = uVar5;
  }
  puVar6 = operator_new__(uVar4);
  *puVar6 = uVar10;
  puVar6 = puVar6 + 1;
  if (uVar10 == 0) {
    *(ulong **)(param_1 + 2) = puVar6;
  }
  else {
    lVar11 = uVar10 * 400;
    puVar8 = puVar6;
    do {
      FUN_1009e03de(puVar8);
      puVar8 = puVar8 + 0x32;
      lVar11 = lVar11 + -400;
    } while (lVar11 != 0);
    *(ulong **)(param_1 + 2) = puVar6;
    if (0 < *param_1) {
      lVar11 = 1;
      lVar7 = 0;
      while( true ) {
        iVar9 = param_1[4];
        lVar1 = (long)puVar6 + lVar7 + 4;
        *(int *)(lVar1 + 0x15c) = iVar9;
        uVar2 = (&DAT_101843d90)[iVar9];
        *(undefined8 *)(lVar1 + 0x164) = uVar2;
        *(int *)(lVar1 + 0x16c) = iVar9;
        *(undefined8 *)(lVar1 + 0x174) = uVar2;
        *(int *)(lVar1 + 0x17c) = iVar9;
        *(undefined8 *)(lVar1 + 0x184) = uVar2;
        iVar9 = (int)lVar11 + -1;
        (**(code **)(*param_2 + 0xb0))(param_2,(long)puVar6 + lVar7);
        (**(code **)(*param_2 + 0xb0))(param_2,lVar1);
        (**(code **)(*param_2 + 0xb0))(param_2,(long)puVar6 + lVar7 + 8);
        FUN_1008db332((long)puVar6 + lVar7 + 0x10,param_2);
        FUN_1008db332((long)puVar6 + lVar7 + 0xb8,param_2);
        _snprintf(local_238,0x200,"%s trigger no: %d conditions",param_3,iVar9);
        FUN_100ab16ee(local_2d0,local_238);
        FUN_100ab1816((long)puVar6 + lVar7 + 0x20,local_2d0);
        if (local_2c8 != local_2b8) {
          _free(local_2c8);
        }
        _snprintf(local_238,0x200,"%s trigger no: %d consequences",param_3,iVar9);
        FUN_100ab16ee(local_2d0,local_238);
        FUN_100ab1816((long)puVar6 + lVar7 + 200,local_2d0);
        if (local_2c8 != local_2b8) {
          _free(local_2c8);
        }
        if (*param_1 <= lVar11) break;
        puVar6 = *(ulong **)(param_1 + 2);
        lVar7 = lVar7 + 400;
        lVar11 = lVar11 + 1;
      }
    }
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

