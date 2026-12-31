// FUN_0054de20  Windows 0x54de20

void __fastcall FUN_0054de20(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puStack_c;
  int local_8;
  int iStack_4;
  
  local_8 = param_1;
  puVar3 = (undefined4 *)FUN_00623e32(0x5d284);
  if (puVar3 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    puVar6 = puVar3 + 1;
    *puVar3 = 0x10;
    _vector_constructor_iterator_(puVar6,0x5d28,0x10,FUN_0054d910);
  }
  iVar5 = *(int *)(param_1 + 0x138d4);
  if (iVar5 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(int *)(param_1 + 0x138dc) - iVar5 >> 2;
  }
  puVar3 = *(undefined4 **)(param_1 + 0x138d8);
  iVar7 = param_1;
  if ((uint)((int)puVar3 - iVar5 >> 2) < uVar4) {
    *puVar3 = puVar6;
    iVar5 = 0;
    puStack_c = puVar6 + 1;
    *(undefined4 **)(param_1 + 0x138d8) = puVar3 + 1;
  }
  else {
    puStack_c = puVar6;
    FUN_00438900(puVar3,1,&puStack_c);
    iVar5 = 0;
    puStack_c = puVar6 + 1;
  }
  while( true ) {
    *puStack_c = 0;
    iVar1 = *(int *)(param_1 + 0x138c4);
    iStack_4 = *(int *)(iVar7 + 0x138bc) + iVar5;
    if (iVar1 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(int *)(param_1 + 0x138cc) - iVar1 >> 2;
    }
    piVar2 = *(int **)(param_1 + 0x138c8);
    if ((uint)((int)piVar2 - iVar1 >> 2) < uVar4) {
      *piVar2 = iStack_4;
      *(int **)(param_1 + 0x138c8) = piVar2 + 1;
    }
    else {
      FUN_00438900(piVar2,1,&iStack_4);
    }
    iVar5 = iVar5 + 1;
    puStack_c = puStack_c + 0x174a;
    if (0xf < iVar5) break;
    iVar7 = local_8;
  }
  *(int *)(local_8 + 0x138bc) = *(int *)(local_8 + 0x138bc) + 0x10;
  return;
}

