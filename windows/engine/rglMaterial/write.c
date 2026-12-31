// rglMaterial::write(rglIO_Stream&)  Windows 0x43a950

void __thiscall FUN_0043a950(int param_1,int *param_2)

{
  char *pcVar1;
  undefined1 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_92 [146];
  
  (**(code **)(*param_2 + 0x2c))(param_1 + 4);
  (**(code **)(*param_2 + 0x1c))(param_1 + 0xa4);
  (**(code **)(*param_2 + 0x2c))(param_1 + 0xa8);
  piVar3 = (int *)(param_1 + 0x150);
  iVar5 = 5;
  do {
    if (*piVar3 == 0) {
      (**(code **)(*param_2 + 0x28))(&DAT_007c34bc);
    }
    else {
      FUN_00452e60(&DAT_007c0dd8);
      iVar4 = 0;
      if (0 < *(int *)(*piVar3 + 0x10)) {
        do {
          pcVar1 = (char *)FUN_00452f50(iVar4);
          if (*pcVar1 == '.') break;
          puVar2 = (undefined1 *)FUN_00452f50(iVar4);
          FUN_00453220(*puVar2);
          iVar4 = iVar4 + 1;
        } while (iVar4 < *(int *)(*piVar3 + 0x10));
      }
      (**(code **)(*param_2 + 0x2c))(auStack_92 + -10);
      FUN_00452ed0();
    }
    piVar3 = piVar3 + 1;
    iVar5 = iVar5 + -1;
    if (iVar5 == 0) {
      piVar3 = (int *)(**(code **)(*param_2 + 0xc))(param_1 + 0x148);
      piVar3 = (int *)(**(code **)(*piVar3 + 0xc))(param_1 + 0x138);
      piVar3 = (int *)(**(code **)(*piVar3 + 0xc))(param_1 + 0x13c);
      (**(code **)(*piVar3 + 0xc))(param_1 + 0x140);
      return;
    }
  } while( true );
}

