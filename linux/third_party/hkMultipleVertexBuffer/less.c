// hkMultipleVertexBuffer::_less(hkMultipleVertexBuffer::LockedElement const&, hkMultipleVertexBuffer::LockedElement const&)  Linux 0x11da360

/* hkMultipleVertexBuffer::_less(hkMultipleVertexBuffer::LockedElement const&,
   hkMultipleVertexBuffer::LockedElement const&) */

bool hkMultipleVertexBuffer::_less(LockedElement *param_1,LockedElement *param_2)

{
  bool bVar1;
  
  bVar1 = (byte)*param_1 < (byte)*param_2;
  if (*param_1 == *param_2) {
    bVar1 = (byte)param_1[1] < (byte)param_2[1];
  }
  return bVar1;
}

