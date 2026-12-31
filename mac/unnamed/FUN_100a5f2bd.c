// FUN_100a5f2bd  macOS 0x100a5f2bd

void FUN_100a5f2bd(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  char cVar4;
  char cVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 *local_40;
  int local_34;
  
  local_40 = param_2;
LAB_100a5f2d8:
  do {
    puVar3 = local_40 + -1;
    puVar11 = param_1;
LAB_100a5f3ad:
    while( true ) {
      param_1 = puVar11;
      lVar7 = (long)local_40 - (long)param_1;
      lVar6 = lVar7 >> 3;
      switch(lVar6) {
      case 0:
      case 1:
        return;
      case 2:
        cVar4 = (*(code *)*param_3)(*puVar3,*param_1);
        if (cVar4 == '\0') {
          return;
        }
        uVar2 = *param_1;
        *param_1 = *puVar3;
        *puVar3 = uVar2;
        return;
      case 3:
        FUN_100a5f6c0(param_1,param_1 + 1,puVar3,param_3);
        return;
      case 4:
        FUN_100a5f788(param_1,param_1 + 1,param_1 + 2,puVar3,param_3);
        return;
      case 5:
        FUN_100a5f824(param_1,param_1 + 1,param_1 + 2,param_1 + 3,puVar3,param_3);
        return;
      }
      if (lVar7 < 0xf8) {
        FUN_100a5f6c0(param_1,param_1 + 1,param_1 + 2,param_3);
        if (param_1 + 3 == local_40) {
          return;
        }
        lVar6 = 0x10;
        puVar3 = param_1 + 3;
        puVar11 = param_1 + 2;
        goto LAB_100a5f5d6;
      }
      puVar11 = (undefined8 *)((long)param_1 + (lVar6 - (lVar7 >> 0x3f) & 0x3ffffffffffffffeU) * 4);
      if (lVar7 < 0x1f39) {
        local_34 = FUN_100a5f6c0(param_1,puVar11,puVar3,param_3);
      }
      else {
        uVar8 = (((ulong)(lVar7 >> 0x3f) >> 0x3e) + lVar6) * 2 & 0xfffffffffffffff8;
        local_34 = FUN_100a5f824(param_1,(long)param_1 + uVar8,puVar11,uVar8 + (long)puVar11,puVar3,
                                 param_3);
      }
      cVar4 = (*(code *)*param_3)(*param_1,*puVar11);
      puVar12 = puVar3;
      if (cVar4 != '\0') break;
      for (puVar12 = local_40 + -2; param_1 != puVar12; puVar12 = puVar12 + -1) {
        cVar4 = (*(code *)*param_3)(*puVar12,*puVar11);
        if (cVar4 != '\0') {
          uVar2 = *param_1;
          *param_1 = *puVar12;
          *puVar12 = uVar2;
          local_34 = local_34 + 1;
          goto LAB_100a5f481;
        }
      }
      puVar12 = param_1 + 1;
      cVar4 = (*(code *)*param_3)(*param_1,*puVar3);
      if (cVar4 == '\0') {
        if (puVar12 == puVar3) {
          return;
        }
        puVar12 = param_1 + 2;
        while (cVar4 = (*(code *)*param_3)(*param_1,puVar12[-1]), cVar4 == '\0') {
          puVar12 = puVar12 + 1;
          if (local_40 == puVar12) {
            return;
          }
        }
        uVar2 = puVar12[-1];
        puVar12[-1] = *puVar3;
        *puVar3 = uVar2;
      }
      puVar10 = puVar3;
      if (puVar12 == puVar3) {
        return;
      }
      while( true ) {
        puVar11 = puVar12 + -1;
        do {
          puVar12 = puVar11;
          puVar11 = puVar12 + 1;
          cVar4 = (*(code *)*param_3)(*param_1,puVar12[1]);
        } while (cVar4 == '\0');
        puVar12 = puVar12 + 2;
        do {
          puVar13 = puVar10 + -1;
          puVar10 = puVar10 + -1;
          cVar4 = (*(code *)*param_3)(*param_1,*puVar13);
        } while (cVar4 != '\0');
        if (puVar10 <= puVar11) break;
        uVar2 = *puVar11;
        *puVar11 = *puVar10;
        *puVar10 = uVar2;
      }
    }
LAB_100a5f481:
    puVar10 = param_1 + 1;
    puVar13 = puVar10;
    if (puVar10 < puVar12) {
      while( true ) {
        puVar13 = puVar10 + -1;
        do {
          puVar10 = puVar13;
          puVar13 = puVar10 + 1;
          cVar4 = (*(code *)*param_3)(puVar10[1],*puVar11);
        } while (cVar4 != '\0');
        puVar10 = puVar10 + 2;
        do {
          puVar1 = puVar12 + -1;
          puVar12 = puVar12 + -1;
          cVar4 = (*(code *)*param_3)(*puVar1,*puVar11);
        } while (cVar4 == '\0');
        if (puVar12 < puVar13) break;
        uVar2 = *puVar13;
        *puVar13 = *puVar12;
        *puVar12 = uVar2;
        local_34 = local_34 + 1;
        if (puVar11 == puVar13) {
          puVar11 = puVar12;
        }
      }
    }
    if ((puVar13 != puVar11) && (cVar4 = (*(code *)*param_3)(*puVar11,*puVar13), cVar4 != '\0')) {
      uVar2 = *puVar13;
      *puVar13 = *puVar11;
      *puVar11 = uVar2;
      local_34 = local_34 + 1;
    }
    if (local_34 != 0) goto LAB_100a5f53c;
    cVar4 = FUN_100a5f904(param_1,puVar13,param_3);
    cVar5 = FUN_100a5f904(puVar13 + 1,local_40,param_3);
    if (cVar5 == '\0') goto code_r0x000100a5f534;
    local_40 = puVar13;
    if (cVar4 != '\0') {
      return;
    }
  } while( true );
LAB_100a5f5d6:
  puVar12 = puVar3;
  cVar4 = (*(code *)*param_3)(*puVar12,*puVar11);
  if (cVar4 != '\0') {
    uVar2 = *puVar12;
    lVar7 = lVar6;
    do {
      lVar9 = lVar7;
      *(undefined8 *)((long)param_1 + lVar9 + 8) = *(undefined8 *)((long)param_1 + lVar9);
      if (lVar9 == 0) break;
      cVar4 = (*(code *)*param_3)(uVar2,*(undefined8 *)((long)param_1 + lVar9 + -8));
      lVar7 = lVar9 + -8;
    } while (cVar4 != '\0');
    *(undefined8 *)((long)param_1 + lVar9) = uVar2;
  }
  lVar6 = lVar6 + 8;
  puVar3 = puVar12 + 1;
  puVar11 = puVar12;
  if (puVar12 + 1 == local_40) {
    return;
  }
  goto LAB_100a5f5d6;
code_r0x000100a5f534:
  puVar11 = puVar13 + 1;
  if (cVar4 == '\0') {
LAB_100a5f53c:
    if ((long)local_40 - (long)puVar13 <= (long)puVar13 - (long)param_1) {
      FUN_100a5f2bd(puVar13 + 1,local_40,param_3);
      local_40 = puVar13;
      goto LAB_100a5f2d8;
    }
    FUN_100a5f2bd(param_1,puVar13,param_3);
    puVar11 = puVar13 + 1;
  }
  goto LAB_100a5f3ad;
}

