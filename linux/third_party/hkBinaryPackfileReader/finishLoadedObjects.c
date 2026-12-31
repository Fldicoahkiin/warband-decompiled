// hkBinaryPackfileReader::finishLoadedObjects(hkTypeInfoRegistry const&)  Linux 0x11c54a0

/* hkBinaryPackfileReader::finishLoadedObjects(hkTypeInfoRegistry const&) */

bool __thiscall
hkBinaryPackfileReader::finishLoadedObjects
          (hkBinaryPackfileReader *this,hkTypeInfoRegistry *param_1)

{
  code *pcVar1;
  undefined8 uVar2;
  long lVar3;
  
  (**(code **)(*(long *)this + 0x78))();
  pcVar1 = *(code **)(**(long **)(this + 0x28) + 0x40);
  uVar2 = (**(code **)(*(long *)this + 0x40))(this);
  lVar3 = (*pcVar1)(*(undefined8 *)(this + 0x28),uVar2,param_1);
  return lVar3 == 0;
}

