// hkpMultiThreadedSimulation::stepBeginSt(hkJobQueue*, float)  macOS 0x1007cb210

undefined8 FUN_1007cb210(float param_1,long param_2,undefined8 param_3)

{
  int *piVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  code *pcVar5;
  undefined *puVar6;
  char cVar7;
  void *pvVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  byte bVar13;
  float fVar14;
  undefined4 local_88 [4];
  float local_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  undefined1 local_68;
  undefined1 local_67;
  undefined1 local_66;
  undefined2 local_64;
  undefined2 local_62;
  undefined2 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  int local_40;
  long local_30;
  
  puVar6 = PTR____stack_chk_guard_100c10798;
  local_30 = *(long *)PTR____stack_chk_guard_100c10798;
  pvVar8 = _pthread_getspecific(DAT_103b87b40);
  puVar3 = *(undefined8 **)((long)pvVar8 + 8);
  if (puVar3 < *(undefined8 **)((long)pvVar8 + 0x18)) {
    *puVar3 = "LtPhysics 2012";
    puVar3[2] = "StInit";
    uVar12 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar12;
    *(undefined8 **)((long)pvVar8 + 8) = puVar3 + 3;
  }
  *(undefined1 *)(param_2 + 0xa0) = 1;
  piVar1 = (int *)(*(long *)(param_2 + 0x10) + 0xe8);
  *piVar1 = *piVar1 + 1;
  *(float *)(param_2 + 0x24) = param_1;
  local_78 = *(float *)(param_2 + 0x20);
  fStack_74 = param_1 + local_78;
  fStack_70 = fStack_74 - local_78;
  fStack_6c = 0.0;
  if ((fStack_70 != 0.0) || (NAN(fStack_70))) {
    fStack_6c = 1.0 / fStack_70;
  }
  lVar11 = *(long *)(param_2 + 0x10);
  *(ulong *)(lVar11 + 0x2a0) = CONCAT44(fStack_74,local_78);
  *(ulong *)(lVar11 + 0x2a8) = CONCAT44(fStack_6c,fStack_70);
  lVar11 = *(long *)(*(long *)(param_2 + 0x10) + 0xb8);
  *(float *)(lVar11 + 0x60) = local_78;
  *(float *)(lVar11 + 100) = fStack_74;
  *(float *)(lVar11 + 0x68) = fStack_70;
  *(float *)(lVar11 + 0x6c) = fStack_6c;
  plVar9 = *(long **)(*(long *)(param_2 + 0x10) + 0x70);
  (**(code **)(*plVar9 + 0x38))(plVar9,*(long *)(param_2 + 0x10),&local_78);
  FUN_1007c1c60(*(undefined8 *)(param_2 + 0x10),local_88);
  plVar9 = (long *)FUN_1008165a0();
  cVar7 = (**(code **)(*plVar9 + 0x40))(plVar9,local_88[0]);
  if (cVar7 == '\0') {
    lVar10 = FUN_1007bfe60(*(undefined8 *)(param_2 + 0x10));
    lVar11 = *(long *)(param_2 + 0x10);
    if (lVar10 == 0) {
      if (*(char *)(lVar11 + 0x80) != '\0') {
        pcVar5 = (code *)swi(3);
        uVar12 = (*pcVar5)();
        return uVar12;
      }
      *(undefined4 *)(param_2 + 0x30) = 1;
      piVar1 = (int *)(lVar11 + 0xe8);
      *piVar1 = *piVar1 + -1;
      uVar12 = 1;
      if ((*piVar1 == 0) && (*(char *)(lVar11 + 0xf0) == '\0')) {
        if (*(int *)(lVar11 + 0xe0) != 0) {
          FUN_1007c1bc0(lVar11);
        }
        if ((*(int *)(lVar11 + 0x100) == 1) && (*(int *)(lVar11 + 0xe4) != 0)) {
          FUN_1007c1be0(lVar11);
        }
      }
      goto LAB_1007cb7af;
    }
    piVar1 = (int *)(lVar11 + 0xe8);
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (*(char *)(lVar11 + 0xf0) == '\0')) {
      if (*(int *)(lVar11 + 0xe0) != 0) {
        FUN_1007c1bc0(lVar11);
      }
      if ((*(int *)(lVar11 + 0x100) == 1) && (*(int *)(lVar11 + 0xe4) != 0)) {
        FUN_1007c1be0(lVar11);
      }
    }
    FUN_1007cde20(*(undefined8 *)(param_2 + 0x10));
    piVar1 = (int *)(*(long *)(param_2 + 0x10) + 0xe8);
    *piVar1 = *piVar1 + 1;
  }
  lVar11 = *(long *)(param_2 + 0x10);
  *(ulong *)(lVar11 + 0x2a0) = CONCAT44(fStack_74,local_78);
  *(ulong *)(lVar11 + 0x2a8) = CONCAT44(fStack_6c,fStack_70);
  lVar11 = *(long *)(param_2 + 0x10);
  fVar14 = fStack_70 * *(float *)(lVar11 + 1000);
  *(float *)(lVar11 + 0x3d4) = fVar14;
  *(float *)(lVar11 + 0x3d8) = (float)*(int *)(lVar11 + 0x3dc) * fStack_6c;
  lVar10 = *(long *)(param_2 + 0x10);
  *(float *)(lVar11 + 0x2c0) = *(float *)(lVar10 + 0x20) * fVar14;
  *(float *)(lVar11 + 0x2c4) = *(float *)(lVar10 + 0x24) * fVar14;
  *(float *)(lVar11 + 0x2c8) = *(float *)(lVar10 + 0x28) * fVar14;
  *(float *)(lVar11 + 0x2cc) = fVar14 * *(float *)(lVar10 + 0x2c);
  lVar10 = *(long *)(param_2 + 0x10);
  *(float *)(lVar11 + 0x2d0) = *(float *)(lVar10 + 0x20) * fStack_70;
  *(float *)(lVar11 + 0x2d4) = *(float *)(lVar10 + 0x24) * fStack_70;
  *(float *)(lVar11 + 0x2d8) = *(float *)(lVar10 + 0x28) * fStack_70;
  *(float *)(lVar11 + 0x2dc) = fStack_70 * *(float *)(lVar10 + 0x2c);
  **(undefined4 **)(*(long *)(param_2 + 0x10) + 0x278) = 0;
  puVar3 = *(undefined8 **)(*(long *)(param_2 + 0x10) + 0xb0);
  puVar3[0x27] = *(long *)(param_2 + 0x10) + 0x2a0;
  puVar4 = *(undefined8 **)(*(long *)(param_2 + 0x10) + 0xb8);
  puVar3[0x16] = puVar4[4];
  puVar3[0x15] = puVar4[3];
  puVar3[0x14] = puVar4[2];
  uVar12 = *puVar4;
  puVar3[0x13] = puVar4[1];
  puVar3[0x12] = uVar12;
  *(undefined4 *)(puVar3 + 0x17) = *(undefined4 *)(puVar4 + 5);
  uVar12 = puVar4[7];
  puVar3[0x18] = puVar4[6];
  puVar3[0x19] = uVar12;
  uVar12 = puVar4[9];
  puVar3[0x1a] = puVar4[8];
  puVar3[0x1b] = uVar12;
  uVar12 = puVar4[0xb];
  puVar3[0x1c] = puVar4[10];
  puVar3[0x1d] = uVar12;
  uVar12 = puVar4[0xd];
  puVar3[0x1e] = puVar4[0xc];
  puVar3[0x1f] = uVar12;
  puVar3[0x20] = puVar4[0xe];
  puVar3[0x22] = puVar4[0x10];
  *(undefined1 *)(puVar3 + 0x23) = *(undefined1 *)(puVar4 + 0x11);
  *(undefined1 *)((long)puVar3 + 0x119) = *(undefined1 *)((long)puVar4 + 0x89);
  puVar3[0x24] = puVar4[0x12];
  lVar11 = *(long *)(param_2 + 0x10);
  uVar12 = *(undefined8 *)(lVar11 + 0x278);
  *(undefined4 *)(puVar3 + 2) = *(undefined4 *)(lVar11 + 0x3d4);
  *(float *)((long)puVar3 + 0x14) = *(float *)(lVar11 + 0x3d4) * *(float *)(lVar11 + 0x3e4);
  *(undefined4 *)(puVar3 + 3) = *(undefined4 *)(lVar11 + 0x3d8);
  *(undefined4 *)((long)puVar3 + 0x24) = *(undefined4 *)(lVar11 + 1000);
  *(float *)(puVar3 + 5) = *(float *)(lVar11 + 1000) * *(float *)(lVar11 + 0x3e4);
  *(undefined4 *)(puVar3 + 0xc) = *(undefined4 *)(lVar11 + 0x2b4);
  *(undefined4 *)((long)puVar3 + 100) = *(undefined4 *)(lVar11 + 0x2b8);
  puVar3[0xf] = uVar12;
  *(float *)(puVar3 + 6) = *(float *)(lVar11 + 0x304) * *(float *)(lVar11 + 0x3d8);
  *(undefined4 *)((long)puVar3 + 0x34) = *(undefined4 *)(lVar11 + 0x2b8);
  *(float *)(puVar3 + 7) = *(float *)(lVar11 + 0x30c) * *(float *)(lVar11 + 0x3d8);
  *(undefined4 *)((long)puVar3 + 0x1c) = *(undefined4 *)(lVar11 + 0x2a8);
  *(undefined4 *)(puVar3 + 4) = *(undefined4 *)(lVar11 + 0x2ac);
  *(undefined4 *)(puVar3 + 0xd) = *(undefined4 *)(lVar11 + 0x3f0);
  puVar3[0x26] = param_2;
  *(undefined4 *)(puVar3 + 0x28) =
       *(undefined4 *)(*(long *)(*(long *)(param_2 + 0x10) + 0xb8) + 0x10);
  puVar3[0x29] = &DAT_103b8f800;
  *puVar3 = *(undefined8 *)(param_2 + 0x10);
  lVar11 = *(long *)(param_2 + 0x10);
  iVar2 = *(int *)(lVar11 + 0x48);
  if (0 < iVar2) {
    if (*(char *)(lVar11 + 0x110) != '\0') {
      pvVar8 = _pthread_getspecific(DAT_103b87b40);
      puVar3 = *(undefined8 **)((long)pvVar8 + 8);
      if (puVar3 < *(undefined8 **)((long)pvVar8 + 0x18)) {
        *puVar3 = "StActions";
        uVar12 = rdtsc();
        *(int *)(puVar3 + 1) = (int)uVar12;
        *(undefined8 **)((long)pvVar8 + 8) = puVar3 + 2;
      }
      piVar1 = (int *)(*(long *)(param_2 + 0x10) + 0xec);
      *piVar1 = *piVar1 + -1;
      FUN_1007c9150(param_2);
      piVar1 = (int *)(*(long *)(param_2 + 0x10) + 0xec);
      *piVar1 = *piVar1 + 1;
      lVar11 = *(long *)(param_2 + 0x10);
    }
    local_68 = 0;
    local_67 = 0;
    local_66 = 2;
    local_64 = 0x30;
    local_62 = 0xffff;
    local_58 = 0;
    uStack_50 = 0;
    local_60 = 0;
    local_48 = *(undefined8 *)(lVar11 + 0xb0);
    local_40 = iVar2;
    FUN_1007f34b0(param_3,0,iVar2);
    FUN_1007f34b0(param_3,1,iVar2);
    FUN_1007f3f90(param_3,&local_68,1);
    lVar11 = *(long *)(param_2 + 0x10);
  }
  cVar7 = *(char *)(lVar11 + 0x3ef);
  bVar13 = cVar7 + 1;
  *(byte *)(lVar11 + 0x3ef) = bVar13;
  if ((cVar7 + 5U & 7) == 0) {
    *(byte *)(lVar11 + 0x3ed) = *(byte *)(lVar11 + 0x3ed) ^ 1;
  }
  if ((bVar13 & 7) == 0) {
    *(byte *)(lVar11 + 0x3ed) = *(byte *)(lVar11 + 0x3ed) ^ 2;
  }
  if ((bVar13 & 0xf) == 0) {
    *(char *)(lVar11 + 0x3ee) = '\x01' - *(char *)(lVar11 + 0x3ee);
    *(undefined1 *)(lVar11 + 0x3ef) = 0;
  }
  *(undefined4 *)(param_2 + 0x15c) = *(undefined4 *)(*(long *)(param_2 + 0x10) + 0x48);
  *(undefined4 *)(param_2 + 0x160) = *(undefined4 *)(*(long *)(param_2 + 0x10) + 0x58);
  FUN_1007bfe50();
  pvVar8 = _pthread_getspecific(DAT_103b87b40);
  puVar3 = *(undefined8 **)((long)pvVar8 + 8);
  if (puVar3 < *(undefined8 **)((long)pvVar8 + 0x18)) {
    *puVar3 = "lt";
    uVar12 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar12;
    *(undefined8 **)((long)pvVar8 + 8) = puVar3 + 2;
  }
  *(undefined4 *)(param_2 + 0x30) = 0;
  uVar12 = 0;
LAB_1007cb7af:
  if (*(long *)puVar6 != local_30) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar12;
}

