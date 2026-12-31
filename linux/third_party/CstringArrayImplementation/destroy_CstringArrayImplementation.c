// CstringArrayImplementation::~CstringArrayImplementation()  Linux 0x1353040

/* CstringArrayImplementation::~CstringArrayImplementation() */

void __thiscall
CstringArrayImplementation::~CstringArrayImplementation(CstringArrayImplementation *this)

{
  undefined8 *puVar1;
  long *plVar2;
  int iVar3;
  long lVar4;
  
  lVar4 = 0;
  iVar3 = 0;
  *(undefined ***)this = &PTR__CstringArrayImplementation_019d6d70;
  if (0 < *(int *)(this + 0x18)) {
    do {
      iVar3 = iVar3 + 1;
      puVar1 = (undefined8 *)(*(long *)(this + 0x10) + lVar4);
      lVar4 = lVar4 + 8;
      hkString::strFree((char *)*puVar1);
    } while (iVar3 < *(int *)(this + 0x18));
  }
  *(undefined ***)this = &PTR__BasicArrayImplementation_019d6c10;
  plVar2 = *(long **)(*(long *)(this + 0x20) + 0x18);
  *(undefined4 *)(this + 0x18) = 0;
  if (-1 < *(int *)(this + 0x1c)) {
    (**(code **)(*plVar2 + 0x28))(plVar2,*(undefined8 *)(this + 0x10),*(int *)(this + 0x1c) << 3);
  }
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x1c) = 0x80000000;
  *(undefined ***)this = &PTR__hkDataRefCounted_019d5fd0;
  return;
}

