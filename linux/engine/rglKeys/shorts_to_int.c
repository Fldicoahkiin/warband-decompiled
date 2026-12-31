// rglKeys::shorts_to_int(short&, short&)  Linux 0xe22240

/* rglKeys::shorts_to_int(short&, short&) */

uint __thiscall rglKeys::shorts_to_int(rglKeys *this,short *param_1,short *param_2)

{
  return (int)*param_1 << 0x10 | (int)*param_2;
}

