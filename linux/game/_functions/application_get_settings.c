// application_get_settings(bool*, _D3DFORMAT*)  Linux 0xec3480

/* application_get_settings(bool*, _D3DFORMAT*) */

void application_get_settings(bool *param_1,_D3DFORMAT *param_2)

{
  *param_1 = true;
  *(undefined4 *)param_2 = 0x4b;
  return;
}

