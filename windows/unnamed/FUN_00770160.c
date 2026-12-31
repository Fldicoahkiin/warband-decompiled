// FUN_00770160  Windows 0x770160

int __thiscall FUN_00770160(float *param_1,float param_2)

{
  float fVar1;
  float *in_EAX;
  uint3 uVar2;
  
  fVar1 = ABS(*in_EAX - *param_1);
  uVar2 = (uint3)(CONCAT22((short)((uint)in_EAX >> 0x10),
                           (ushort)(param_2 < fVar1) << 8 |
                           (ushort)(NAN(param_2) || NAN(fVar1)) << 10 |
                           (ushort)(param_2 == fVar1) << 0xe) >> 8);
  if (param_2 < fVar1 || (param_2 == fVar1) != 0) {
    return (uint)uVar2 << 8;
  }
  return CONCAT31(uVar2,1);
}

