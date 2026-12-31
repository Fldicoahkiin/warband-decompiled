// FUN_00572d60  Windows 0x572d60

void __thiscall FUN_00572d60(int param_1,int *param_2)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 unaff_ESI;
  undefined1 auStack_130 [2];
  undefined1 auStack_12e [146];
  undefined1 auStack_9c [4];
  undefined1 auStack_98 [152];
  
  (**(code **)(*param_2 + 0x54))(param_1);
  (**(code **)(*param_2 + 0x4c))((byte *)(param_1 + 0xac));
  FUN_00452e40();
  (**(code **)(*param_2 + 0x54))(auStack_98);
  uVar2 = FUN_0043d050(auStack_9c);
  *(undefined4 *)(param_1 + 0x90) = uVar2;
  (**(code **)(*param_2 + 0x38))(param_1 + 0xa8);
  *(undefined4 *)(param_1 + 0x94) = 0;
  FUN_00452e40();
  (**(code **)(*param_2 + 0x54))(auStack_130);
  cVar1 = FUN_00453120(&DAT_007c34bc);
  if (cVar1 != '\0') {
    uVar2 = FUN_0043d050(auStack_130 + -4);
    *(undefined4 *)(param_1 + 0x94) = uVar2;
  }
  if ((*(byte *)(param_1 + 0xac) & 4) == 0) {
    *(undefined4 *)(param_1 + 0x98) = 0x3f1c28f6;
    *(undefined4 *)(param_1 + 0x9c) = 0x3f3851ec;
    *(undefined4 *)(param_1 + 0xa0) = 0x3e19999a;
    *(undefined4 *)(param_1 + 0xa4) = unaff_ESI;
  }
  else {
    piVar3 = (int *)(**(code **)(*param_2 + 0x38))(param_1 + 0x98);
    piVar3 = (int *)(**(code **)(*piVar3 + 0x38))(param_1 + 0x9c);
    (**(code **)(*piVar3 + 0x38))(param_1 + 0xa0);
  }
  FUN_00452ed0();
  FUN_00452ed0();
  return;
}

