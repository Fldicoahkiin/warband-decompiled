// hkpMoppShapeMediator::getPrimitives(hkpMoppCompilerPrimitive*)  Linux 0x12d9a30

/* hkpMoppShapeMediator::getPrimitives(hkpMoppCompilerPrimitive*) */

void __thiscall
hkpMoppShapeMediator::getPrimitives(hkpMoppShapeMediator *this,hkpMoppCompilerPrimitive *param_1)

{
  hkpMoppCompilerPrimitive *phVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = *(int *)(this + 0x18);
  uVar3 = (**(code **)(**(long **)(this + 0x10) + 0x18))();
  if (0 < iVar2) {
    phVar1 = param_1 + ((ulong)(iVar2 - 1) * 5 + 5) * 4;
    do {
      *(undefined4 *)param_1 = uVar3;
      *(undefined4 *)(param_1 + 4) = 0;
      param_1 = param_1 + 0x14;
      uVar3 = (**(code **)(**(long **)(this + 0x10) + 0x20))(*(long **)(this + 0x10),uVar3);
    } while (param_1 != phVar1);
  }
  return;
}

