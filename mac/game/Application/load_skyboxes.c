// Application::load_skyboxes()  macOS 0x10092448c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10092448c(void)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  undefined1 auVar4 [16];
  int iVar5;
  char cVar6;
  size_t sVar7;
  ulong uVar8;
  ulong uVar9;
  ulong *puVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  undefined8 ****ppppuVar15;
  char local_328 [4];
  undefined1 local_324 [4];
  undefined1 *local_320;
  undefined2 auStack_318 [4];
  undefined1 local_310 [232];
  undefined1 local_228 [8];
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
  
  lVar12 = (long)DAT_1037df800;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if (DAT_1037df800 != (ulong *)0x0) {
    pvVar1 = (void *)((long)DAT_1037df800 + -8);
    if (*(long *)((long)DAT_1037df800 + -8) != 0) {
      lVar13 = *(long *)((long)DAT_1037df800 + -8) * 0x170;
      do {
        pvVar2 = (void *)(lVar12 + -0xb0 + lVar13);
        pvVar3 = *(void **)((long)pvVar2 + -0x10);
        if (pvVar2 != pvVar3) {
          _free(pvVar3);
        }
        pvVar2 = (void *)(lVar12 + -0x158 + lVar13);
        pvVar3 = *(void **)((long)pvVar2 + -0x10);
        if (pvVar2 != pvVar3) {
          _free(pvVar3);
        }
        lVar13 = lVar13 + -0x170;
      } while (lVar13 != 0);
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
  FUN_100ab1754(local_228,&DAT_103839490);
  FUN_100ab16ee(local_328,"Data/skyboxes.txt");
  FUN_100ab192e(local_228,local_328);
  if (local_320 != local_310) {
    _free(local_320);
  }
  ppppuVar15 = local_220[0];
  if (local_220[0] == (undefined8 ****)0x0) {
    ppppuVar15 = local_220;
  }
  cVar6 = FUN_100923420(&local_190,ppppuVar15);
  if (cVar6 == '\0') {
    _DAT_10145cb20 = 0x2e2e2f2e2e2f2e2e;
    _DAT_10145cb28 = 0x2f;
    _strcpy(local_328,&DAT_10145cb20);
    sVar7 = _strlen(local_328);
    *(undefined8 *)(local_324 + sVar7 + 4) = 0x78742e7365786f62;
    builtin_strncpy(local_328 + sVar7,"Data/sky",8);
    *(undefined2 *)((long)auStack_318 + sVar7) = 0x74;
    cVar6 = FUN_100923420(&local_190,local_328);
    if (cVar6 == '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_100a66ea3("Unable to open %s",local_328);
    }
  }
  FUN_100923f78(&local_190);
  iVar5 = DAT_1037df808;
  uVar14 = (ulong)DAT_1037df808;
  auVar4._8_8_ = 0;
  auVar4._0_8_ = uVar14;
  uVar8 = SUB168(auVar4 * ZEXT816(0x170),0);
  uVar9 = uVar8 + 8;
  if (0xfffffffffffffff7 < uVar8) {
    uVar9 = 0xffffffffffffffff;
  }
  uVar8 = 0xffffffffffffffff;
  if (!SCARRY1(SUB168(auVar4 * ZEXT816(0x170),8) != 0,'\x7f')) {
    uVar8 = uVar9;
  }
  puVar10 = operator_new__(uVar8);
  *puVar10 = uVar14;
  DAT_1037df800 = puVar10 + 1;
  if (iVar5 != 0) {
    puVar10 = puVar10 + 0x19;
    lVar12 = uVar14 * 0x170;
    do {
      puVar10[-0x17] = (ulong)(puVar10 + -0x15);
      puVar10[-0x16] = 0x80;
      *(undefined1 *)(puVar10 + -0x15) = 0;
      *(undefined4 *)(puVar10 + -0x18) = 0;
      puVar10[-2] = (ulong)puVar10;
      puVar10[-1] = 0x80;
      *(undefined1 *)puVar10 = 0;
      *(undefined4 *)(puVar10 + -3) = 0;
      puVar10 = puVar10 + 0x2e;
      lVar12 = lVar12 + -0x170;
    } while (lVar12 != 0);
    if (0 < iVar5) {
      lVar12 = 0;
      lVar13 = 1;
      while( true ) {
        puVar10 = DAT_1037df800;
        (*(code *)local_190[0xf])(&local_190,(long)DAT_1037df800 + lVar12);
        (*(code *)local_190[0x11])(&local_190,(long)puVar10 + lVar12 + 0x98);
        (*(code *)local_190[0x16])(&local_190,(long)puVar10 + lVar12 + 0x9c);
        (*(code *)local_190[0x16])(&local_190,(long)puVar10 + lVar12 + 0xa0);
        (*(code *)local_190[0x16])(&local_190,(long)puVar10 + lVar12 + 0xa4);
        (*(code *)local_190[0xf])(&local_190,(long)puVar10 + lVar12 + 0xa8);
        plVar11 = (long *)(*(code *)local_190[0x16])(&local_190,(long)puVar10 + lVar12 + 0x140);
        plVar11 = (long *)(**(code **)(*plVar11 + 0xb0))(plVar11,(long)puVar10 + lVar12 + 0x144);
        (**(code **)(*plVar11 + 0xb0))(plVar11,(long)puVar10 + lVar12 + 0x148);
        plVar11 = (long *)(*(code *)local_190[0x16])(&local_190,local_328);
        plVar11 = (long *)(**(code **)(*plVar11 + 0xb0))(plVar11,local_324);
        (**(code **)(*plVar11 + 0xb0))(plVar11,&local_320);
        plVar11 = (long *)(*(code *)local_190[0x16])(&local_190,(long)puVar10 + lVar12 + 0x150);
        plVar11 = (long *)(**(code **)(*plVar11 + 0xb0))(plVar11,(long)puVar10 + lVar12 + 0x154);
        (**(code **)(*plVar11 + 0xb0))(plVar11,(long)puVar10 + lVar12 + 0x158);
        plVar11 = (long *)(*(code *)local_190[0x16])(&local_190,(long)puVar10 + lVar12 + 0x160);
        (**(code **)(*plVar11 + 0x98))(plVar11,(long)puVar10 + lVar12 + 0x164);
        if (DAT_1037df808 <= lVar13) break;
        lVar12 = lVar12 + 0x170;
        lVar13 = lVar13 + 1;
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

