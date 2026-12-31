// hkpCachingShapePhantom::ensureDeterministicOrder()  Windows 0x6c1390

void __fastcall FUN_006c1390(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined **local_78;
  undefined2 local_72;
  undefined4 local_60 [23];
  
  puVar2 = *(undefined4 **)(*(int *)(param_1 + 8) + 0x74);
  puVar3 = local_60;
  for (iVar1 = 0x14; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  iVar1 = 0;
  local_72 = 1;
  local_78 = hkpConstraintOwner::vftable;
  if (0 < *(int *)(param_1 + 0x154)) {
    do {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x150) + iVar1 * 8) + 0x20))
                (param_1 + 0x10,*(undefined4 *)(*(int *)(param_1 + 0x150) + iVar1 * 8 + 4),local_60,
                 &local_78);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x154));
  }
  return;
}

