// FUN_00453660  Windows 0x453660

undefined4 __thiscall FUN_00453660(int param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  
  *param_2 = 0;
  iVar2 = *(int *)(param_1 + 0xc);
  bVar3 = false;
  iVar4 = 0;
  if (0 < iVar2) {
    do {
      if ((iVar4 == 0) && (**(char **)(param_1 + 4) == '-')) {
        bVar3 = true;
      }
      else {
        cVar1 = *(char *)(iVar4 + *(int *)(param_1 + 4));
        if ((cVar1 < '0') || ('9' < cVar1)) {
          if ((cVar1 != '\r') && (cVar1 != '\n')) {
            return 0;
          }
        }
        else {
          *param_2 = cVar1 + -0x30 + *param_2 * 10;
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar2);
    if (bVar3) {
      *param_2 = -*param_2;
    }
  }
  return 1;
}

