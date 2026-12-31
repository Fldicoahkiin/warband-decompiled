// FUN_00599040  Windows 0x599040

void * __thiscall FUN_00599040(void *param_1,void *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  
  if (param_1 != param_2) {
    iVar7 = *(int *)((int)param_2 + 8) - *(int *)((int)param_2 + 4);
    iVar2 = iVar7 >> 0x1f;
    iVar7 = iVar7 / 0x204 + iVar2;
    uVar9 = iVar7 - iVar2;
    if (iVar7 == iVar2) {
      puVar1 = *(undefined4 **)((int)param_1 + 8);
      if (*(undefined4 **)((int)param_1 + 4) != puVar1) {
        uVar5 = FUN_00585700(puVar1,puVar1,*(undefined4 **)((int)param_1 + 4));
        *(undefined4 *)((int)param_1 + 8) = uVar5;
        return param_1;
      }
    }
    else {
      puVar1 = *(undefined4 **)((int)param_1 + 4);
      uVar3 = (*(int *)((int)param_1 + 8) - (int)puVar1) / 0x204;
      if (uVar9 <= uVar3) {
        FUN_00585700(*(undefined4 **)((int)param_2 + 4),*(undefined4 **)((int)param_2 + 8),puVar1);
        *(int *)((int)param_1 + 8) =
             ((*(int *)((int)param_2 + 8) - *(int *)((int)param_2 + 4)) / 0x204) * 0x204 +
             *(int *)((int)param_1 + 4);
        return param_1;
      }
      if (puVar1 == (undefined4 *)0x0) {
        uVar6 = 0;
      }
      else {
        uVar6 = (*(int *)((int)param_1 + 0xc) - (int)puVar1) / 0x204;
      }
      if (uVar9 <= uVar6) {
        puVar8 = *(undefined4 **)((int)param_2 + 4) + uVar3 * 0x81;
        FUN_00585700(*(undefined4 **)((int)param_2 + 4),puVar8,puVar1);
        uVar5 = FUN_00593420(param_1,puVar8,*(undefined4 *)((int)param_2 + 8),
                             *(undefined4 *)((int)param_1 + 8));
        *(undefined4 *)((int)param_1 + 8) = uVar5;
        return param_1;
      }
      if (puVar1 != (undefined4 *)0x0) {
        FUN_00624159(puVar1);
      }
      cVar4 = FUN_005985d0((*(int *)((int)param_2 + 8) - *(int *)((int)param_2 + 4)) / 0x204);
      if (cVar4 != '\0') {
        uVar5 = FUN_00593420(param_1,*(undefined4 *)((int)param_2 + 4),
                             *(undefined4 *)((int)param_2 + 8),*(undefined4 *)((int)param_1 + 4));
        *(undefined4 *)((int)param_1 + 8) = uVar5;
      }
    }
  }
  return param_1;
}

