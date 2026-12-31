// FUN_1007b91f0  macOS 0x1007b91f0

undefined8 FUN_1007b91f0(long *param_1,float *param_2)

{
  float fVar1;
  undefined8 in_RAX;
  float fVar2;
  undefined8 local_8;
  
  fVar1 = *param_2;
  fVar2 = 0.0;
  if ((fVar1 != 0.0) || (NAN(fVar1))) {
    fVar2 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f & 0x7f000000U - (int)fVar1
                   );
    fVar2 = (2.0 - fVar1 * fVar2) * fVar2;
    fVar2 = (2.0 - fVar1 * fVar2) * fVar2;
    fVar2 = (2.0 - fVar1 * fVar2) * fVar2;
  }
  local_8 = CONCAT44((int)((ulong)in_RAX >> 0x20),fVar2);
  (**(code **)(*param_1 + 0x40))(param_1,&local_8);
  return local_8;
}

