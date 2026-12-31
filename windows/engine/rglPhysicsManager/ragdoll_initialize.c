// rglPhysicsManager::ragdoll_initialize(int)  Windows 0x4271b0

void __thiscall FUN_004271b0(int param_1,int param_2)

{
  LPVOID this;
  undefined4 *puVar1;
  undefined4 uVar2;
  
  param_2 = param_2 * 0x30;
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + 8 + param_2);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00644830(puVar1);
    *(undefined4 *)(*(int *)(param_1 + 4) + 8 + param_2) = 0;
  }
  this = TlsGetValue(DAT_02dad240);
  puVar1 = (undefined4 *)FUN_00645ab0(this,0x44,0x2f);
  *(undefined2 *)(puVar1 + 1) = 0x44;
  uVar2 = FUN_006adfb0(puVar1);
  *(undefined4 *)(*(int *)(param_1 + 4) + 8 + param_2) = uVar2;
  return;
}

