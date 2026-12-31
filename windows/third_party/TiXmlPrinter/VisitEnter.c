// TiXmlPrinter::VisitEnter(TiXmlElement const&, TiXmlAttribute const*)  Windows 0x468630

undefined4 __thiscall FUN_00468630(int param_1,int param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 4)) {
    do {
      FUN_00466220(*(undefined4 **)(param_1 + 0x10) + 2,**(undefined4 **)(param_1 + 0x10));
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 4));
  }
  FUN_00466220(&DAT_007c5da0,1);
  pcVar3 = (char *)(*(int *)(param_2 + 0x20) + 8);
  pcVar2 = pcVar3;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_00466220(pcVar3,(int)pcVar2 - (*(int *)(param_2 + 0x20) + 9));
  do {
    if (param_3 == 0) break;
    FUN_00466220(&DAT_007c3384,1);
    FUN_00467d00(0,0,param_1 + 0xc);
    param_3 = *(int *)(param_3 + 0x20);
  } while ((**(int **)(param_3 + 0x18) != 0) || (**(int **)(param_3 + 0x14) != 0));
  if (*(int *)(param_2 + 0x18) == 0) {
    FUN_00466220(&DAT_007c5b7c,3);
    FUN_00466220(*(undefined4 **)(param_1 + 0x14) + 2,**(undefined4 **)(param_1 + 0x14));
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    return 1;
  }
  FUN_00466220(&DAT_007c3b8c,1);
  iVar4 = (**(code **)(**(int **)(param_2 + 0x18) + 0x30))();
  if (((iVar4 == 0) || (*(int **)(param_2 + 0x1c) != *(int **)(param_2 + 0x18))) ||
     (iVar4 = (**(code **)(**(int **)(param_2 + 0x18) + 0x30))(), *(char *)(iVar4 + 0x2c) != '\0'))
  {
    FUN_00466220(*(undefined4 **)(param_1 + 0x14) + 2,**(undefined4 **)(param_1 + 0x14));
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    return 1;
  }
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  *(undefined1 *)(param_1 + 8) = 1;
  return 1;
}

