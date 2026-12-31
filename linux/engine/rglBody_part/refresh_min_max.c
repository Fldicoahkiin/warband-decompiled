// rglBody_part::refresh_min_max()  Linux 0xdf1130

/* rglBody_part::refresh_min_max() */

void rglBody_part::refresh_min_max(void)

{
  long *in_RDI;
  long lVar1;
  long in_XMM1_Qa;
  
  lVar1 = (**(code **)(*in_RDI + 0x68))();
  in_RDI[6] = lVar1;
  in_RDI[7] = in_XMM1_Qa;
  lVar1 = (**(code **)(*in_RDI + 0x70))();
  in_RDI[8] = lVar1;
  in_RDI[9] = in_XMM1_Qa;
  return;
}

