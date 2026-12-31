// MultisampleTypeToString(_D3DMULTISAMPLE_TYPE)  Linux 0x10e0350

/* MultisampleTypeToString(_D3DMULTISAMPLE_TYPE) */

char * MultisampleTypeToString(uint param_1)

{
  char *pcVar1;
  
  pcVar1 = "Unknown Multisample Type";
  if (param_1 < 0x11) {
    pcVar1 = (&PTR_s_D3DMULTISAMPLE_NONE_01440b40)[param_1];
  }
  return pcVar1;
}

