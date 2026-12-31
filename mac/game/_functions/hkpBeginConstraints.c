// hkpBeginConstraints(hkpConstraintQueryIn const&, hkpConstraintQueryOut&, hkpSolverResults*, int)  macOS 0x10075fc40

void FUN_10075fc40(long param_1,undefined8 *param_2,undefined8 param_3,undefined1 param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined1 *puVar3;
  undefined8 uVar4;
  
  puVar3 = (undefined1 *)*param_2;
  uVar4 = *(undefined8 *)(param_1 + 0x60);
  uVar1 = *(undefined2 *)(param_1 + 0x70);
  uVar2 = *(undefined2 *)(param_1 + 0x74);
  *puVar3 = 1;
  *(undefined2 *)(puVar3 + 4) = uVar1;
  *(undefined2 *)(puVar3 + 6) = uVar2;
  *(undefined8 *)(puVar3 + 8) = param_3;
  *(undefined8 *)(puVar3 + 0x10) = uVar4;
  puVar3[1] = param_4;
  *param_2 = puVar3 + 0x20;
  return;
}

