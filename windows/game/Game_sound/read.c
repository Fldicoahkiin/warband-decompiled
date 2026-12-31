// Game_sound::read(rglIO_Stream&, int const&)  Windows 0x4e09f0

void __thiscall FUN_004e09f0(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  code *pcVar3;
  int *unaff_EBX;
  int iVar4;
  int iVar5;
  
  (**(code **)(*param_2 + 0x54))(param_1);
  (**(code **)(*param_2 + 0x4c))(param_1 + 0x90);
  piVar1 = (int *)(param_1 + 0x194);
  (**(code **)(*param_2 + 0x4c))(piVar1);
  if (0x20 < *piVar1) {
    FUN_00455da0("more than %d samples per sound.",0x20);
  }
  iVar4 = 0;
  if (0 < *piVar1) {
    param_1 = param_1 + 0x94;
    do {
      if (*unaff_EBX < 3) {
        pcVar3 = *(code **)(*param_2 + 0x4c);
        iVar5 = param_1;
      }
      else {
        piVar2 = (int *)(**(code **)(*param_2 + 0x4c))(param_1);
        pcVar3 = *(code **)(*piVar2 + 0x44);
        iVar5 = param_1 + 0x80;
      }
      (*pcVar3)(iVar5);
      iVar4 = iVar4 + 1;
      param_1 = param_1 + 4;
    } while (iVar4 < *piVar1);
  }
  return;
}

