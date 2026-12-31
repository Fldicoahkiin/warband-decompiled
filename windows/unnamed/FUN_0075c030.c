// FUN_0075c030  Windows 0x75c030

void __thiscall FUN_0075c030(int param_1,int param_2)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  
  iVar1 = param_2;
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x20)) {
    puVar2 = *(undefined2 **)(param_1 + 0x1c);
    while( true ) {
      param_2 = CONCAT22(puVar2[7],puVar2[3]);
      if (param_2 == iVar1) break;
      iVar3 = iVar3 + 1;
      puVar2 = puVar2 + 8;
      if (*(int *)(param_1 + 0x20) <= iVar3) {
        return;
      }
    }
    puVar2[1] = 0xffff;
    puVar2[2] = 0xffff;
    *puVar2 = 0xffff;
    puVar2[6] = 0;
    puVar2[5] = 0;
    puVar2[4] = 0;
  }
  return;
}

