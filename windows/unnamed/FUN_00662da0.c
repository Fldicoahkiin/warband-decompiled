// FUN_00662da0  Windows 0x662da0

undefined * FUN_00662da0(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  undefined *puVar6;
  int iVar7;
  
  iVar4 = param_1[1];
  uVar3 = 0;
  uVar2 = 0;
  iVar7 = 0;
  if (0 < iVar4) {
    puVar5 = (uint *)*param_1;
    do {
      uVar1 = *puVar5;
      uVar3 = uVar3 | uVar1;
      if ((uVar1 & 0x20) != 0) {
        uVar2 = uVar2 + 1;
      }
      if ((uVar1 & 2) != 0) {
        iVar7 = iVar7 + 1;
      }
      puVar5 = puVar5 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  if ((uVar3 & 0x40) == 0) {
    if ((uVar3 & 8) == 0) {
      if (iVar7 == 0) {
        if (uVar2 < 3) {
          FUN_00662b00(&DAT_02dad8bc,param_1,param_2);
          return &DAT_02dad8bc;
        }
      }
      else if (uVar2 < 2) {
        FUN_00662b00(&DAT_02dad88c,param_1,param_2);
        return &DAT_02dad88c;
      }
      puVar6 = &DAT_02dad8ec;
      if (3 < uVar2) {
        puVar6 = &DAT_02dad91c;
      }
      FUN_00662b00(puVar6,param_1,param_2);
      return puVar6;
    }
    if (iVar7 == 0) {
      if (uVar2 < 3) {
        FUN_00662b00(&DAT_02dad7fc,param_1,param_2);
        return &DAT_02dad7fc;
      }
    }
    else if (uVar2 < 2) {
      FUN_00662b00(&DAT_02dad7cc,param_1,param_2);
      return &DAT_02dad7cc;
    }
    if (uVar2 < 4) {
      FUN_00662b00(&DAT_02dad82c,param_1,param_2);
      return &DAT_02dad82c;
    }
    FUN_00662b00(&DAT_02dad85c,param_1,param_2);
    return &DAT_02dad85c;
  }
  if ((uVar3 & 8) != 0) {
    if (iVar7 == 0) {
      if (uVar2 < 4) {
        FUN_00662b00(&DAT_02dad73c,param_1,param_2);
        return &DAT_02dad73c;
      }
    }
    else if (uVar2 < 3) {
      FUN_00662b00(&DAT_02dad70c,param_1,param_2);
      return &DAT_02dad70c;
    }
    if (uVar2 < 5) {
      FUN_00662b00(&DAT_02dad76c,param_1,param_2);
      return &DAT_02dad76c;
    }
    FUN_00662b00(&DAT_02dad79c,param_1,param_2);
    return &DAT_02dad79c;
  }
  if (iVar7 == 0) {
    if (uVar2 < 2) {
      FUN_00662b00(&DAT_02dad5ec,param_1,param_2);
      return &DAT_02dad5ec;
    }
    if (uVar2 < 4) {
      FUN_00662b00(&DAT_02dad61c,param_1,param_2);
      return &DAT_02dad61c;
    }
  }
  else if (uVar2 < 3) {
    FUN_00662b00(&DAT_02dad5bc,param_1,param_2);
    return &DAT_02dad5bc;
  }
  if (uVar2 < 5) {
    FUN_00662b00(&DAT_02dad64c,param_1,param_2);
    return &DAT_02dad64c;
  }
  FUN_00662b00(&DAT_02dad67c,param_1,param_2);
  return &DAT_02dad67c;
}

