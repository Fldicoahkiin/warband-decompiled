// hkpMoppCachedShapeMediator::getPrimitives(hkpMoppCompilerPrimitive*)  Linux 0x12c77f0

/* hkpMoppCachedShapeMediator::getPrimitives(hkpMoppCompilerPrimitive*) */

void __thiscall
hkpMoppCachedShapeMediator::getPrimitives
          (hkpMoppCachedShapeMediator *this,hkpMoppCompilerPrimitive *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar1 = *(int *)(this + 0x28);
  uVar2 = (**(code **)(**(long **)(this + 0x20) + 0x18))();
  if (0 < iVar1) {
    do {
      *(int *)(param_1 + 4) = iVar3;
      iVar3 = iVar3 + 1;
      *(undefined4 *)param_1 = uVar2;
      param_1 = param_1 + 0x14;
      uVar2 = (**(code **)(**(long **)(this + 0x20) + 0x20))(*(long **)(this + 0x20),uVar2);
    } while (iVar3 != iVar1);
  }
  return;
}

