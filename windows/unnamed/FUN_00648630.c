// FUN_00648630  Windows 0x648630

undefined1 * __thiscall FUN_00648630(void *this,undefined1 *param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  
  if (((ABS((*(float *)((int)this + 8) * *(float *)((int)this + 8) +
            *(float *)this * *(float *)this + *(float *)((int)this + 4) * *(float *)((int)this + 4))
            - 1.0) <= param_2) &&
      (ABS((*(float *)((int)this + 0x18) * *(float *)((int)this + 0x18) +
           *(float *)((int)this + 0x10) * *(float *)((int)this + 0x10) +
           *(float *)((int)this + 0x14) * *(float *)((int)this + 0x14)) - 1.0) <= param_2)) &&
     (ABS((*(float *)((int)this + 0x28) * *(float *)((int)this + 0x28) +
          *(float *)((int)this + 0x20) * *(float *)((int)this + 0x20) +
          *(float *)((int)this + 0x24) * *(float *)((int)this + 0x24)) - 1.0) <= param_2)) {
    fVar1 = ABS((*(float *)((int)this + 0x18) * *(float *)((int)this + 4) -
                *(float *)((int)this + 0x14) * *(float *)((int)this + 8)) -
                *(float *)((int)this + 0x20));
    fVar2 = ABS((*(float *)((int)this + 0x10) * *(float *)((int)this + 8) -
                *(float *)this * *(float *)((int)this + 0x18)) - *(float *)((int)this + 0x24));
    fVar3 = ABS((*(float *)this * *(float *)((int)this + 0x14) -
                *(float *)((int)this + 0x10) * *(float *)((int)this + 4)) -
                *(float *)((int)this + 0x28));
    if ((NAN(fVar1) || NAN(param_2)) || fVar1 < param_2 == (fVar1 == param_2)) {
      bVar6 = 0;
    }
    else {
      bVar6 = 8;
    }
    if ((NAN(fVar2) || NAN(param_2)) || fVar2 < param_2 == (fVar2 == param_2)) {
      bVar5 = 0;
    }
    else {
      bVar5 = 4;
    }
    if ((NAN(fVar3) || NAN(param_2)) || fVar3 < param_2 == (fVar3 == param_2)) {
      bVar4 = 0;
    }
    else {
      bVar4 = 2;
    }
    *param_1 = (byte)(bVar4 | bVar5 | bVar6) == 0xe;
    return param_1;
  }
  *param_1 = 0;
  return param_1;
}

