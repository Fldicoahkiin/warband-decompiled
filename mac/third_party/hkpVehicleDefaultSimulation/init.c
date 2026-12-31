// hkpVehicleDefaultSimulation::init(hkpVehicleInstance*)  macOS 0x10002d250

void FUN_10002d250(long param_1,long param_2)

{
  float fVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  undefined *puVar7;
  char cVar8;
  long lVar9;
  void *pvVar10;
  long *plVar11;
  int iVar12;
  long lVar13;
  uint uVar14;
  long lVar15;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8 [8];
  undefined8 local_c8;
  undefined8 uStack_c0;
  uint local_b8;
  uint local_b4;
  uint local_b0;
  uint local_ac;
  uint local_a8;
  uint local_a4;
  uint local_a0;
  uint local_9c;
  uint local_98;
  uint local_94;
  uint local_90;
  uint local_8c;
  undefined1 local_88 [48];
  undefined4 local_58;
  float local_54 [4];
  undefined4 local_44;
  long local_38;
  
  puVar7 = PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  lVar3 = *(long *)(param_2 + 0x30);
  lVar4 = *(long *)(param_2 + 0x38);
  local_c8 = *(undefined8 *)(lVar3 + 0x1f0);
  uStack_c0 = *(undefined8 *)(lVar3 + 0x1f8);
  local_10c = *(float *)(lVar4 + 0xb0);
  local_118 = *(float *)(lVar3 + 0x170) * local_10c;
  local_114 = *(float *)(lVar3 + 0x174) * local_10c;
  local_110 = *(float *)(lVar3 + 0x178) * local_10c;
  local_10c = local_10c * *(float *)(lVar3 + 0x17c);
  local_fc = *(float *)(lVar4 + 0xb4);
  local_108 = *(float *)(lVar3 + 0x180) * local_fc;
  local_104 = *(float *)(lVar3 + 0x184) * local_fc;
  local_100 = *(float *)(lVar3 + 0x188) * local_fc;
  local_fc = local_fc * *(float *)(lVar3 + 0x18c);
  local_ec = *(float *)(lVar4 + 0xb8);
  local_f8 = *(float *)(lVar3 + 400) * local_ec;
  local_f4 = *(float *)(lVar3 + 0x194) * local_ec;
  local_f0 = *(float *)(lVar3 + 0x198) * local_ec;
  local_ec = local_ec * *(float *)(lVar3 + 0x19c);
  FUN_1007fffb0(local_88,&local_118,lVar3 + 0x170);
  local_58 = *(undefined4 *)(lVar3 + 0x22c);
  local_98 = *(uint *)(lVar4 + 0x30) & 0x7fffffff;
  local_94 = *(uint *)(lVar4 + 0x34) & 0x7fffffff;
  local_90 = *(uint *)(lVar4 + 0x38) & 0x7fffffff;
  local_8c = *(uint *)(lVar4 + 0x3c) & 0x7fffffff;
  local_a8 = *(uint *)(lVar4 + 0x40) & 0x7fffffff;
  local_a4 = *(uint *)(lVar4 + 0x44) & 0x7fffffff;
  local_a0 = *(uint *)(lVar4 + 0x48) & 0x7fffffff;
  local_9c = *(uint *)(lVar4 + 0x4c) & 0x7fffffff;
  local_b8 = *(uint *)(lVar4 + 0x50) & 0x7fffffff;
  local_b4 = *(uint *)(lVar4 + 0x54) & 0x7fffffff;
  local_b0 = *(uint *)(lVar4 + 0x58) & 0x7fffffff;
  local_ac = *(uint *)(lVar4 + 0x5c) & 0x7fffffff;
  local_44 = *(undefined4 *)(lVar4 + 0x80);
  local_54[0] = 0.0;
  local_54[1] = 0.0;
  if ('\0' < *(char *)(lVar4 + 0x20)) {
    lVar3 = *(long *)(param_2 + 0x68);
    iVar12 = 0;
    lVar13 = 0x20;
    lVar15 = 0;
    do {
      lVar9 = (long)*(char *)(*(long *)(lVar4 + 0x90) + 0x24 + lVar15);
      local_54[lVar9 + 2] = *(float *)(*(long *)(lVar4 + 0x90) + lVar15);
      lVar5 = *(long *)(lVar3 + 0x10);
      fVar1 = *(float *)(lVar5 + lVar13);
      local_e8[lVar9 * 4] =
           *(float *)(lVar5 + -0x10 + lVar13) * fVar1 + *(float *)(lVar5 + -0x20 + lVar13);
      local_e8[lVar9 * 4 + 1] =
           *(float *)(lVar5 + -0xc + lVar13) * fVar1 + *(float *)(lVar5 + -0x1c + lVar13);
      local_e8[lVar9 * 4 + 2] =
           *(float *)(lVar5 + -8 + lVar13) * fVar1 + *(float *)(lVar5 + -0x18 + lVar13);
      local_e8[lVar9 * 4 + 3] =
           fVar1 * *(float *)(lVar5 + -4 + lVar13) + *(float *)(lVar5 + -0x14 + lVar13);
      local_54[lVar9] =
           *(float *)(*(long *)(lVar4 + 0x90) + lVar15) *
           *(float *)(*(long *)(lVar4 + 0x90) + 4 + lVar15) + local_54[lVar9];
      lVar15 = lVar15 + 0x28;
      lVar13 = lVar13 + 0x30;
      iVar12 = iVar12 + 1;
    } while (iVar12 < *(char *)(lVar4 + 0x20));
  }
  pvVar10 = _pthread_getspecific(DAT_103b88b88);
  plVar11 = (long *)(**(code **)(**(long **)((long)pvVar10 + 0x58) + 0x10))
                              (*(long **)((long)pvVar10 + 0x58),0xe0);
  *(undefined4 *)(plVar11 + 1) = 0xffff0001;
  *plVar11 = (long)(PTR_vtable_100c10528 + 0x10);
  plVar6 = *(long **)(param_1 + 0x58);
  if (((plVar6 != (long *)0x0) && (plVar6 != plVar11)) && (0xffff < *(uint *)(plVar6 + 1))) {
    do {
      uVar2 = *(uint *)(plVar6 + 1);
      uVar14 = uVar2 + 0xffff & 0xffff;
      cVar8 = _OSAtomicCompareAndSwap32(uVar2,uVar2 & 0xffff0000 | uVar14,plVar6 + 1);
    } while (cVar8 == '\0');
    if (uVar14 == 0) {
      (**(code **)(*plVar6 + 0x20))(plVar6);
    }
  }
  *(long **)(param_1 + 0x58) = plVar11;
  FUN_10082d650(local_e8,plVar11);
  if (*(long *)puVar7 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

