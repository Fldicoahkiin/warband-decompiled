// rglString::get_substring(int const&, int const&) const  macOS 0x100ab1e02

void FUN_100ab1e02(undefined4 *param_1,long param_2,int param_3,int *param_4)

{
  undefined1 uVar1;
  long lVar2;
  int iVar3;
  
  *(undefined4 **)(param_1 + 2) = param_1 + 6;
  *(undefined8 *)(param_1 + 4) = 0x80;
  *(undefined1 *)(param_1 + 6) = 0;
  *param_1 = 0;
  if (param_3 < *param_4) {
    lVar2 = (long)param_3;
    iVar3 = 0;
    do {
      if (*(int *)(param_2 + 0x14) <= lVar2) {
        return;
      }
      uVar1 = *(undefined1 *)(*(long *)(param_2 + 8) + lVar2);
      FUN_100ab15ea(param_1,iVar3 + 1);
      *(undefined1 *)(*(long *)(param_1 + 2) + (long)(int)param_1[5]) = uVar1;
      *(undefined1 *)(*(long *)(param_1 + 2) + 1 + (long)(int)param_1[5]) = 0;
      iVar3 = param_1[5] + 1;
      param_1[5] = iVar3;
      lVar2 = lVar2 + 1;
    } while (lVar2 < *param_4);
  }
  return;
}

