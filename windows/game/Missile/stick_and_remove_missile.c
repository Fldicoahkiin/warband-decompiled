// Missile::stick_and_remove_missile()  Windows 0x4e3650

void __fastcall FUN_004e3650(int param_1)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int local_4;
  
  local_4 = param_1;
  if (*(char *)(param_1 + 0x18) != '\0') {
    uVar4 = *(undefined4 *)(*(int *)(param_1 + 0x201c) + 8);
    goto LAB_004e3828;
  }
  cVar2 = FUN_004e2a50();
  iVar5 = DAT_008b829c;
  if (cVar2 == '\0') goto switchD_004e368d_caseD_1;
  switch(*(undefined4 *)(param_1 + 0x1c)) {
  case 2:
    FUN_004e35a0();
    puVar6 = (undefined4 *)(param_1 + 0x2c);
    puVar7 = (undefined4 *)(*(int *)(param_1 + 0x201c) + 0x58);
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
    break;
  case 3:
    uVar1 = *(uint *)(param_1 + 0x24);
    iVar3 = FUN_00474f50(uVar1);
    if ((iVar3 != 0) &&
       (*(int *)(*(int *)(*(int *)(iVar5 + 0x20) + (uVar1 >> 4) * 4) + 0x868 +
                (uVar1 & 0xf) * 0x6200) != 0)) {
      uVar4 = FUN_004d95a0();
      FUN_004c5020(param_1 + 0x28,uVar4,param_1 + 0x2c);
    }
    uVar4 = *(undefined4 *)(*(int *)(param_1 + 0x201c) + 8);
    goto LAB_004e3828;
  case 4:
    iVar5 = (*(uint *)(param_1 + 0x20) & 0xf) * 0x298 +
            *(int *)(*(int *)(DAT_008b829c + 0xc778) + (*(uint *)(param_1 + 0x20) >> 4) * 4);
    if ((*(int *)(iVar5 + 0x254) != 0) &&
       ((*(uint *)(*(int *)(iVar5 + 0x1b0) * 0xf0 + 0x90 + DAT_008b8560) & 0x80000) == 0)) {
      local_4 = FUN_004d95a0();
      puVar6 = (undefined4 *)(param_1 + 0x2c);
      puVar7 = (undefined4 *)(local_4 + 0xa0);
      for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
      FUN_004e34f0(local_4);
      FUN_004526c0(param_1 + 0x20);
      FUN_004526c0(&local_4);
    }
    FUN_00446040(*(undefined4 *)(*(int *)(param_1 + 0x201c) + 8));
    goto LAB_004e382d;
  case 5:
    FUN_004dc9c0(param_1,param_1 + 0x2c);
  case 1:
switchD_004e368d_caseD_1:
    uVar4 = *(undefined4 *)(*(int *)(param_1 + 0x201c) + 8);
LAB_004e3828:
    FUN_00446040(uVar4);
LAB_004e382d:
    *(undefined4 *)(param_1 + 0x201c) = 0;
  }
  if (*(char *)(param_1 + 0x18) == '\0') {
    if (DAT_00dd8048 == 1) {
      FUN_004773e0(*(undefined4 *)(param_1 + 8));
    }
    else if (*(int *)(param_1 + 0x2064) < 1) {
      *(undefined4 *)(param_1 + 0x2064) = 1;
      return;
    }
  }
  return;
}

