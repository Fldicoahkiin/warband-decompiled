// hkDataWorldCloner::hkDataWorldCloner(hkDataWorld&, hkDataWorld const&)  Linux 0x135f8d0

/* hkDataWorldCloner::hkDataWorldCloner(hkDataWorld&, hkDataWorld const&) */

void __thiscall
hkDataWorldCloner::hkDataWorldCloner
          (hkDataWorldCloner *this,hkDataWorld *param_1,hkDataWorld *param_2)

{
  *(hkDataWorld **)this = param_1;
  *(hkDataWorld **)(this + 8) = param_2;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0xffffffff;
  return;
}

