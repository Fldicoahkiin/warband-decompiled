// FUN_100a19940  macOS 0x100a19940

void FUN_100a19940(undefined8 param_1,long param_2,int *param_3,int *param_4,int *param_5,
                  undefined8 *param_6)

{
  int iVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  undefined4 local_d0 [2];
  undefined1 *local_c8;
  undefined8 local_c0;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_c8 = local_b8;
  local_c0 = 0x80;
  local_b8[0] = 0;
  local_d0[0] = 0;
  FUN_1009b91fc(param_2);
  iVar1 = *param_3;
  if (((iVar1 == 2) || (iVar1 == 9)) || (iVar1 - 6U < 3)) {
    lVar5 = DAT_1028261e8 + 0x130 + (long)*param_4 * 0xd28;
  }
  else {
    if ((iVar1 == 0) || (iVar1 == 10)) {
      FUN_100ab1816(local_d0,(long)*param_4 * 0x118 + DAT_1028261f8);
      goto LAB_100a199de;
    }
    if (iVar1 != 4) {
      iVar1 = *param_5;
      iVar3 = 0x7f;
      if (iVar1 < 0x80) {
        iVar3 = iVar1;
      }
      iVar4 = 0;
      if (0 < iVar1) {
        iVar4 = iVar3;
      }
      *(int *)(param_2 + 600) = iVar4;
      goto LAB_100a199de;
    }
    lVar5 = (long)*param_4 * 0xb8 + DAT_102826718;
  }
  FUN_100ab1816(local_d0,lVar5);
  *(int *)(param_2 + 600) = *param_5;
LAB_100a199de:
  *(undefined8 *)(param_2 + 0x54) = param_6[7];
  *(undefined8 *)(param_2 + 0x4c) = param_6[6];
  *(undefined8 *)(param_2 + 0x44) = param_6[5];
  *(undefined8 *)(param_2 + 0x3c) = param_6[4];
  *(undefined8 *)(param_2 + 0x34) = param_6[3];
  *(undefined8 *)(param_2 + 0x2c) = param_6[2];
  uVar2 = *param_6;
  *(undefined8 *)(param_2 + 0x24) = param_6[1];
  *(undefined8 *)(param_2 + 0x1c) = uVar2;
  *(undefined8 *)(param_2 + 0xd4) = param_6[7];
  *(undefined8 *)(param_2 + 0xcc) = param_6[6];
  *(undefined8 *)(param_2 + 0xc4) = param_6[5];
  *(undefined8 *)(param_2 + 0xbc) = param_6[4];
  *(undefined8 *)(param_2 + 0xb4) = param_6[3];
  *(undefined8 *)(param_2 + 0xac) = param_6[2];
  uVar2 = *param_6;
  *(undefined8 *)(param_2 + 0xa4) = param_6[1];
  *(undefined8 *)(param_2 + 0x9c) = uVar2;
  *(int *)(param_2 + 0x1b4) = *param_3;
  *(int *)(param_2 + 0x1b8) = *param_4;
  FUN_100ab1816(param_2 + 0x1c0,local_d0);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

