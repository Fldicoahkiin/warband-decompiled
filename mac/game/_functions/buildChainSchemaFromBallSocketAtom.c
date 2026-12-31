// buildChainSchemaFromBallSocketAtom(hkpConstraintQueryIn const&, hkVector4f const&, hkVector4f const&, unsigned int, hkpConstraintQueryOut&)  macOS 0x10075fbd0

void FUN_10075fbd0(long param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                  undefined8 *param_5)

{
  float fVar1;
  float fVar2;
  undefined1 *puVar3;
  
  puVar3 = (undefined1 *)*param_5;
  FUN_100767fb0(puVar3);
  fVar1 = *(float *)(param_1 + 8);
  fVar2 = *(float *)(param_1 + 0x50);
  *(undefined4 *)(puVar3 + 8) = 0;
  *(undefined4 *)(puVar3 + 4) = 0;
  *(float *)(puVar3 + 0x30) = fVar1 * fVar2;
  *(undefined4 *)(puVar3 + 0x34) = 0;
  *(undefined4 *)(puVar3 + 0x38) = 0;
  *(undefined4 *)(puVar3 + 0x3c) = 0;
  *puVar3 = 0x10;
  *(undefined4 *)(puVar3 + 0xc) = param_4;
  *param_5 = puVar3 + 0x40;
  return;
}

