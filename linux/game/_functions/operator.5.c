// operator!=(hkEntry const&, hkEntry const&)  Linux 0x14018a0

/* TEMPNAMEPLACEHOLDERVALUE(hkEntry const&, hkEntry const&) */

bool operator!=(hkEntry *param_1,hkEntry *param_2)

{
  return 0.001 < ABS(*(float *)(param_1 + 8) - *(float *)(param_2 + 8));
}

