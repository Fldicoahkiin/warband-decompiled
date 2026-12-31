// rglPhysicsManager::start_havok()  Windows 0x4276d0

void __fastcall FUN_004276d0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  LPVOID pvVar4;
  int *piVar5;
  
  iVar1 = (*(code *)PTR___aligned_malloc_00864cd8)(0xd8c,0x10);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)FUN_00647be0(0x10);
  }
  iVar1 = (*(code *)PTR___aligned_malloc_00864cd8)(0x150,0x10);
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_006457e0(puVar2);
  }
  *(undefined4 *)(param_1 + 0x18) = uVar3;
  FUN_00646920(puVar2,uVar3,FUN_00426530,0);
  piVar5 = puVar2 + 4;
  *piVar5 = *piVar5 + -1;
  if (*piVar5 == 0) {
    (**(code **)*puVar2)(1);
  }
  uVar3 = 200000;
  pvVar4 = TlsGetValue(DAT_02dad244);
  FUN_00645ef0(pvVar4,uVar3);
  TlsGetValue(DAT_02dad240);
  uVar3 = FUN_00645cf0(0x800000,1);
  *(undefined4 *)(param_1 + 0x1c) = uVar3;
  piVar5 = TlsGetValue(DAT_02dad240);
  (**(code **)(*piVar5 + 8))(*(undefined4 *)(param_1 + 0x1c),0x800000);
  return;
}

