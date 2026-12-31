// rglHLSLTechnique::restore(rglOpenGL_effect*)  macOS 0x100a5ec06

void FUN_100a5ec06(long param_1,undefined8 param_2)

{
  int iVar1;
  long lVar2;
  undefined8 ***pppuVar3;
  undefined1 local_168 [8];
  undefined1 *local_160;
  undefined1 local_150 [128];
  undefined4 local_d0 [2];
  undefined8 ***local_c8;
  undefined8 local_c0;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_c8 = (undefined8 ***)local_b8;
  local_c0 = 0x80;
  local_b8[0] = 0;
  local_d0[0] = 0;
  if (*(char *)(param_1 + 0xac) == '\0') {
    *(undefined4 *)(param_1 + 0xb0) = 0;
    lVar2 = 0;
    do {
      _memset_pattern16((void *)(param_1 + 0xcc + lVar2),&DAT_100b4c090,0x24);
      lVar2 = lVar2 + 0x24;
    } while (lVar2 != 0xd8);
    lVar2 = 0x1a4;
    do {
      _memset_pattern16((void *)(param_1 + lVar2),&DAT_100b4c090,0xd0);
      lVar2 = lVar2 + 0xd0;
    } while (lVar2 != 0x684);
    lVar2 = param_1 + 8;
    FUN_100ab1816(local_d0,lVar2);
    pppuVar3 = local_c8;
    if (local_c8 == (undefined8 ***)0x0) {
      pppuVar3 = &local_c8;
    }
    iVar1 = FUN_1008f39dc(param_2,pppuVar3);
    *(int *)(param_1 + 0xb4) = iVar1;
    if (iVar1 == 0) {
      pppuVar3 = local_c8;
      if (local_c8 == (undefined8 ***)0x0) {
        pppuVar3 = &local_c8;
      }
      FUN_100a670f3("Unable to get technique with name %s",pppuVar3);
      *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)(*DAT_10384bf58 + 0xb4);
    }
    FUN_100ab1816(local_d0,lVar2);
    FUN_100ab16ee(local_168,"_SHDW");
    FUN_100ab192e(local_d0,local_168);
    if (local_160 != local_150) {
      _free(local_160);
    }
    pppuVar3 = local_c8;
    if (local_c8 == (undefined8 ***)0x0) {
      pppuVar3 = &local_c8;
    }
    iVar1 = FUN_1008f39dc(param_2,pppuVar3);
    *(int *)(param_1 + 0xb8) = iVar1;
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_1 + 0xb4);
    }
    FUN_100ab1816(local_d0,lVar2);
    FUN_100ab16ee(local_168,"_PRESHADED");
    FUN_100ab192e(local_d0,local_168);
    if (local_160 != local_150) {
      _free(local_160);
    }
    pppuVar3 = local_c8;
    if (local_c8 == (undefined8 ***)0x0) {
      pppuVar3 = &local_c8;
    }
    iVar1 = FUN_1008f39dc(param_2,pppuVar3);
    *(int *)(param_1 + 0xbc) = iVar1;
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(param_1 + 0xb4);
    }
    FUN_100ab1816(local_d0,lVar2);
    FUN_100ab16ee(local_168,"_HDR");
    FUN_100ab192e(local_d0,local_168);
    if (local_160 != local_150) {
      _free(local_160);
    }
    pppuVar3 = local_c8;
    if (local_c8 == (undefined8 ***)0x0) {
      pppuVar3 = &local_c8;
    }
    iVar1 = FUN_1008f39dc(param_2,pppuVar3);
    *(int *)(param_1 + 0xc0) = iVar1;
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(param_1 + 0xb4);
    }
    else {
      *(byte *)(param_1 + 0xb0) = *(byte *)(param_1 + 0xb0) | 1;
    }
    FUN_100ab1816(local_d0,lVar2);
    FUN_100ab16ee(local_168,"_ALPHATEST");
    FUN_100ab192e(local_d0,local_168);
    if (local_160 != local_150) {
      _free(local_160);
    }
    pppuVar3 = local_c8;
    if (local_c8 == (undefined8 ***)0x0) {
      pppuVar3 = &local_c8;
    }
    iVar1 = FUN_1008f39dc(param_2,pppuVar3);
    *(int *)(param_1 + 0xc4) = iVar1;
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0xc4) = *(undefined4 *)(param_1 + 0xb4);
    }
    FUN_100ab1816(local_d0,lVar2);
    FUN_100ab16ee(local_168,"_ALPHATESTSHDW");
    FUN_100ab192e(local_d0,local_168);
    if (local_160 != local_150) {
      _free(local_160);
    }
    pppuVar3 = &local_c8;
    if (local_c8 != (undefined8 ***)0x0) {
      pppuVar3 = local_c8;
    }
    iVar1 = FUN_1008f39dc(param_2,pppuVar3);
    *(int *)(param_1 + 200) = iVar1;
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 200) = *(undefined4 *)(param_1 + 0xb4);
    }
    *(undefined1 *)(param_1 + 0xac) = 1;
    if (local_c8 != (undefined8 ***)local_b8) {
      _free(local_c8);
    }
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

