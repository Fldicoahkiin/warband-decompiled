// rglMaterial::read(rglIO_Stream&)  Windows 0x43df30

void __thiscall FUN_0043df30(int param_1,int *param_2)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 local_90;
  
  FUN_00452e40(&local_90);
  (**(code **)(*param_2 + 0x54))(param_1 + 4);
  (**(code **)(*param_2 + 0x44))(param_1 + 0xa4);
  (**(code **)(*param_2 + 0x54))(param_1 + 0xa8);
  puVar5 = (undefined4 *)(param_1 + 0x150);
  iVar4 = 5;
  do {
    (**(code **)(*param_2 + 0x54))((int)register0x00000010 + -0x9c);
    cVar1 = FUN_00453050(&DAT_007c34bc);
    if (cVar1 == '\0') {
      uVar2 = FUN_0043ce50((int)register0x00000010 + -0x9c,1);
      *puVar5 = uVar2;
    }
    else {
      *puVar5 = 0;
    }
    puVar5 = puVar5 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  piVar3 = (int *)(**(code **)(*param_2 + 0x38))(param_1 + 0x148);
  piVar3 = (int *)(**(code **)(*piVar3 + 0x38))(param_1 + 0x138);
  piVar3 = (int *)(**(code **)(*piVar3 + 0x38))(param_1 + 0x13c);
  (**(code **)(*piVar3 + 0x38))(param_1 + 0x140);
  FUN_00452ed0();
  return;
}

