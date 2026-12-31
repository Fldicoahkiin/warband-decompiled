// Missile::stick_and_remove_missile()  Windows 0x4e3650

void __fastcall FUN_004e3650(void *param_1)

{
  uint uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  void *local_4;
  
  local_4 = param_1;
  if (*(char *)((int)param_1 + 0x18) != '\0') {
    uVar3 = *(undefined4 *)(*(int *)((int)param_1 + 0x201c) + 8);
    goto LAB_004e3828;
  }
  cVar2 = FUN_004e2a50();
  iVar4 = DAT_008b829c;
  if (cVar2 == '\0') goto switchD_004e368d_caseD_1;
  switch(*(undefined4 *)((int)param_1 + 0x1c)) {
  case 2:
    FUN_004e35a0(param_1);
    puVar6 = (undefined4 *)((int)param_1 + 0x2c);
    puVar7 = (undefined4 *)(*(int *)((int)param_1 + 0x201c) + 0x58);
    for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
    break;
  case 3:
    uVar1 = *(uint *)((int)param_1 + 0x24);
    iVar5 = FUN_00474f50(uVar1);
    if ((iVar5 != 0) &&
       (*(int *)(*(int *)(*(int *)(iVar4 + 0x20) + (uVar1 >> 4) * 4) + 0x868 +
                (uVar1 & 0xf) * 0x6200) != 0)) {
      uVar3 = FUN_004d95a0();
      FUN_004c5020((int)param_1 + 0x28,uVar3,(int)param_1 + 0x2c);
    }
    uVar3 = *(undefined4 *)(*(int *)((int)param_1 + 0x201c) + 8);
    goto LAB_004e3828;
  case 4:
    iVar4 = (*(uint *)((int)param_1 + 0x20) & 0xf) * 0x298 +
            *(int *)(*(int *)(DAT_008b829c + 0xc778) + (*(uint *)((int)param_1 + 0x20) >> 4) * 4);
    if ((*(int *)(iVar4 + 0x254) != 0) &&
       ((*(uint *)(*(int *)(iVar4 + 0x1b0) * 0xf0 + 0x90 + DAT_008b8560) & 0x80000) == 0)) {
      local_4 = (void *)FUN_004d95a0();
      puVar6 = (undefined4 *)((int)param_1 + 0x2c);
      puVar7 = (undefined4 *)((int)local_4 + 0xa0);
      for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
      FUN_004e34f0(*(void **)(iVar4 + 0x254),local_4);
      FUN_004526c0((int)param_1 + 0x20);
      FUN_004526c0(&local_4);
    }
    FUN_00446040(*(undefined4 *)(*(int *)((int)param_1 + 0x201c) + 8));
    goto LAB_004e382d;
  case 5:
    FUN_004dc9c0(param_1,(int)param_1 + 0x2c);
  case 1:
switchD_004e368d_caseD_1:
    uVar3 = *(undefined4 *)(*(int *)((int)param_1 + 0x201c) + 8);
LAB_004e3828:
    FUN_00446040(uVar3);
LAB_004e382d:
    *(undefined4 *)((int)param_1 + 0x201c) = 0;
  }
  if (*(char *)((int)param_1 + 0x18) == '\0') {
    if (DAT_00dd8048 == 1) {
      FUN_004773e0((void *)(DAT_008b829c + 0x44),*(uint *)((int)param_1 + 8));
    }
    else if (*(int *)((int)param_1 + 0x2064) < 1) {
      *(undefined4 *)((int)param_1 + 0x2064) = 1;
      return;
    }
  }
  return;
}

