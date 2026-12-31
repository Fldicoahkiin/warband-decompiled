// rglPhysicsManager::find_entity_with_data(rglBody_part const*)  Windows 0x4276a0

int __thiscall FUN_004276a0(void *this,int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)this + 0x50);
  iVar1 = 0;
  do {
    if (*(int **)((int)this + 0x54) <= piVar2) {
      return iVar1;
    }
    if (*(int *)(*piVar2 + 0xc) == param_1) {
      iVar1 = *piVar2;
    }
    piVar2 = piVar2 + 1;
  } while (iVar1 == 0);
  return iVar1;
}

