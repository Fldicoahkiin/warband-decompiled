// FUN_00433b70  Windows 0x433b70

void __thiscall FUN_00433b70(int param_1,int param_2,int param_3)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = 0;
  if (0 < param_2) {
    piVar4 = (int *)(param_1 + 200);
    bVar2 = false;
    do {
      if (bVar2) goto LAB_00433bac;
      iVar1 = *(int *)(param_3 + iVar3 * 4);
      if (*piVar4 != iVar1) {
        *piVar4 = iVar1;
        bVar2 = true;
      }
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar3 < param_2);
    if (bVar2) {
LAB_00433bac:
      (**(code **)(*DAT_008b84b4 + 0x70))(DAT_008b84b4,*(undefined4 *)(param_1 + 0x404),param_3,4);
    }
  }
  return;
}

