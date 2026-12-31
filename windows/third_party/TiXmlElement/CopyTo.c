// TiXmlElement::CopyTo(TiXmlElement*) const  Windows 0x468bd0

void __thiscall FUN_00468bd0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  int iVar6;
  undefined4 uVar7;
  char *pcVar8;
  
  pcVar8 = (char *)(*(int *)(param_1 + 0x20) + 8);
  pcVar5 = pcVar8;
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_00466170(pcVar8,(int)pcVar5 - (*(int *)(param_1 + 0x20) + 9));
  *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_1 + 8);
  iVar2 = *(int *)(param_1 + 0x4c);
  if (iVar2 != param_1 + 0x2c) {
    do {
      if (iVar2 == 0) break;
      iVar3 = *(int *)(iVar2 + 0x18);
      pcVar5 = (char *)(iVar3 + 8);
      iVar6 = FUN_004683a0(*(int *)(iVar2 + 0x14) + 8);
      if (iVar6 != 0) {
        pcVar8 = pcVar5;
        do {
          cVar1 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        FUN_00466170(pcVar5,(int)pcVar8 - (iVar3 + 9));
      }
      iVar2 = *(int *)(iVar2 + 0x20);
    } while ((**(int **)(iVar2 + 0x18) != 0) || (**(int **)(iVar2 + 0x14) != 0));
  }
  for (piVar4 = *(int **)(param_1 + 0x18); piVar4 != (int *)0x0; piVar4 = (int *)piVar4[10]) {
    uVar7 = (**(code **)(*piVar4 + 0x3c))();
    FUN_00466860(uVar7);
  }
  return;
}

