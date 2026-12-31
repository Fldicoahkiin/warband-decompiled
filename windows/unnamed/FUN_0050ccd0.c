// FUN_0050ccd0  Windows 0x50ccd0

void __fastcall FUN_0050ccd0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piStack_c;
  int local_8;
  int iStack_4;
  
  local_8 = param_1;
  puVar2 = (undefined4 *)FUN_00623e32(0x62010);
  if (puVar2 == (undefined4 *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = puVar2 + 4;
    *puVar2 = 0x10;
    _vector_constructor_iterator_(piVar5,0x6200,0x10,FUN_00456790);
  }
  iVar6 = *(int *)(param_1 + 0x1c);
  if (iVar6 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(int *)(param_1 + 0x24) - iVar6 >> 2;
  }
  puVar2 = *(undefined4 **)(param_1 + 0x20);
  iVar4 = param_1;
  if ((uint)((int)puVar2 - iVar6 >> 2) < uVar3) {
    *puVar2 = piVar5;
    *(undefined4 **)(param_1 + 0x20) = puVar2 + 1;
    piStack_c = piVar5 + 2;
    iVar6 = 0;
  }
  else {
    piStack_c = piVar5;
    FUN_00438900(puVar2,1,&piStack_c);
    piStack_c = piVar5 + 2;
    iVar6 = 0;
  }
  while( true ) {
    uVar3 = 0;
    piStack_c[-1] = 0;
    *piStack_c = *(int *)(iVar4 + 4) + iVar6;
    iVar1 = *(int *)(param_1 + 0xc);
    iStack_4 = *(int *)(iVar4 + 4) + iVar6;
    if (iVar1 != 0) {
      uVar3 = *(int *)(param_1 + 0x14) - iVar1 >> 2;
    }
    piVar5 = *(int **)(param_1 + 0x10);
    if ((uint)((int)piVar5 - iVar1 >> 2) < uVar3) {
      *piVar5 = iStack_4;
      *(int **)(param_1 + 0x10) = piVar5 + 1;
    }
    else {
      FUN_00438900(piVar5,1,&iStack_4);
    }
    iVar6 = iVar6 + 1;
    piStack_c = piStack_c + 0x1880;
    if (0xf < iVar6) break;
    iVar4 = local_8;
  }
  *(int *)(local_8 + 4) = *(int *)(local_8 + 4) + 0x10;
  return;
}

