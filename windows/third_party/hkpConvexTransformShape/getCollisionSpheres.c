// hkpConvexTransformShape::getCollisionSpheres(hkSphere*) const  Windows 0x67f100

void __thiscall FUN_0067f100(int param_1,float *param_2)

{
  float fStack_24;
  float local_20;
  float fStack_1c;
  
  (**(code **)(**(int **)(param_1 + 0x18) + 0x34))(&local_20);
  *param_2 = local_20 * *(float *)(param_1 + 0x30) + fStack_24 * *(float *)(param_1 + 0x20) +
             fStack_1c * *(float *)(param_1 + 0x40) + *(float *)(param_1 + 0x50);
  param_2[1] = *(float *)(param_1 + 0x44) * fStack_1c +
               *(float *)(param_1 + 0x24) * fStack_24 + *(float *)(param_1 + 0x34) * local_20 +
               *(float *)(param_1 + 0x54);
  param_2[2] = fStack_1c * *(float *)(param_1 + 0x48) +
               *(float *)(param_1 + 0x38) * local_20 + *(float *)(param_1 + 0x28) * fStack_24 +
               *(float *)(param_1 + 0x58);
  param_2[3] = 0.0;
  return;
}

