// hkObjectResource::stealContentsPointer(char const*, hkTypeInfoRegistry const*)  Linux 0x1365250

/* hkObjectResource::stealContentsPointer(char const*, hkTypeInfoRegistry const*) */

void hkObjectResource::stealContentsPointer(char *param_1,hkTypeInfoRegistry *param_2)

{
  long lVar1;
  
  lVar1 = (**(code **)(*(long *)param_1 + 0x40))();
  if (lVar1 != 0) {
    param_1[0x10] = '\0';
    param_1[0x11] = '\0';
    param_1[0x12] = '\0';
    param_1[0x13] = '\0';
    param_1[0x14] = '\0';
    param_1[0x15] = '\0';
    param_1[0x16] = '\0';
    param_1[0x17] = '\0';
    param_1[0x18] = '\0';
    param_1[0x19] = '\0';
    param_1[0x1a] = '\0';
    param_1[0x1b] = '\0';
    param_1[0x1c] = '\0';
    param_1[0x1d] = '\0';
    param_1[0x1e] = '\0';
    param_1[0x1f] = '\0';
  }
  return;
}

