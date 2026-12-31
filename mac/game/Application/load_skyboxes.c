// Application::load_skyboxes()  macOS 0x10092448c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10092448c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  void *pvVar1;
  char *pcVar2;
  void *pvVar3;
  void *pvVar4;
  undefined1 auVar5 [16];
  int iVar6;
  char cVar7;
  size_t sVar8;
  ulong uVar9;
  ulong uVar10;
  ulong *puVar11;
  long *plVar12;
  undefined8 uVar13;
  long lVar14;
  undefined8 extraout_RDX;
  long lVar15;
  ulong uVar16;
  undefined8 ****ppppuVar17;
  undefined8 in_R8;
  undefined8 in_R9;
  undefined8 extraout_XMM0_Qa;
  undefined8 auStack_728 [128];
  undefined1 in_stack_fffffffffffffcd8;
  undefined1 local_324 [4];
  undefined1 *local_320;
  undefined2 auStack_318 [4];
  undefined1 local_310 [232];
  undefined4 local_228 [2];
  undefined8 ****local_220 [2];
  undefined8 ***local_210 [16];
  undefined **local_190;
  undefined4 local_188;
  undefined1 *local_180;
  undefined8 local_178;
  undefined1 local_170 [128];
  undefined4 local_f0;
  undefined1 local_ec;
  undefined4 local_e8;
  undefined1 local_e4;
  undefined4 local_e0;
  undefined1 *local_d8;
  undefined8 local_d0;
  undefined1 local_c8 [128];
  undefined8 local_48;
  undefined1 local_40;
  long local_38;
  
  lVar14 = (long)DAT_1037df800;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if (DAT_1037df800 != (ulong *)0x0) {
    pvVar1 = (void *)((long)DAT_1037df800 + -8);
    if (*(long *)((long)DAT_1037df800 + -8) != 0) {
      lVar15 = *(long *)((long)DAT_1037df800 + -8) * 0x170;
      do {
        pvVar3 = (void *)(lVar14 + -0xb0 + lVar15);
        pvVar4 = *(void **)((long)pvVar3 + -0x10);
        if (pvVar3 != pvVar4) {
          _free(pvVar4);
        }
        pvVar3 = (void *)(lVar14 + -0x158 + lVar15);
        pvVar4 = *(void **)((long)pvVar3 + -0x10);
        if (pvVar3 != pvVar4) {
          _free(pvVar4);
        }
        lVar15 = lVar15 + -0x170;
      } while (lVar15 != 0);
    }
    operator_delete__(pvVar1);
  }
  local_180 = local_170;
  local_178 = 0x80;
  local_170[0] = 0;
  local_188 = 0;
  local_d0 = 0x80;
  local_c8[0] = 0;
  local_e0 = 0;
  local_ec = 0;
  local_e8 = 0;
  local_40 = 1;
  local_48 = 0;
  local_f0 = 0;
  local_e4 = 0;
  local_190 = &PTR_FUN_1012c2848;
  local_d8 = local_c8;
  FUN_100ab1754(local_228,0x103839490);
  FUN_100ab16ee(auStack_728 + 0x80,"Data/skyboxes.txt");
  FUN_100ab192e(local_228,auStack_728 + 0x80);
  if (local_320 != local_310) {
    _free(local_320);
  }
  ppppuVar17 = local_220[0];
  if (local_220[0] == (undefined8 ****)0x0) {
    ppppuVar17 = local_220;
  }
  cVar7 = FUN_100923420(&local_190,ppppuVar17);
  if (cVar7 == '\0') {
    _DAT_10145cb20 = 0x2e2e2f2e2e2f2e2e;
    _DAT_10145cb28 = 0x2f;
    pcVar2 = (char *)(auStack_728 + 0x80);
    _strcpy(pcVar2,&DAT_10145cb20);
    sVar8 = _strlen(pcVar2);
    *(undefined8 *)(local_324 + sVar8 + 4) = 0x78742e7365786f62;
    uVar13 = 0x796b732f61746144;
    *(undefined8 *)((long)auStack_728 + sVar8 + 0x400) = 0x796b732f61746144;
    *(undefined2 *)((long)auStack_318 + sVar8) = 0x74;
    cVar7 = FUN_100923420(&local_190,pcVar2);
    if (cVar7 == '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_100a66ea3(extraout_XMM0_Qa,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                    "Unable to open %s",auStack_728 + 0x80,extraout_RDX,uVar13,in_R8,in_R9,
                    in_stack_fffffffffffffcd8);
    }
  }
  FUN_100923f78(&local_190);
  iVar6 = DAT_1037df808;
  uVar16 = (ulong)DAT_1037df808;
  auVar5._8_8_ = 0;
  auVar5._0_8_ = uVar16;
  uVar9 = SUB168(auVar5 * ZEXT816(0x170),0);
  uVar10 = uVar9 + 8;
  if (0xfffffffffffffff7 < uVar9) {
    uVar10 = 0xffffffffffffffff;
  }
  uVar9 = 0xffffffffffffffff;
  if (!SCARRY1(SUB168(auVar5 * ZEXT816(0x170),8) != 0,'\x7f')) {
    uVar9 = uVar10;
  }
  puVar11 = operator_new__(uVar9);
  *puVar11 = uVar16;
  DAT_1037df800 = puVar11 + 1;
  if (iVar6 != 0) {
    puVar11 = puVar11 + 0x19;
    lVar14 = uVar16 * 0x170;
    do {
      puVar11[-0x17] = (ulong)(puVar11 + -0x15);
      puVar11[-0x16] = 0x80;
      *(undefined1 *)(puVar11 + -0x15) = 0;
      *(undefined4 *)(puVar11 + -0x18) = 0;
      puVar11[-2] = (ulong)puVar11;
      puVar11[-1] = 0x80;
      *(undefined1 *)puVar11 = 0;
      *(undefined4 *)(puVar11 + -3) = 0;
      puVar11 = puVar11 + 0x2e;
      lVar14 = lVar14 + -0x170;
    } while (lVar14 != 0);
    if (0 < iVar6) {
      lVar14 = 0;
      lVar15 = 1;
      while( true ) {
        puVar11 = DAT_1037df800;
        (*(code *)local_190[0xf])(&local_190,(long)DAT_1037df800 + lVar14);
        (*(code *)local_190[0x11])(&local_190,(long)puVar11 + lVar14 + 0x98);
        (*(code *)local_190[0x16])(&local_190,(long)puVar11 + lVar14 + 0x9c);
        (*(code *)local_190[0x16])(&local_190,(long)puVar11 + lVar14 + 0xa0);
        (*(code *)local_190[0x16])(&local_190,(long)puVar11 + lVar14 + 0xa4);
        (*(code *)local_190[0xf])(&local_190,(long)puVar11 + lVar14 + 0xa8);
        plVar12 = (long *)(*(code *)local_190[0x16])(&local_190,(long)puVar11 + lVar14 + 0x140);
        plVar12 = (long *)(**(code **)(*plVar12 + 0xb0))(plVar12,(long)puVar11 + lVar14 + 0x144);
        (**(code **)(*plVar12 + 0xb0))(plVar12,(long)puVar11 + lVar14 + 0x148);
        plVar12 = (long *)(*(code *)local_190[0x16])(&local_190,auStack_728 + 0x80);
        plVar12 = (long *)(**(code **)(*plVar12 + 0xb0))(plVar12,local_324);
        (**(code **)(*plVar12 + 0xb0))(plVar12,&local_320);
        plVar12 = (long *)(*(code *)local_190[0x16])(&local_190,(long)puVar11 + lVar14 + 0x150);
        plVar12 = (long *)(**(code **)(*plVar12 + 0xb0))(plVar12,(long)puVar11 + lVar14 + 0x154);
        (**(code **)(*plVar12 + 0xb0))(plVar12,(long)puVar11 + lVar14 + 0x158);
        plVar12 = (long *)(*(code *)local_190[0x16])(&local_190,(long)puVar11 + lVar14 + 0x160);
        (**(code **)(*plVar12 + 0x98))(plVar12,(long)puVar11 + lVar14 + 0x164);
        if (DAT_1037df808 <= lVar15) break;
        lVar14 = lVar14 + 0x170;
        lVar15 = lVar15 + 1;
      }
    }
  }
  local_40 = 1;
  if (local_220[0] != local_210) {
    _free(local_220[0]);
  }
  local_190 = &PTR_FUN_1012c2740;
  if (local_d8 != local_c8) {
    _free(local_d8);
  }
  if (local_180 != local_170) {
    _free(local_180);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

