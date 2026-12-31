// FUN_0041e0d0  Windows 0x41e0d0

int * __thiscall
FUN_0041e0d0(int param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6,
            undefined4 param_7,int param_8,int param_9,undefined1 param_10)

{
  int *piVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  undefined4 unaff_retaddr;
  int *piVar5;
  
  piVar3 = (int *)FUN_00624936(0x20);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3[7] = 0;
  }
  *piVar3 = param_4;
  piVar3[1] = param_5;
  piVar3[2] = param_3;
  if ((DAT_0086191c == 0) || (*(char *)(param_1 + 0x10c) == '\0')) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if ((!bVar2) && (param_8 = 0, 2 < param_4)) {
    *piVar3 = 2;
  }
  piVar3[4] = param_8;
  piVar3[5] = param_9;
  piVar1 = piVar3 + 7;
  *(undefined1 *)(piVar3 + 6) = param_10;
  piVar5 = (int *)*piVar1;
  piVar3[3] = param_6;
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 8))(piVar5);
    *piVar1 = 0;
  }
  (**(code **)(**(int **)(param_1 + 0x100) + 0xf0))(*(int **)(param_1 + 0x100));
  piVar5 = *(int **)(param_1 + 0x100);
  (**(code **)(*piVar5 + 0x114))(piVar5,unaff_retaddr,7,piVar3[2]);
  if (*piVar3 != 0) {
    (**(code **)(**(int **)(param_1 + 0x100) + 0x114))
              (*(int **)(param_1 + 0x100),unaff_retaddr,6,*piVar3);
  }
  if (piVar3[1] != 0) {
    (**(code **)(**(int **)(param_1 + 0x100) + 0x114))
              (*(int **)(param_1 + 0x100),unaff_retaddr,5,piVar3[1]);
  }
  (**(code **)(**(int **)(param_1 + 0x100) + 0x114))
            (*(int **)(param_1 + 0x100),unaff_retaddr,1,piVar3[3]);
  (**(code **)(**(int **)(param_1 + 0x100) + 0x114))
            (*(int **)(param_1 + 0x100),unaff_retaddr,2,piVar3[3]);
  iVar4 = 1;
  if (piVar3[4] != 0) {
    iVar4 = piVar3[4];
  }
  (**(code **)(**(int **)(param_1 + 0x100) + 0x114))
            (*(int **)(param_1 + 0x100),unaff_retaddr,10,iVar4);
  (**(code **)(**(int **)(param_1 + 0x100) + 0x114))
            (*(int **)(param_1 + 0x100),unaff_retaddr,8,(int)(longlong)ROUND((float)piVar3[5]));
  if (piVar3[3] == 4) {
    (**(code **)(**(int **)(param_1 + 0x100) + 0x114))
              (*(int **)(param_1 + 0x100),unaff_retaddr,4,piVar5);
  }
  (**(code **)(**(int **)(param_1 + 0x100) + 0xf4))(*(int **)(param_1 + 0x100),piVar1);
  return piVar3;
}

