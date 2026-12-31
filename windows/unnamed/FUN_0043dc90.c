// FUN_0043dc90  Windows 0x43dc90

void FUN_0043dc90(undefined4 *param_1,undefined4 *param_2,code *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  char cVar4;
  uint uStack_8;
  undefined1 auStack_4 [4];
  
  puVar3 = param_1;
  if (param_1 != param_2) {
    while (puVar3 = puVar3 + 1, puVar3 != param_2) {
      uVar1 = *puVar3;
      cVar4 = (*param_3)(uVar1,*param_1);
      if (cVar4 == '\0') {
        cVar4 = (*param_3)(uVar1,puVar3[-1]);
        puVar2 = puVar3;
        while (cVar4 != '\0') {
          *puVar2 = puVar2[-1];
          cVar4 = (*param_3)(uVar1,puVar2[-2]);
          puVar2 = puVar2 + -1;
        }
        *puVar2 = uVar1;
      }
      else {
        uStack_8 = uStack_8 & 0xffffff00;
        FUN_00436650(auStack_4,param_1,puVar3,puVar3 + 1,param_1,param_1,uStack_8);
        *param_1 = uVar1;
      }
    }
  }
  return;
}

