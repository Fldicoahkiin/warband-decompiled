// hkpRigidBody::clone() const  macOS 0x1007aad70

long * FUN_1007aad70(long param_1)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  long *plVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char cVar8;
  void *pvVar9;
  long *plVar10;
  undefined8 *puVar11;
  long lVar12;
  undefined8 *puVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  undefined1 local_118 [224];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_1007b2860(local_118);
  FUN_1007aab80(param_1,local_118);
  pvVar9 = _pthread_getspecific(DAT_103b88b88);
  plVar10 = (long *)(**(code **)(**(long **)((long)pvVar9 + 0x58) + 0x10))
                              (*(long **)((long)pvVar9 + 0x58),0x2d0);
  FUN_1007aa510(plVar10,local_118);
  lVar12 = *(long *)(param_1 + 0x158);
  plVar10[0x2a] = *(long *)(param_1 + 0x150);
  plVar10[0x2b] = lVar12;
  lVar12 = *(long *)(param_1 + 0x168);
  plVar10[0x2c] = *(long *)(param_1 + 0x160);
  plVar10[0x2d] = lVar12;
  lVar12 = *(long *)(param_1 + 0x178);
  plVar10[0x2e] = *(long *)(param_1 + 0x170);
  plVar10[0x2f] = lVar12;
  lVar12 = *(long *)(param_1 + 0x188);
  plVar10[0x30] = *(long *)(param_1 + 0x180);
  plVar10[0x31] = lVar12;
  lVar12 = *(long *)(param_1 + 0x198);
  plVar10[0x32] = *(long *)(param_1 + 400);
  plVar10[0x33] = lVar12;
  lVar12 = *(long *)(param_1 + 0x1a8);
  plVar10[0x34] = *(long *)(param_1 + 0x1a0);
  plVar10[0x35] = lVar12;
  lVar12 = *(long *)(param_1 + 0x1b8);
  plVar10[0x36] = *(long *)(param_1 + 0x1b0);
  plVar10[0x37] = lVar12;
  lVar12 = *(long *)(param_1 + 0x1c8);
  plVar10[0x38] = *(long *)(param_1 + 0x1c0);
  plVar10[0x39] = lVar12;
  lVar12 = *(long *)(param_1 + 0x1d8);
  plVar10[0x3a] = *(long *)(param_1 + 0x1d0);
  plVar10[0x3b] = lVar12;
  lVar12 = *(long *)(param_1 + 0x1e8);
  plVar10[0x3c] = *(long *)(param_1 + 0x1e0);
  plVar10[0x3d] = lVar12;
  lVar12 = *(long *)(param_1 + 0x1f8);
  plVar10[0x3e] = *(long *)(param_1 + 0x1f0);
  plVar10[0x3f] = lVar12;
  lVar12 = *(long *)(param_1 + 0x208);
  plVar10[0x40] = *(long *)(param_1 + 0x200);
  plVar10[0x41] = lVar12;
  lVar12 = *(long *)(param_1 + 0x218);
  plVar10[0x42] = *(long *)(param_1 + 0x210);
  plVar10[0x43] = lVar12;
  lVar12 = *(long *)(param_1 + 0x228);
  plVar10[0x44] = *(long *)(param_1 + 0x220);
  plVar10[0x45] = lVar12;
  lVar12 = *(long *)(param_1 + 0x238);
  plVar10[0x46] = *(long *)(param_1 + 0x230);
  plVar10[0x47] = lVar12;
  lVar12 = *(long *)(param_1 + 0x248);
  plVar10[0x48] = *(long *)(param_1 + 0x240);
  plVar10[0x49] = lVar12;
  lVar12 = *(long *)(param_1 + 600);
  plVar10[0x4a] = *(long *)(param_1 + 0x250);
  plVar10[0x4b] = lVar12;
  lVar12 = *(long *)(param_1 + 0x268);
  plVar10[0x4c] = *(long *)(param_1 + 0x260);
  plVar10[0x4d] = lVar12;
  lVar12 = *(long *)(param_1 + 0x278);
  plVar10[0x4e] = *(long *)(param_1 + 0x270);
  plVar10[0x4f] = lVar12;
  uVar5 = *(undefined4 *)(param_1 + 0x284);
  uVar6 = *(undefined4 *)(param_1 + 0x288);
  uVar7 = *(undefined4 *)(param_1 + 0x28c);
  *(undefined4 *)(plVar10 + 0x50) = *(undefined4 *)(param_1 + 0x280);
  *(undefined4 *)((long)plVar10 + 0x284) = uVar5;
  *(undefined4 *)(plVar10 + 0x51) = uVar6;
  *(undefined4 *)((long)plVar10 + 0x28c) = uVar7;
  if (*(long *)(param_1 + 0x278) != 0) {
    pvVar9 = _pthread_getspecific(DAT_103b88b88);
    puVar11 = (undefined8 *)
              (**(code **)(**(long **)((long)pvVar9 + 0x58) + 0x10))
                        (*(long **)((long)pvVar9 + 0x58),0x140);
    FUN_1007b9010(puVar11);
    puVar11[0x25] = 0;
    *puVar11 = PTR_vtable_100c10278 + 0x10;
    plVar10[0x4f] = (long)puVar11;
    uVar1 = *(uint *)(puVar11 + 1);
    puVar13 = *(undefined8 **)(param_1 + 0x278);
    uVar3 = puVar13[1];
    *puVar11 = *puVar13;
    puVar11[1] = uVar3;
    uVar3 = puVar13[3];
    puVar11[2] = puVar13[2];
    puVar11[3] = uVar3;
    uVar3 = puVar13[5];
    puVar11[4] = puVar13[4];
    puVar11[5] = uVar3;
    uVar3 = puVar13[7];
    puVar11[6] = puVar13[6];
    puVar11[7] = uVar3;
    uVar3 = puVar13[9];
    puVar11[8] = puVar13[8];
    puVar11[9] = uVar3;
    uVar3 = puVar13[0xb];
    puVar11[10] = puVar13[10];
    puVar11[0xb] = uVar3;
    uVar3 = puVar13[0xd];
    puVar11[0xc] = puVar13[0xc];
    puVar11[0xd] = uVar3;
    uVar3 = puVar13[0xf];
    puVar11[0xe] = puVar13[0xe];
    puVar11[0xf] = uVar3;
    uVar3 = puVar13[0x11];
    puVar11[0x10] = puVar13[0x10];
    puVar11[0x11] = uVar3;
    uVar3 = puVar13[0x13];
    puVar11[0x12] = puVar13[0x12];
    puVar11[0x13] = uVar3;
    uVar3 = puVar13[0x15];
    puVar11[0x14] = puVar13[0x14];
    puVar11[0x15] = uVar3;
    uVar3 = puVar13[0x17];
    puVar11[0x16] = puVar13[0x16];
    puVar11[0x17] = uVar3;
    uVar3 = puVar13[0x19];
    puVar11[0x18] = puVar13[0x18];
    puVar11[0x19] = uVar3;
    uVar3 = puVar13[0x1b];
    puVar11[0x1a] = puVar13[0x1a];
    puVar11[0x1b] = uVar3;
    uVar3 = puVar13[0x1d];
    puVar11[0x1c] = puVar13[0x1c];
    puVar11[0x1d] = uVar3;
    uVar3 = puVar13[0x1f];
    puVar11[0x1e] = puVar13[0x1e];
    puVar11[0x1f] = uVar3;
    uVar3 = puVar13[0x21];
    puVar11[0x20] = puVar13[0x20];
    puVar11[0x21] = uVar3;
    uVar3 = puVar13[0x23];
    puVar11[0x22] = puVar13[0x22];
    puVar11[0x23] = uVar3;
    uVar3 = puVar13[0x25];
    puVar11[0x24] = puVar13[0x24];
    puVar11[0x25] = uVar3;
    uVar5 = *(undefined4 *)((long)puVar13 + 0x134);
    uVar6 = *(undefined4 *)(puVar13 + 0x27);
    uVar7 = *(undefined4 *)((long)puVar13 + 0x13c);
    *(undefined4 *)(puVar11 + 0x26) = *(undefined4 *)(puVar13 + 0x26);
    *(undefined4 *)((long)puVar11 + 0x134) = uVar5;
    *(undefined4 *)(puVar11 + 0x27) = uVar6;
    *(undefined4 *)((long)puVar11 + 0x13c) = uVar7;
    lVar12 = plVar10[0x4f];
    do {
      uVar2 = *(uint *)(lVar12 + 8);
      cVar8 = _OSAtomicCompareAndSwap32
                        (uVar2,uVar2 & 0xffff | uVar1 & 0xffff0000,(uint *)(lVar12 + 8));
    } while (cVar8 == '\0');
    lVar12 = plVar10[0x4f];
    do {
      uVar2 = *(uint *)(lVar12 + 8);
      cVar8 = _OSAtomicCompareAndSwap32
                        (uVar2,uVar2 & 0xffff0000 | uVar1 & 0xffff,(uint *)(lVar12 + 8));
    } while (cVar8 == '\0');
  }
  lVar12 = (**(code **)(*plVar10 + 0x38))(plVar10);
  plVar10[6] = lVar12;
  plVar4 = plVar10 + 0x17;
  uVar1 = *(uint *)(plVar10 + 0x18);
  uVar2 = *(uint *)(param_1 + 0xc0);
  uVar16 = uVar2;
  if ((int)uVar1 <= (int)uVar2) {
    uVar16 = uVar1;
  }
  uVar14 = *(uint *)((long)plVar10 + 0xc4) & 0x3fffffff;
  if ((int)uVar14 < (int)uVar2) {
    uVar14 = uVar14 * 2;
    if ((int)uVar14 < (int)uVar2) {
      uVar14 = uVar2;
    }
    FUN_1007fb270(&DAT_103b87f60,plVar4,uVar14,0x10);
  }
  puVar13 = (undefined8 *)*plVar4;
  puVar11 = *(undefined8 **)(param_1 + 0xb8);
  if (0 < (int)uVar16) {
    uVar14 = ~uVar2;
    if ((int)~uVar2 <= (int)~uVar1) {
      uVar14 = ~uVar1;
    }
    uVar14 = ~uVar14;
    do {
      uVar3 = *puVar11;
      puVar13[1] = puVar11[1];
      *puVar13 = uVar3;
      puVar11 = puVar11 + 2;
      puVar13 = puVar13 + 2;
      uVar14 = uVar14 - 1;
    } while (uVar14 != 0);
    puVar13 = (undefined8 *)*plVar4;
    puVar11 = *(undefined8 **)(param_1 + 0xb8);
  }
  if (0 < (int)(uVar2 - uVar16)) {
    uVar16 = ~uVar2;
    if ((int)~uVar2 <= (int)~uVar1) {
      uVar16 = ~uVar1;
    }
    iVar15 = uVar2 + 1 + uVar16;
    puVar11 = puVar11 + (long)(int)~uVar16 * 2;
    puVar13 = puVar13 + (long)(int)~uVar16 * 2;
    do {
      uVar3 = *puVar11;
      puVar13[1] = puVar11[1];
      *puVar13 = uVar3;
      puVar11 = puVar11 + 2;
      puVar13 = puVar13 + 2;
      iVar15 = iVar15 + -1;
    } while (iVar15 != 0);
  }
  *(uint *)(plVar10 + 0x18) = uVar2;
  FUN_100816c60(plVar10 + 0x16,*(ulong *)(param_1 + 0xb0) & 0xfffffffffffffffe);
  plVar10[3] = *(long *)(param_1 + 0x18);
  plVar4 = *(long **)(param_1 + 0xe8);
  if (plVar4 != (long *)0x0) {
    lVar12 = (**(code **)(*plVar4 + 0x28))(plVar4,plVar10);
    plVar10[0x1d] = lVar12;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return plVar10;
}

