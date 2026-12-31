// rglKeys::int_to_shorts(int&, short&, short&)  Linux 0xe22250

/* rglKeys::int_to_shorts(int&, short&, short&) */

void __thiscall rglKeys::int_to_shorts(rglKeys *this,int *param_1,short *param_2,short *param_3)

{
  int iVar1;
  
  iVar1 = *param_1;
  *param_3 = (short)iVar1;
  *param_1 = iVar1 >> 0x10;
  *param_2 = (short)((uint)iVar1 >> 0x10);
  return;
}

