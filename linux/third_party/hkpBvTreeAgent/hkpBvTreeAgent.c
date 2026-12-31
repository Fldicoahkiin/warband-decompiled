// hkpBvTreeAgent::hkpBvTreeAgent(hkpContactMgr*)  Linux 0x11efe90

/* hkpBvTreeAgent::hkpBvTreeAgent(hkpContactMgr*) */

void __thiscall hkpBvTreeAgent::hkpBvTreeAgent(hkpBvTreeAgent *this,hkpContactMgr *param_1)

{
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(hkpContactMgr **)(this + 0x10) = param_1;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0x80000000;
  *(undefined ***)this = &PTR__hkpBvTreeAgent_019be190;
  *(undefined4 *)(this + 0x40) = 0x7f7fffee;
  *(undefined4 *)(this + 0x44) = 0x7f7fffee;
  *(undefined4 *)(this + 0x48) = 0x7f7fffee;
  *(undefined4 *)(this + 0x4c) = *(undefined4 *)(this + 0x4c);
  *(undefined4 *)(this + 0x30) = 0x7f7fffee;
  *(undefined4 *)(this + 0x34) = 0x7f7fffee;
  *(undefined4 *)(this + 0x38) = 0x7f7fffee;
  *(undefined4 *)(this + 0x3c) = *(undefined4 *)(this + 0x3c);
  return;
}

