// hkMonitorStream::setStaticBuffer(char*, int, bool)  Linux 0x10f9950

/* hkMonitorStream::setStaticBuffer(char*, int, bool) */

void __thiscall
hkMonitorStream::setStaticBuffer(hkMonitorStream *this,char *param_1,int param_2,bool param_3)

{
  if (param_3) {
    clear(this);
  }
  *(char **)this = param_1;
  *(char **)(this + 8) = param_1;
  *(char **)(this + 0x10) = param_1 + param_2;
  *(char **)(this + 0x18) = param_1 + param_2 + -0x20;
  this[0x20] = (hkMonitorStream)0x0;
  return;
}

