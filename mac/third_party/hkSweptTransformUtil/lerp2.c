// hkSweptTransformUtil::lerp2(hkSweptTransformf const&, float, hkTransformf&)  macOS 0x100802660

undefined8 FUN_100802660(float param_1,long param_2,undefined8 param_3)

{
  undefined8 in_RAX;
  undefined8 local_8;
  
  local_8 = CONCAT44((int)((ulong)in_RAX >> 0x20),
                     (param_1 - *(float *)(param_2 + 0xc)) * *(float *)(param_2 + 0x1c));
  FUN_100803470(param_2,&local_8,param_3);
  return local_8;
}

