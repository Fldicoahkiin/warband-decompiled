// hkXmlParser::parse(hkTree<hkRefPtr<hkXmlParser::Node>>&, hkStreamReader*)  Linux 0x13768b0

/* hkXmlParser::parse(hkTree<hkRefPtr<hkXmlParser::Node> >&, hkStreamReader*) */

undefined8 __thiscall hkXmlParser::parse(hkXmlParser *this,hkTree *param_1,hkStreamReader *param_2)

{
  int iVar1;
  undefined8 uVar2;
  long local_28 [2];
  
  iVar1 = (**(code **)(*(long *)this + 0x28))(this,local_28);
  if (iVar1 == 0) {
    if (local_28[0] == 0) {
      return 0;
    }
    if (*(int *)(local_28[0] + 0xc) == 1) {
      uVar2 = (**(code **)(*(long *)this + 0x38))(this,local_28[0],param_1,param_2);
      return uVar2;
    }
    hkStringPtr::printf((char *)(this + 0x20),"Document does not start with an element.");
  }
  return 1;
}

