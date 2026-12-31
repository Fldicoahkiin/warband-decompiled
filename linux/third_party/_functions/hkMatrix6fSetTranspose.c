// _hkMatrix6fSetTranspose  Linux 0x1415290

void hkMatrix6fSetTranspose(hkMatrix3f *param_1,hkMatrix3f *param_2)

{
  hkMatrix3f::setTranspose(param_1,param_2);
  hkMatrix3f::setTranspose(param_1 + 0x30,param_2 + 0x60);
  hkMatrix3f::setTranspose(param_1 + 0x60,param_2 + 0x30);
  hkMatrix3f::setTranspose(param_1 + 0x90,param_2 + 0x90);
  return;
}

