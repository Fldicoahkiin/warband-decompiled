// hkClass::getDeclaredDefault(int, hkStreamWriter*) const  Linux 0x10f41c0

/* hkClass::getDeclaredDefault(int, hkStreamWriter*) const */

undefined8 __thiscall hkClass::getDeclaredDefault(hkClass *this,int param_1,hkStreamWriter *param_2)

{
  int iVar1;
  long lVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined *puVar6;
  
  lVar2 = *(long *)(this + 0x38);
  if (lVar2 == 0) {
    return 1;
  }
  iVar1 = *(int *)(lVar2 + (long)param_1 * 4);
  if ((iVar1 == -2) || (-1 < iVar1)) {
    puVar6 = &DAT_014435c0;
    if (iVar1 != -2) {
      puVar6 = (undefined *)(lVar2 + iVar1);
    }
    pcVar3 = *(code **)(*(long *)param_2 + 0x30);
    uVar4 = hkClassMember::getSizeInBytes
                      ((hkClassMember *)(*(long *)(this + 0x28) + (long)param_1 * 0x28));
    (*pcVar3)(param_2,puVar6,uVar4);
    uVar5 = 0;
  }
  else {
    uVar5 = 1;
  }
  return uVar5;
}

