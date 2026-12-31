// rglScene_map::insert_body_aux(rglBody_part*)  Windows 0x448cd0

void __thiscall FUN_00448cd0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = param_2;
  if (param_2 != 0) {
    iVar1 = *(int *)(param_1 + 0x58);
    if (iVar1 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(int *)(param_1 + 0x60) - iVar1 >> 2;
    }
    piVar2 = *(int **)(param_1 + 0x5c);
    if ((uint)((int)piVar2 - iVar1 >> 2) < uVar4) {
      *piVar2 = param_2;
      *(int **)(param_1 + 0x5c) = piVar2 + 1;
      FUN_00448c50(param_2);
      return;
    }
    FUN_00438900(piVar2,1,&param_2);
    FUN_00448c50(iVar3);
  }
  return;
}

