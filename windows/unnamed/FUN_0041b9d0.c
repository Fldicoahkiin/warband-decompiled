// FUN_0041b9d0  Windows 0x41b9d0

void * __thiscall FUN_0041b9d0(void *param_1,void *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  char cVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  
  if (param_1 != param_2) {
    iVar7 = *(int *)((int)param_2 + 8) - *(int *)((int)param_2 + 4);
    iVar1 = iVar7 >> 0x1f;
    iVar7 = iVar7 / 0x18 + iVar1;
    uVar8 = iVar7 - iVar1;
    if (iVar7 == iVar1) {
      puVar2 = *(undefined4 **)((int)param_1 + 8);
      if (*(undefined4 **)((int)param_1 + 4) != puVar2) {
        uVar5 = FUN_00406490(puVar2,puVar2,*(undefined4 **)((int)param_1 + 4));
        *(undefined4 *)((int)param_1 + 8) = uVar5;
        return param_1;
      }
    }
    else {
      puVar2 = *(undefined4 **)((int)param_1 + 4);
      uVar3 = (*(int *)((int)param_1 + 8) - (int)puVar2) / 0x18;
      if (uVar8 <= uVar3) {
        FUN_00406490(*(undefined4 **)((int)param_2 + 4),*(undefined4 **)((int)param_2 + 8),puVar2);
        *(int *)((int)param_1 + 8) =
             *(int *)((int)param_1 + 4) +
             ((*(int *)((int)param_2 + 8) - *(int *)((int)param_2 + 4)) / 0x18) * 0x18;
        return param_1;
      }
      if (puVar2 == (undefined4 *)0x0) {
        uVar6 = 0;
      }
      else {
        uVar6 = (*(int *)((int)param_1 + 0xc) - (int)puVar2) / 0x18;
      }
      if (uVar8 <= uVar6) {
        iVar1 = *(int *)((int)param_2 + 4) + uVar3 * 0x18;
        FUN_004066b0(*(int *)((int)param_2 + 4),iVar1,puVar2);
        uVar5 = FUN_0041b230(param_1,iVar1,*(undefined4 *)((int)param_2 + 8),
                             *(undefined4 *)((int)param_1 + 8));
        *(undefined4 *)((int)param_1 + 8) = uVar5;
        return param_1;
      }
      if (puVar2 != (undefined4 *)0x0) {
        FUN_00624159(puVar2);
      }
      cVar4 = FUN_0041b660((*(int *)((int)param_2 + 8) - *(int *)((int)param_2 + 4)) / 0x18);
      if (cVar4 != '\0') {
        uVar5 = FUN_0041b230(param_1,*(undefined4 *)((int)param_2 + 4),
                             *(undefined4 *)((int)param_2 + 8),*(undefined4 *)((int)param_1 + 4));
        *(undefined4 *)((int)param_1 + 8) = uVar5;
      }
    }
  }
  return param_1;
}

