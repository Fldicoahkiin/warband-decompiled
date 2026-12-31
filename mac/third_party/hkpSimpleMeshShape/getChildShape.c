// hkpSimpleMeshShape::getChildShape(unsigned int, hkpShapeBufferStorage&) const  macOS 0x1008c78f0

undefined8 * FUN_1008c78f0(long param_1,int param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  undefined8 uVar5;
  long lVar6;
  
  uVar2 = *(undefined4 *)(param_1 + 0x58);
  lVar6 = (long)param_2 * 0x10;
  uVar4 = *(undefined2 *)(*(long *)(param_1 + 0x38) + 0xc + lVar6);
  uVar3 = *(undefined1 *)(param_1 + 0x5c);
  *(undefined4 *)(param_3 + 1) = 0xffff0001;
  *(undefined1 *)((long)param_3 + 0xc) = 2;
  *(undefined1 *)((long)param_3 + 0xd) = 4;
  *(undefined1 *)((long)param_3 + 0xe) = 0;
  *(undefined1 *)((long)param_3 + 0xf) = 0;
  param_3[2] = 0;
  *(undefined4 *)(param_3 + 3) = uVar2;
  *param_3 = &PTR_FUN_100dcb530;
  *(undefined2 *)((long)param_3 + 0x1c) = uVar4;
  *(undefined1 *)((long)param_3 + 0x1e) = uVar3;
  param_3[0xb] = 0;
  param_3[10] = 0;
  *(undefined1 *)((long)param_3 + 0x1f) = 0;
  puVar1 = (undefined8 *)
           (*(long *)(param_1 + 0x28) + (long)*(int *)(*(long *)(param_1 + 0x38) + lVar6) * 0x10);
  uVar5 = puVar1[1];
  param_3[4] = *puVar1;
  param_3[5] = uVar5;
  puVar1 = (undefined8 *)
           (*(long *)(param_1 + 0x28) + (long)*(int *)(*(long *)(param_1 + 0x38) + 4 + lVar6) * 0x10
           );
  uVar5 = puVar1[1];
  param_3[6] = *puVar1;
  param_3[7] = uVar5;
  puVar1 = (undefined8 *)
           (*(long *)(param_1 + 0x28) + (long)*(int *)(*(long *)(param_1 + 0x38) + 8 + lVar6) * 0x10
           );
  uVar5 = puVar1[1];
  param_3[8] = *puVar1;
  param_3[9] = uVar5;
  return param_3;
}

