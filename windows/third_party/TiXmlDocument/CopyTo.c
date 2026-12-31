// TiXmlDocument::CopyTo(TiXmlDocument*) const  Windows 0x467c20

void __thiscall FUN_00467c20(int param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 uVar4;
  char *pcVar5;
  
  pcVar5 = (char *)(*(int *)(param_1 + 0x20) + 8);
  pcVar3 = pcVar5;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_00466170(pcVar5,(int)pcVar3 - (*(int *)(param_1 + 0x20) + 9));
  *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined1 *)(param_2 + 0x2c) = *(undefined1 *)(param_1 + 0x2c);
  *(undefined4 *)(param_2 + 0x30) = *(undefined4 *)(param_1 + 0x30);
  FUN_00466170(*(undefined4 **)(param_1 + 0x34) + 2,**(undefined4 **)(param_1 + 0x34));
  *(undefined4 *)(param_2 + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(param_2 + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)(param_2 + 0x40) = *(undefined4 *)(param_1 + 0x40);
  *(undefined1 *)(param_2 + 0x44) = *(undefined1 *)(param_1 + 0x44);
  for (piVar2 = *(int **)(param_1 + 0x18); piVar2 != (int *)0x0; piVar2 = (int *)piVar2[10]) {
    uVar4 = (**(code **)(*piVar2 + 0x3c))();
    FUN_00466860(uVar4);
  }
  return;
}

