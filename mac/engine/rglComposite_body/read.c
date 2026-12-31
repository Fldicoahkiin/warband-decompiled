// rglComposite_body::read(rglIO_Stream&)  macOS 0x100aaadee

void FUN_100aaadee(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  long *param_9,long *param_10,undefined8 param_11,undefined8 param_12,
                  undefined8 param_13,undefined8 param_14)

{
  long *plVar1;
  undefined1 auVar2 [16];
  int iVar3;
  void *pvVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined **ppuVar7;
  undefined8 extraout_RDX;
  undefined8 extraout_RDX_00;
  undefined8 uVar8;
  ulong uVar9;
  char ***pppcVar10;
  long lVar11;
  undefined4 extraout_XMM0_Da;
  undefined8 uVar12;
  undefined4 extraout_XMM0_Db;
  undefined1 in_stack_ffffffffffffff28;
  undefined4 local_d0 [2];
  char ***local_c8;
  undefined8 local_c0;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_c8 = (char ***)local_b8;
  local_c0 = 0x80;
  local_b8[0] = 0;
  local_d0[0] = 0;
  (**(code **)(*param_10 + 0x88))(param_10,param_9 + 0xb);
  iVar3 = (int)param_9[0xb];
  lVar6 = 8;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = (long)iVar3;
  uVar9 = 0xffffffffffffffff;
  if (SUB168(auVar2 * ZEXT816(8),8) == 0) {
    uVar9 = SUB168(auVar2 * ZEXT816(8),0);
  }
  pvVar4 = operator_new__(uVar9);
  param_9[10] = (long)pvVar4;
  if (0 < iVar3) {
    lVar11 = 0;
    do {
      uVar12 = (**(code **)(*param_10 + 0x78))(param_10,local_d0);
      uVar8 = extraout_RDX;
      pppcVar10 = local_c8;
      if (local_c0._4_4_ == 0) {
LAB_100aaafd6:
        if (pppcVar10 == (char ***)0x0) {
          pppcVar10 = (char ***)&local_c8;
        }
                    /* WARNING: Subroutine does not return */
        FUN_100a66ea3(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                      "unrecognized body  %s \n",pppcVar10,uVar8,lVar6,param_13,param_14,
                      in_stack_ffffffffffffff28);
      }
      iVar3 = _strcmp((char *)local_c8,"sphere");
      if (iVar3 == 0) {
        puVar5 = operator_new(0x78);
        *(undefined4 *)(puVar5 + 1) = 0xffffffff;
        *(undefined4 *)((long)puVar5 + 0xc) = 8;
        *(undefined4 *)(puVar5 + 2) = 0xffffffff;
        *(undefined4 *)((long)puVar5 + 0x14) = 100000000;
        puVar5[3] = 0xfa0a1f0005f5e100;
        *(undefined4 *)(puVar5 + 4) = 0xfa0a1f00;
        puVar5[8] = 0;
        *(undefined4 *)(puVar5 + 9) = 0;
        *(undefined4 *)(puVar5 + 7) = 0;
        puVar5[6] = 0;
        puVar5[5] = 0;
        ppuVar7 = &PTR_FUN_1012c24d0;
LAB_100aab082:
        *puVar5 = ppuVar7;
      }
      else {
        iVar3 = _strcmp((char *)local_c8,"capsule");
        if (iVar3 == 0) {
          puVar5 = operator_new(0x98);
          *(undefined4 *)(puVar5 + 1) = 0xffffffff;
          *(undefined4 *)((long)puVar5 + 0xc) = 8;
          *(undefined4 *)(puVar5 + 2) = 0xffffffff;
          *(undefined4 *)((long)puVar5 + 0x14) = 100000000;
          puVar5[3] = 0xfa0a1f0005f5e100;
          *(undefined4 *)(puVar5 + 4) = 0xfa0a1f00;
          puVar5[8] = 0;
          *(undefined4 *)(puVar5 + 9) = 0;
          *(undefined4 *)(puVar5 + 7) = 0;
          puVar5[6] = 0;
          puVar5[5] = 0;
          ppuVar7 = &PTR_FUN_1012c2418;
          goto LAB_100aab082;
        }
        iVar3 = _strcmp((char *)local_c8,"face");
        pppcVar10 = local_c8;
        if (iVar3 == 0) {
          puVar5 = operator_new(0x128);
          *(undefined4 *)(puVar5 + 1) = 0xffffffff;
          *(undefined4 *)((long)puVar5 + 0xc) = 8;
          *(undefined4 *)(puVar5 + 2) = 0xffffffff;
          *(undefined4 *)((long)puVar5 + 0x14) = 100000000;
          puVar5[3] = 0xfa0a1f0005f5e100;
          *(undefined4 *)(puVar5 + 4) = 0xfa0a1f00;
          puVar5[8] = 0;
          *(undefined4 *)(puVar5 + 9) = 0;
          *(undefined4 *)(puVar5 + 7) = 0;
          puVar5[6] = 0;
          puVar5[5] = 0;
          *puVar5 = &PTR_FUN_1012c2580;
          puVar5[0x24] = 0xffffffff00000000;
        }
        else {
          iVar3 = _strcmp((char *)local_c8,"manifold");
          uVar12 = CONCAT44(extraout_XMM0_Db,extraout_XMM0_Da);
          uVar8 = extraout_RDX_00;
          if (iVar3 != 0) goto LAB_100aaafd6;
          puVar5 = operator_new(0x98);
          *(undefined4 *)(puVar5 + 1) = 0xffffffff;
          *(undefined4 *)((long)puVar5 + 0xc) = 8;
          *(undefined4 *)(puVar5 + 2) = 0xffffffff;
          *(undefined4 *)((long)puVar5 + 0x14) = 100000000;
          puVar5[3] = 0xfa0a1f0005f5e100;
          *(undefined4 *)(puVar5 + 4) = 0xfa0a1f00;
          puVar5[8] = 0;
          *(undefined4 *)(puVar5 + 9) = 0;
          *(undefined4 *)(puVar5 + 7) = 0;
          puVar5[6] = 0;
          puVar5[5] = 0;
          *puVar5 = &PTR_FUN_1012c46e8;
          puVar5[0x12] = 0;
          puVar5[0x11] = 0;
          puVar5[0x10] = 0;
          puVar5[0xf] = 0;
          puVar5[0xe] = 0;
          puVar5[0xd] = 0;
          puVar5[0xc] = 0;
          puVar5[0xb] = 0;
          puVar5[10] = 0;
        }
      }
      lVar6 = param_9[10];
      *(undefined8 **)(lVar6 + lVar11 * 8) = puVar5;
      plVar1 = *(long **)(param_9[10] + lVar11 * 8);
      (**(code **)(*plVar1 + 0x20))(plVar1,param_10);
      *(long **)(*(long *)(param_9[10] + lVar11 * 8) + 0x28) = param_9;
      lVar11 = lVar11 + 1;
    } while (lVar11 < (int)param_9[0xb]);
  }
  (**(code **)(*param_9 + 0x78))(param_9);
  if (local_c8 != (char ***)local_b8) {
    _free(local_c8);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

