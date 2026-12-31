// hkTypeManager::Type::_calcHash(hkTypeManager::Type const*)  Linux 0x1369560

/* hkTypeManager::Type::_calcHash(hkTypeManager::Type const*) */

uint hkTypeManager::Type::_calcHash(Type *param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    while( true ) {
      iVar1 = *(int *)param_1;
      uVar2 = iVar1 * -0x61c8864f ^ (uVar2 << 1 | (uint)((int)uVar2 < 0));
      if (iVar1 != 6) break;
      uVar2 = uVar2 ^ (uint)param_1;
      param_1 = *(Type **)(param_1 + 8);
      if (param_1 == (Type *)0x0) {
        return uVar2;
      }
    }
    if (iVar1 == 9) {
      uVar2 = uVar2 ^ *(uint *)(param_1 + 0x10);
    }
    param_1 = *(Type **)(param_1 + 8);
  } while (param_1 != (Type *)0x0);
  return uVar2;
}

