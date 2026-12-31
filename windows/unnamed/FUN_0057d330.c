// FUN_0057d330  Windows 0x57d330

void __thiscall FUN_0057d330(int param_1,int *param_2,int *param_3,int param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int local_4;
  
  piVar3 = param_5;
  iVar4 = *param_3;
  iVar5 = *(int *)(param_1 + 0x14);
  local_4 = 0;
  if (*(int *)(iVar4 * 0x88 + iVar5) < 1) {
    return;
  }
  do {
    iVar1 = *piVar3;
    param_5 = *(int **)(iVar5 + 0x28 + (local_4 + iVar4 * 0x22) * 4);
    iVar4 = 0;
    if (-1 < iVar1) {
      do {
        if (param_5 == (int *)*(int *)(param_4 + iVar4 * 4)) goto LAB_0057d443;
        iVar4 = iVar4 + 1;
      } while (iVar4 <= iVar1);
    }
    if (-1 < (int)param_5) {
      iVar4 = (int)param_5 * 0x88;
      if (*(int *)(iVar4 + 0x48 + iVar5) == 99999999) {
        *piVar3 = iVar1 + 1;
        *(int *)(param_4 + (iVar1 + 1) * 4) = *param_3;
        FUN_0057d330(param_2,&param_5,param_4,piVar3);
        *piVar3 = iVar1;
        if (*(int *)(*(int *)(param_1 + 0x14) + 0x50 + *param_2 * 0x88) != -1) {
          return;
        }
      }
      else {
        iVar2 = *param_2 * 0x88;
        iVar1 = *(int *)(param_1 + 0x14);
        if (*(int *)(iVar2 + 0x4c + iVar5) == -1) {
          *(undefined4 *)(iVar1 + 0x4c + iVar2) = *(undefined4 *)(iVar1 + 0x48 + iVar4);
        }
        else if (*(int *)(iVar1 + 0x4c + iVar2) != *(int *)(iVar1 + 0x48 + iVar4)) {
          *(undefined4 *)(iVar1 + 0x50 + *param_2 * 0x88) =
               *(undefined4 *)(iVar1 + 0x48 + (int)param_5 * 0x88);
          return;
        }
      }
    }
LAB_0057d443:
    iVar4 = *param_3;
    iVar5 = *(int *)(param_1 + 0x14);
    local_4 = local_4 + 1;
    if (*(int *)(iVar5 + iVar4 * 0x88) <= local_4) {
      return;
    }
  } while( true );
}

