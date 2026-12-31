// FUN_00415c50  Windows 0x415c50

void * __thiscall FUN_00415c50(void *param_1,void *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  char cVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  if (param_1 != param_2) {
    puVar1 = *(undefined4 **)((int)param_1 + 8);
    puVar2 = *(undefined4 **)((int)param_2 + 4);
    uVar7 = (int)*(undefined4 **)((int)param_2 + 8) - (int)puVar2 >> 4;
    if (uVar7 == 0) {
      if (*(undefined4 **)((int)param_1 + 4) != puVar1) {
        uVar5 = FUN_00415390(puVar1,puVar1,*(undefined4 **)((int)param_1 + 4));
        *(undefined4 *)((int)param_1 + 8) = uVar5;
        return param_1;
      }
    }
    else {
      puVar3 = *(undefined4 **)((int)param_1 + 4);
      uVar6 = (int)puVar1 - (int)puVar3 >> 4;
      if (uVar7 <= uVar6) {
        FUN_00415390(puVar2,*(undefined4 **)((int)param_2 + 8),puVar3);
        *(int *)((int)param_1 + 8) =
             (*(int *)((int)param_2 + 8) - *(int *)((int)param_2 + 4) >> 4) * 0x10 +
             *(int *)((int)param_1 + 4);
        return param_1;
      }
      if (puVar3 == (undefined4 *)0x0) {
        uVar8 = 0;
      }
      else {
        uVar8 = *(int *)((int)param_1 + 0xc) - (int)puVar3 >> 4;
      }
      if (uVar7 <= uVar8) {
        FUN_00415390(puVar2,puVar2 + uVar6 * 4,puVar3);
        uVar5 = FUN_004156e0(param_1,puVar2 + uVar6 * 4,*(undefined4 *)((int)param_2 + 8),
                             *(undefined4 *)((int)param_1 + 8));
        *(undefined4 *)((int)param_1 + 8) = uVar5;
        return param_1;
      }
      if (puVar3 != (undefined4 *)0x0) {
        FUN_00624159(puVar3);
      }
      cVar4 = FUN_00414560(*(int *)((int)param_2 + 8) - *(int *)((int)param_2 + 4) >> 4);
      if (cVar4 != '\0') {
        uVar5 = FUN_004156e0(param_1,*(undefined4 *)((int)param_2 + 4),
                             *(undefined4 *)((int)param_2 + 8),*(undefined4 *)((int)param_1 + 4));
        *(undefined4 *)((int)param_1 + 8) = uVar5;
      }
    }
  }
  return param_1;
}

