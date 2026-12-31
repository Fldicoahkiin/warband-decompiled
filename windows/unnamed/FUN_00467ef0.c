// FUN_00467ef0  Windows 0x467ef0

int __thiscall FUN_00467ef0(int param_1,int param_2)

{
  char cVar1;
  undefined4 *puVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 *puVar5;
  
  puVar5 = *(undefined4 **)(param_1 + 0x18);
  if (puVar5 != (undefined4 *)0x0) {
    do {
      puVar2 = (undefined4 *)*puVar5;
      puVar5 = (undefined4 *)puVar5[10];
      (*(code *)*puVar2)(1);
    } while (puVar5 != (undefined4 *)0x0);
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  pcVar4 = (char *)(*(int *)(param_2 + 0x20) + 8);
  pcVar3 = pcVar4;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_00466170(pcVar4,(int)pcVar3 - (*(int *)(param_2 + 0x20) + 9));
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  return param_1;
}

