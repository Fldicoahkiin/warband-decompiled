// rglPhysicsManager::end_havok()  Windows 0x4298b0

void __fastcall FUN_004298b0(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x20) != 0) {
    FUN_004295d0(0);
  }
  if (*(int **)(param_1 + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x18) + 8))(0,0);
    uVar1 = *(undefined4 *)(param_1 + 0x1c);
    TlsGetValue(DAT_02dad240);
    FUN_00645d20(uVar1);
    FUN_00645560();
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  FUN_00646b40();
  return;
}

