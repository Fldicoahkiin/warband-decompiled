// Agent::get_number_of_enemies_following()  Windows 0x4b5cc0

int __fastcall FUN_004b5cc0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int local_c;
  
  iVar5 = DAT_008b829c;
  piVar1 = (int *)(DAT_008b829c + 4);
  local_c = 0;
  uVar7 = FUN_0040f7b0(piVar1);
  if (*piVar1 <= (int)uVar7) {
    return 0;
  }
  iVar3 = *(int *)(iVar5 + 0x20);
  iVar4 = *piVar1;
  do {
    iVar9 = (uVar7 & 0xf) * 0x6200;
    iVar8 = *(int *)(iVar3 + (uVar7 >> 4) * 4);
    iVar2 = iVar8 + iVar9;
    if ((*(int *)(iVar8 + 0x28 + iVar9) != 1) && (cVar6 = FUN_004adcc0(iVar2), cVar6 != '\0')) {
      iVar8 = 1;
      if (-1 < *(int *)(iVar2 + 0x114)) {
        iVar8 = 2;
      }
      if (*(int *)(iVar2 + 0x968) == *(int *)(param_1 + 8)) {
        local_c = local_c + iVar8;
      }
    }
    uVar7 = uVar7 + 1;
    if (iVar4 <= (int)uVar7) {
      return local_c;
    }
    do {
      if (*(int *)(*(int *)(*(int *)(iVar5 + 0x20) + (uVar7 >> 4) * 4) + 4 + (uVar7 & 0xf) * 0x6200)
          != 0) break;
      uVar7 = uVar7 + 1;
    } while ((int)uVar7 < iVar4);
    if (iVar4 <= (int)uVar7) {
      return local_c;
    }
  } while( true );
}

