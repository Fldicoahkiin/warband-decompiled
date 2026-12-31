// rglComposite_body::read(rglIO_Stream&)  macOS 0x100aaadee

void FUN_100aaadee(long *param_1,long *param_2)

{
  long *plVar1;
  undefined1 auVar2 [16];
  int iVar3;
  void *pvVar4;
  undefined8 *puVar5;
  undefined **ppuVar6;
  ulong uVar7;
  char ***pppcVar8;
  long lVar9;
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
  (**(code **)(*param_2 + 0x88))(param_2,param_1 + 0xb);
  iVar3 = (int)param_1[0xb];
  auVar2._8_8_ = 0;
  auVar2._0_8_ = (long)iVar3;
  uVar7 = 0xffffffffffffffff;
  if (SUB168(auVar2 * ZEXT816(8),8) == 0) {
    uVar7 = SUB168(auVar2 * ZEXT816(8),0);
  }
  pvVar4 = operator_new__(uVar7);
  param_1[10] = (long)pvVar4;
  if (0 < iVar3) {
    lVar9 = 0;
    do {
      (**(code **)(*param_2 + 0x78))(param_2,local_d0);
      pppcVar8 = local_c8;
      if (local_c0._4_4_ == 0) {
LAB_100aaafd6:
        if (pppcVar8 == (char ***)0x0) {
          pppcVar8 = (char ***)&local_c8;
        }
                    /* WARNING: Subroutine does not return */
        FUN_100a66ea3("unrecognized body  %s \n",pppcVar8);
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
        ppuVar6 = &PTR_FUN_1012c24d0;
LAB_100aab082:
        *puVar5 = ppuVar6;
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
          ppuVar6 = &PTR_FUN_1012c2418;
          goto LAB_100aab082;
        }
        iVar3 = _strcmp((char *)local_c8,"face");
        pppcVar8 = local_c8;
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
      *(undefined8 **)(param_1[10] + lVar9 * 8) = puVar5;
      plVar1 = *(long **)(param_1[10] + lVar9 * 8);
      (**(code **)(*plVar1 + 0x20))(plVar1,param_2);
      *(long **)(*(long *)(param_1[10] + lVar9 * 8) + 0x28) = param_1;
      lVar9 = lVar9 + 1;
    } while (lVar9 < (int)param_1[0xb]);
  }
  (**(code **)(*param_1 + 0x78))(param_1);
  if (local_c8 != (char ***)local_b8) {
    _free(local_c8);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

