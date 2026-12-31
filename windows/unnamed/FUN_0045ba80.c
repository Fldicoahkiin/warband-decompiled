// FUN_0045ba80  Windows 0x45ba80

char __thiscall FUN_0045ba80(int *param_1,uint param_2)

{
  code *pcVar1;
  int iVar2;
  char cVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  
  cVar4 = '\0';
  if ((*(byte *)(param_1 + 0x6f) & 3) != 0) {
    return '\0';
  }
  if ((param_2 & 7) == 0) {
    iVar6 = param_1[0xda] - param_1[0xd9] >> 2;
    while ((iVar6 = iVar6 + -1, -1 < iVar6 && (cVar4 == '\0'))) {
      iVar2 = *(int *)(param_1[0xd9] + iVar6 * 4);
      if (((*(byte *)(iVar2 + 0x1bc) & 3) == 0) &&
         (cVar3 = (**(code **)(*param_1 + 0xfc))(iVar2,&DAT_0086c2bc), cVar3 != '\0')) {
        cVar4 = (**(code **)(**(int **)(param_1[0xd9] + iVar6 * 4) + 0xa8))(param_2);
      }
    }
  }
  else {
    piVar5 = (int *)param_1[0xd9];
    if (piVar5 != (int *)param_1[0xda]) {
      do {
        if ((*(byte *)(*piVar5 + 0x1bc) & 3) == 0) {
          cVar3 = (**(code **)(*param_1 + 0xfc))(*piVar5,&DAT_0086c2bc);
          if (((param_2 & 4) == 0) && (cVar3 != '\0')) {
            pcVar1 = *(code **)(*(int *)*piVar5 + 0xa8);
            if (*(char *)(*piVar5 + 0x1f2) == '\0') {
              (*pcVar1)(2);
              *(undefined1 *)(*piVar5 + 0x1f2) = 1;
            }
            else {
              (*pcVar1)(1);
            }
          }
          else if (*(char *)(*piVar5 + 0x1f2) != '\0') {
            (**(code **)(*(int *)*piVar5 + 0xa8))(4);
            *(undefined1 *)(*piVar5 + 0x1f2) = 0;
          }
        }
        piVar5 = piVar5 + 1;
      } while (piVar5 != (int *)param_1[0xda]);
    }
  }
  cVar3 = FUN_00457ba0(param_2);
  if (cVar3 != '\0') {
    cVar4 = '\x01';
  }
  return cVar4;
}

