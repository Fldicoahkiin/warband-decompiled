// rglPhysicsManager::ragdoll_initialize_end(int)  Windows 0x4266c0

void __thiscall FUN_004266c0(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_2 * 0x30 + 8 + *(int *)(param_1 + 4));
  FUN_0073ce70(*(undefined4 *)(iVar1 + 0x14),*(undefined4 *)(iVar1 + 0x18),9);
  FUN_0073ca40(*(undefined4 *)(iVar1 + 0x14),*(undefined4 *)(iVar1 + 0x18),
               **(undefined4 **)(iVar1 + 8),0x3fc00000);
  FUN_006ab550(iVar1);
  return;
}

