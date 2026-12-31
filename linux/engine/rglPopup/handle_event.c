// rglPopup::handle_event(rglWindow_event)  Linux 0xdcda50

/* rglPopup::handle_event(rglWindow_event) */

rglPopup __thiscall rglPopup::handle_event(rglPopup *this,uint param_2)

{
  char cVar1;
  
  if (((byte)this[0x1c4] & 3) == 0) {
    cVar1 = FUN_00dcd850();
    if (cVar1 != '\0') {
      return (rglPopup)0x1;
    }
  }
  if (this[0x3cc] != (rglPopup)0x0) {
    if ((param_2 & 0x10) == 0) {
      return (rglPopup)0x0;
    }
    DAT_020b5079 = 1;
  }
  return this[0x3cc];
}

