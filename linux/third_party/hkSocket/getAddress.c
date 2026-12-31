// hkSocket::getAddress(hkStringBuf&, int&) const  Linux 0x10fe3a0

/* hkSocket::getAddress(hkStringBuf&, int&) const */

void __thiscall hkSocket::getAddress(hkSocket *this,hkStringBuf *param_1,int *param_2)

{
  (*(code *)s_platformGetAddressString)(param_1);
  *param_2 = -1;
  return;
}

