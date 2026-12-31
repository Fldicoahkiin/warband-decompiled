// hkpExtendedMeshShape::ShapesSubpart::afterReflectNew()  macOS 0x1008c9d90

void FUN_1008c9d90(long param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if (param_2 != 0) {
    fVar1 = *(float *)(param_1 + 0x40);
    fVar2 = *(float *)(param_1 + 0x44);
    fVar3 = *(float *)(param_1 + 0x48);
    fVar4 = (float)FUN_100817190(param_1 + 0x30);
    *(uint *)(param_1 + 0x4c) =
         (uint)(0.001 <= fVar4) * 2 |
         (uint)((byte)((ABS(fVar3) <= 0.001) << 2 |
                      (ABS(fVar2) <= 0.001) * '\x02' | ABS(fVar1) <= 0.001) != 7) | 0x3f000000;
  }
  return;
}

