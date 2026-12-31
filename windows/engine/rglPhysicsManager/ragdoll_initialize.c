// rglPhysicsManager::ragdoll_initialize(int)  Windows 0x4271b0

void __thiscall FUN_004271b0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  param_2 = param_2 * 0x30;
  if (*(int *)(*(int *)(param_1 + 4) + 8 + param_2) != 0) {
    FUN_00644830();
    *(undefined4 *)(*(int *)(param_1 + 4) + 8 + param_2) = 0;
  }
  TlsGetValue(DAT_02dad240);
  iVar1 = FUN_00645ab0(0x44,0x2f);
  *(undefined2 *)(iVar1 + 4) = 0x44;
  uVar2 = FUN_006adfb0();
  *(undefined4 *)(*(int *)(param_1 + 4) + 8 + param_2) = uVar2;
  return;
}

