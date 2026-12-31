// rglListbox::handle_event(rglWindow_event)  Windows 0x54d690

undefined4 __thiscall FUN_0054d690(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  
  iVar2 = param_2;
  cVar4 = '\0';
  if (param_2 != 8) {
    param_2 = -1;
    iVar5 = (param_1[0xda] - param_1[0xd9] >> 2) + -1;
    if (-1 < iVar5) {
      do {
        if (cVar4 != '\0') break;
        iVar1 = *(int *)(param_1[0xd9] + iVar5 * 4);
        if ((((*(byte *)(iVar1 + 0x1bc) & 3) == 0) &&
            (cVar3 = (**(code **)(*param_1 + 0xfc))(iVar1,&DAT_0086c2bc), cVar3 != '\0')) &&
           (cVar4 = (**(code **)(**(int **)(param_1[0xd9] + iVar5 * 4) + 0xa8))(iVar2),
           cVar4 != '\0')) {
          param_2 = iVar5;
        }
        iVar5 = iVar5 + -1;
      } while (-1 < iVar5);
      if (param_2 != -1) {
        param_1[0xac] = param_2;
        (**(code **)(*param_1 + 0x5c))(0x10000);
      }
    }
  }
  FUN_0054d580();
  return 1;
}

