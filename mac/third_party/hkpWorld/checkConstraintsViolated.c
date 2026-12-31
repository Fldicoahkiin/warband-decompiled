// hkpWorld::checkConstraintsViolated()  macOS 0x1007c1c00

void FUN_1007c1c00(long param_1)

{
  uint *puVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  
  puVar1 = *(uint **)(param_1 + 0x278);
  if (0 < (int)*puVar1) {
    uVar2 = ~*puVar1;
    uVar4 = 0xffffff7f;
    if (-0x82 < (int)uVar2) {
      uVar4 = uVar2;
    }
    lVar3 = 1;
    do {
      FUN_1007cf6e0(param_1,*(undefined8 *)(puVar1 + lVar3 * 2));
      puVar1 = *(uint **)(param_1 + 0x278);
      lVar3 = lVar3 + 1;
    } while (-uVar4 != (int)lVar3);
  }
  *puVar1 = 0;
  return;
}

