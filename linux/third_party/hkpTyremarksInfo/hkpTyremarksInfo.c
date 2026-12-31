// hkpTyremarksInfo::hkpTyremarksInfo(hkpVehicleData const&, int)  Linux 0x1335c50

/* hkpTyremarksInfo::hkpTyremarksInfo(hkpVehicleData const&, int) */

void __thiscall
hkpTyremarksInfo::hkpTyremarksInfo(hkpTyremarksInfo *this,hkpVehicleData *param_1,int param_2)

{
  hkpTyremarksWheel *this_00;
  int iVar1;
  long lVar2;
  undefined8 *in_FS_OFFSET;
  
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0x80000000;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__hkpTyremarksInfo_019d34b0;
  iVar1 = (int)(char)param_1[0x20];
  if (iVar1 < 1) {
    *(int *)(this + 0x20) = iVar1;
    return;
  }
  hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x18,iVar1,8)
  ;
  *(int *)(this + 0x20) = iVar1;
  lVar2 = 0;
  do {
    this_00 = (hkpTyremarksWheel *)
              (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                        (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x28);
    hkpTyremarksWheel::hkpTyremarksWheel(this_00);
    hkpTyremarksWheel::setNumPoints(this_00,param_2);
    *(hkpTyremarksWheel **)(*(long *)(this + 0x18) + lVar2 * 8) = this_00;
    iVar1 = (int)lVar2;
    lVar2 = lVar2 + 1;
  } while (iVar1 + 1 < *(int *)(this + 0x20));
  return;
}

