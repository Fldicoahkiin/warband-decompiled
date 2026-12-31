// operator<(hkEntry const&, hkEntry const&)  Linux 0x1401890

/* TEMPNAMEPLACEHOLDERVALUE(hkEntry const&, hkEntry const&) */

bool operator<(hkEntry *param_1,hkEntry *param_2)

{
  return *(float *)(param_1 + 8) <= *(float *)(param_2 + 8) &&
         *(float *)(param_2 + 8) != *(float *)(param_1 + 8);
}

