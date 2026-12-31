// FUN_00441fb0  Windows 0x441fb0

undefined4 * __thiscall FUN_00441fb0(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puStack_8;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  puVar3 = (undefined4 *)FUN_0043d1a0(param_2);
  if (puVar3 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)FUN_00623e32();
    if (puVar4 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = puVar4 + 1;
      *puVar4 = 1;
      _vector_constructor_iterator_(puVar3,0xbc,1,FUN_0043a3f0);
    }
    param_2 = puVar3;
    FUN_00452fb0(puVar3 + 1,puVar2);
    iVar1 = *(int *)(param_1 + 0x4e4);
    puStack_8 = puVar3;
    iVar5 = FUN_0040f7f0(iVar1,*(undefined4 *)(iVar1 + 4),&puStack_8);
    FUN_0043eeb0(1);
    *(int *)(iVar1 + 4) = iVar5;
    **(int **)(iVar5 + 4) = iVar5;
    iVar1 = *(int *)(local_4 + 0x4d4);
    if (iVar1 == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = *(int *)(local_4 + 0x4dc) - iVar1 >> 2;
    }
    puVar2 = *(undefined4 **)(local_4 + 0x4d8);
    if ((uint)((int)puVar2 - iVar1 >> 2) < uVar6) {
      *puVar2 = puVar3;
      *(undefined4 **)(local_4 + 0x4d8) = puVar2 + 1;
      return puVar3;
    }
    FUN_00438900(puVar2,1,&param_2);
  }
  return puVar3;
}

