// FUN_0057dbe0  Windows 0x57dbe0

void __thiscall FUN_0057dbe0(int param_1,int param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int local_10;
  int local_c;
  int local_8;
  
  local_10 = param_3;
  local_8 = -1;
  *param_5 = 0;
  do {
    piVar3 = (int *)(local_10 * 0x88 + *(int *)(param_1 + 0x14));
    iVar7 = -1;
    local_c = *piVar3;
    if (local_c < 1) {
      return;
    }
    iVar1 = *(int *)(param_1 + 0x24);
    piVar3 = piVar3 + 5;
    do {
      iVar5 = *piVar3;
      iVar4 = iVar1 + iVar5 * 0x24;
      if ((((1 < *(int *)(iVar1 + iVar5 * 0x24)) && (*(int *)(iVar4 + 4) != local_8)) &&
          (*(int *)(iVar4 + 8) != local_8)) &&
         ((*(int *)(iVar4 + 0xc) == param_2 || (*(int *)(iVar4 + 0x10) == param_2)))) {
        iVar7 = iVar5;
      }
      piVar3 = piVar3 + 1;
      local_c = local_c + -1;
    } while (local_c != 0);
    if (iVar7 < 0) {
      return;
    }
    iVar4 = *(int *)(iVar1 + 4 + iVar7 * 0x24);
    iVar1 = iVar1 + iVar7 * 0x24;
    if (iVar4 == local_10) {
      iVar4 = *(int *)(iVar1 + 8);
    }
    iVar7 = *param_5;
    bVar2 = false;
    if (*(int *)(iVar1 + 0xc) == param_2) {
      iVar5 = 0;
      if (iVar7 < 1) {
LAB_0057dcc8:
        uVar6 = *(undefined4 *)(iVar1 + 0x10);
        goto LAB_0057dcfb;
      }
      do {
        if (*(int *)(param_4 + iVar5 * 4) == *(int *)(iVar1 + 0x10)) {
          bVar2 = true;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar7);
      if (!bVar2) goto LAB_0057dcc8;
    }
    else {
      iVar5 = 0;
      if (0 < iVar7) {
        do {
          if (*(int *)(param_4 + iVar5 * 4) == *(int *)(iVar1 + 0xc)) {
            bVar2 = true;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar7);
        if (bVar2) goto LAB_0057dd04;
      }
      uVar6 = *(undefined4 *)(iVar1 + 0xc);
LAB_0057dcfb:
      *(undefined4 *)(param_4 + iVar7 * 4) = uVar6;
      *param_5 = *param_5 + 1;
    }
LAB_0057dd04:
    local_8 = local_10;
    local_10 = iVar4;
    if (iVar4 == param_3) {
      return;
    }
  } while( true );
}

