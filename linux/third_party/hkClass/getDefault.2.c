// hkClass::getDefault(int, hkStreamWriter*) const  Linux 0x10f4150

/* hkClass::getDefault(int, hkStreamWriter*) const */

int __thiscall hkClass::getDefault(hkClass *this,int param_1,hkStreamWriter *param_2)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  void *local_28;
  hkClassMember *local_20;
  
  local_28 = (void *)0x0;
  local_20 = (hkClassMember *)0x0;
  iVar2 = retrieveMember(this,param_1,&local_28,&local_20);
  if (iVar2 == 0) {
    pcVar1 = *(code **)(*(long *)param_2 + 0x30);
    uVar3 = hkClassMember::getSizeInBytes(local_20);
    (*pcVar1)(param_2,local_28,uVar3);
  }
  return iVar2;
}

